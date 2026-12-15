// 功能：实现 WriteVarint64：设置、写入或发送数据；调用 google::protobuf::io::CodedOutputStream::WriteVarint64、WriteRaw，操作全局量 LAB_00022efc、LAB_00022f08，根据条件分支处理，包含循环遍历。
// 名称：WriteVarint64
// 地址：0x22eb8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedOutputStream::WriteVarint64(unsigned long long) */

void google::protobuf::io::CodedOutputStream::WriteVarint64(ulonglong param_1)

{
  byte bVar1;
  CodedOutputStream *this;
  int iVar2;
  byte *pbVar3;
  uint in_r2;
  uint in_r3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  byte bStack_25;
  byte local_24 [12];

  this = (CodedOutputStream *)param_1;
  if (*(int *)(this + 8) < 10) {
    if (in_r3 == 0 && in_r2 < 0x80) {
      iVar6 = 1;
      iVar2 = 0;
    }
    else {
      pbVar4 = &bStack_25;
      iVar2 = 0;
      do {
        iVar6 = iVar2;
        bVar1 = (byte)in_r2;
        in_r2 = in_r2 >> 7 | in_r3 << 0x19;
        in_r3 = in_r3 >> 7;
        pbVar4 = pbVar4 + 1;
        *pbVar4 = bVar1 | 0x80;
        iVar2 = iVar6 + 1;
      } while (in_r3 != 0 || 0x7f < in_r2);
      iVar6 = iVar6 + 2;
    }
    local_24[iVar2] = (byte)in_r2;
    WriteRaw(this,local_24,iVar6);
    return;
  }
  pbVar4 = *(byte **)(this + 4);
  uVar5 = in_r2 >> 0x1c | in_r3 << 4;
  if (in_r3 >> 0x18 == 0) {
    if (uVar5 != 0) {
      if (0x3fff < uVar5) {
        if (0x1fffff < uVar5) {
          iVar2 = 7;
          iVar6 = 8;
          goto LAB_00022efc;
        }
        iVar2 = 6;
        iVar6 = 7;
        goto LAB_00022f08;
      }
      if (0x7f < uVar5) {
        iVar2 = 5;
        iVar6 = 6;
        goto LAB_00022f14;
      }
      iVar2 = 4;
      iVar6 = 5;
      goto LAB_00022f20;
    }
    if (0x3fff < in_r2) {
      if (0x1fffff < in_r2) {
        iVar2 = 3;
        iVar6 = 4;
        goto LAB_00022f26;
      }
      iVar2 = 2;
      iVar6 = 3;
      goto LAB_00022f2e;
    }
    if (in_r2 < 0x80) {
      iVar6 = 1;
      pbVar3 = pbVar4;
      goto LAB_00022f40;
    }
    iVar2 = 1;
    iVar6 = 2;
  }
  else {
    pbVar4[8] = (byte)(in_r3 >> 0x18) | 0x80;
    if (in_r3 >> 0x18 < 0x80) {
      iVar6 = 9;
      iVar2 = 8;
    }
    else {
      iVar6 = 10;
      pbVar4[9] = 0x81;
      iVar2 = 9;
    }
LAB_00022efc:
    pbVar4[7] = (byte)((in_r3 & 0xfffffff) >> 0x11) | 0x80;
LAB_00022f08:
    pbVar4[6] = (byte)((in_r3 & 0xfffffff) >> 10) | 0x80;
LAB_00022f14:
    pbVar4[5] = (byte)((in_r3 & 0xfffffff) >> 3) | 0x80;
LAB_00022f20:
    pbVar4[4] = (byte)uVar5 | 0x80;
LAB_00022f26:
    pbVar4[3] = (byte)(in_r2 >> 0x15) | 0x80;
LAB_00022f2e:
    pbVar4[2] = (byte)(in_r2 >> 0xe) | 0x80;
  }
  pbVar4[1] = (byte)(in_r2 >> 7) | 0x80;
  pbVar3 = pbVar4 + iVar2;
LAB_00022f40:
  *pbVar4 = (byte)in_r2 | 0x80;
  *pbVar3 = *pbVar3 & 0x7f;
  *(int *)(this + 4) = *(int *)(this + 4) + iVar6;
  *(int *)(this + 8) = *(int *)(this + 8) - iVar6;
  return;
}
