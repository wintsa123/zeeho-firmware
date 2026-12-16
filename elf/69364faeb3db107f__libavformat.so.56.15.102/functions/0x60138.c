// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、avio_rl32、av_add_index_entry、av_new_packet、avio_read，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00060138
// 地址：0x60138
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00060138(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;

  iVar7 = *(int *)(param_1 + 0xc);
  uVar9 = *(uint *)(iVar7 + 4);
  if (*(uint *)(iVar7 + 0xc) == 0 || uVar9 < *(uint *)(iVar7 + 0xc)) {
    if (uVar9 == *(int *)(iVar7 + 8) + 1U) {
      iVar10 = *(int *)(iVar7 + 0x14);
      uVar2 = uVar9;
    }
    else {
      puVar6 = (undefined4 *)(*(int *)(iVar7 + 0x10) + uVar9 * 0x10);
      avio_seek(*(undefined4 *)(param_1 + 0x10),0,*puVar6,puVar6[1],0);
      uVar2 = *(uint *)(iVar7 + 4);
      iVar10 = *(int *)(*(int *)(iVar7 + 0x10) + uVar2 * 0x10 + 0xc);
      *(int *)(iVar7 + 0x14) = iVar10;
    }
    *(uint *)(iVar7 + 8) = uVar2;
    *(uint *)(iVar7 + 4) = uVar2 + 1;
    uVar11 = avio_seek(*(undefined4 *)(param_1 + 0x10),1,0,0,1);
    uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar2 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
    if (iVar10 < 0xd) {
      uVar2 = uVar2 >> (0xcU - iVar10 & 0xff);
    }
    else {
      uVar8 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
      uVar2 = uVar2 << (iVar10 - 0xcU & 0xff) | uVar8 >> (0x2cU - iVar10 & 0xff);
    }
    iVar5 = iVar10 + 0x14;
    uVar2 = (uVar2 & 0xfffff) + iVar5;
    avio_seek(*(undefined4 *)(param_1 + 0x10),iVar5,(int)uVar11,uVar3,0);
    uVar8 = (int)(uVar2 + 0x1f) >> 3 & 0xfffffffc;
    iVar1 = (int)uVar9 >> 0x1f;
    if ((*(uint *)(iVar7 + 0x18) == uVar9) && (*(int *)(iVar7 + 0xc) != 0)) {
      puVar6 = (undefined4 *)(*(int *)(iVar7 + 0x10) + uVar9 * 0x10);
      uVar4 = **(undefined4 **)(param_1 + 0x1c);
      *puVar6 = (int)uVar11;
      puVar6[3] = iVar10;
      puVar6[1] = uVar3;
      puVar6[2] = uVar8;
      av_add_index_entry(uVar4,0,uVar9,iVar1,uVar9,iVar1,uVar8,0,1);
      *(int *)(iVar7 + 0x18) = *(int *)(iVar7 + 0x18) + 1;
    }
    *(uint *)(iVar7 + 0x14) = uVar2 & 0x1f;
    iVar10 = av_new_packet(param_2,uVar8 + 4);
    if (-1 < iVar10) {
      **(undefined1 **)(param_2 + 0x18) = (char)iVar5;
      *(bool *)(*(int *)(param_2 + 0x18) + 1) =
           *(uint *)(iVar7 + 0xc) != 0 && *(uint *)(iVar7 + 0xc) < *(uint *)(iVar7 + 4);
      *(undefined1 *)(*(int *)(param_2 + 0x18) + 2) = 0;
      *(undefined1 *)(*(int *)(param_2 + 0x18) + 3) = 0;
      uVar3 = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)(param_2 + 0x20) = 0;
      *(uint *)(param_2 + 8) = uVar9;
      *(int *)(param_2 + 0xc) = iVar1;
      uVar11 = avio_read(uVar3,*(int *)(param_2 + 0x18) + 4,uVar8);
      iVar10 = (int)uVar11;
      if (*(int *)(iVar7 + 0x14) != 0) {
        avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar11 >> 0x20),0xfffffffc,
                  0xffffffff,1);
      }
      if (iVar10 < (int)uVar8) {
        av_free_packet(param_2);
        if (-1 < iVar10) {
          iVar10 = -5;
        }
        return iVar10;
      }
      *(int *)(param_2 + 0x1c) = iVar10 + 4;
      iVar10 = 0;
    }
  }
  else {
    iVar10 = -0x20464f45;
  }
  return iVar10;
}
