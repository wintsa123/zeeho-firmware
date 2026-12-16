// 功能：实现 DES_cbc_cksum：处理相关业务逻辑；调用 DES_encrypt1，操作全局量 LAB_000a525c、LAB_000a5252，按多分支选择处理路径，包含循环遍历。
// 名称：DES_cbc_cksum
// 地址：0xa51bc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint DES_cbc_cksum(uchar *input,DES_cblock *output,long length,DES_key_schedule *schedule,
                  const_DES_cblock *ivec)

{
  byte *pbVar1;
  uchar *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  ulonglong uVar7;
  undefined8 local_30;

  local_30._0_4_ = *(uint *)*ivec;
  local_30._4_4_ = *(uint *)(*ivec + 4);
  if (0 < length) {
    uVar3 = length - 1;
    iVar5 = length + -8;
    uVar4 = length & 7;
    do {
      bVar6 = uVar4 == length;
      length = length - 8;
      if (bVar6) {
        puVar2 = (uchar *)((int)input + uVar4);
        switch(uVar4) {
        case 2:
          uVar3 = 0;
          goto LAB_000a525c;
        case 3:
          uVar3 = 0;
          goto LAB_000a5252;
        case 4:
          goto switchD_000a5224_caseD_4;
        case 5:
          uVar3 = 0;
          goto LAB_000a5240;
        case 6:
          uVar3 = 0;
          break;
        case 7:
          pbVar1 = puVar2 + -1;
          puVar2 = puVar2 + -1;
          uVar3 = (uint)*pbVar1 << 0x10;
          break;
        default:
          uVar3 = 0;
          goto LAB_000a5266;
        }
        pbVar1 = puVar2 + -1;
        puVar2 = puVar2 + -1;
        uVar3 = uVar3 | (uint)*pbVar1 << 8;
LAB_000a5240:
        pbVar1 = puVar2 + -1;
        puVar2 = puVar2 + -1;
        local_30._4_4_ = local_30._4_4_ ^ (uVar3 | *pbVar1);
switchD_000a5224_caseD_4:
        pbVar1 = puVar2 + -1;
        puVar2 = puVar2 + -1;
        uVar3 = (uint)*pbVar1 << 0x18;
LAB_000a5252:
        pbVar1 = puVar2 + -1;
        puVar2 = puVar2 + -1;
        uVar3 = uVar3 | (uint)*pbVar1 << 0x10;
LAB_000a525c:
        pbVar1 = puVar2 + -1;
        puVar2 = puVar2 + -1;
        uVar3 = uVar3 | (uint)*pbVar1 << 8;
LAB_000a5266:
        local_30._0_4_ = (uVar3 | puVar2[-1]) ^ (uint)local_30;
        DES_encrypt1((uint *)&local_30,schedule,1);
        break;
      }
      uVar7 = *(ulonglong *)input;
      input = (uchar *)((int)input + 8);
      local_30 = CONCAT44(local_30._4_4_,(uint)local_30) ^ uVar7;
      DES_encrypt1((uint *)&local_30,schedule,1);
    } while (iVar5 - (uVar3 & 0xfffffff8) != length);
  }
  if (output != (DES_cblock *)0x0) {
    (*output)[1] = (uchar)((uint)local_30 >> 8);
    (*output)[2] = (uchar)((uint)local_30 >> 0x10);
    (*output)[3] = (uchar)((uint)local_30 >> 0x18);
    (*output)[0] = (uchar)(uint)local_30;
    (*output)[4] = (uchar)local_30._4_4_;
    (*output)[5] = (uchar)(local_30._4_4_ >> 8);
    (*output)[6] = (uchar)(local_30._4_4_ >> 0x10);
    (*output)[7] = (uchar)(local_30._4_4_ >> 0x18);
  }
  return local_30._4_4_ << 0x18 | (local_30._4_4_ >> 8 & 0xff) << 0x10 |
         (local_30._4_4_ >> 0x10 & 0xff) << 8 | local_30._4_4_ >> 0x18;
}
