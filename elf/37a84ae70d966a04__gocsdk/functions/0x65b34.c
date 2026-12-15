// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00065c04，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00065b34
// 地址：0x65b34
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00065b34(int param_1,ushort *param_2)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  if (*(uint *)(param_1 + 0xc30) < 2) {
    iVar4 = 0;
LAB_00065c04:
    uVar5 = *(int *)(param_1 + 0x107c) - (uint)*param_2;
    if (uVar5 == 0) {
      iVar2 = 0x1f00;
      uVar7 = 0;
    }
    else {
      if ((uVar5 & 0xffff0000) == 0) {
        iVar2 = 0x10;
      }
      else {
        iVar2 = 0;
      }
      uVar7 = uVar5 << iVar2;
      if ((uVar7 & 0xff000000) == 0) {
        iVar2 = iVar2 + 8;
        uVar7 = uVar5 << iVar2;
      }
      if ((uVar7 & 0xf0000000) == 0) {
        iVar2 = iVar2 + 4;
        uVar7 = uVar5 << iVar2;
      }
      if ((uVar7 & 0xc0000000) == 0) {
        iVar2 = iVar2 + 2;
        uVar7 = uVar5 << iVar2;
      }
      if (-1 < (int)uVar7) {
        iVar2 = iVar2 + 1;
        uVar7 = uVar5 << iVar2;
      }
      iVar2 = (0x1f - iVar2) * 0x100;
    }
    iVar6 = *(int *)(param_1 + 0xc38);
    uVar5 = (iVar4 + (iVar6 - 1U << (iVar6 + 7U & 0xff))) -
            (*(short *)(WebRtcNsx_kLogTableFrac + ((uVar7 & 0x7fffffff) >> 0x17) * 2) + iVar2 <<
            (iVar6 - 1U & 0xff)) << (10U - iVar6 & 0xff);
    iVar4 = (int)uVar5 >> 0x11;
    if ((int)uVar5 < 0) {
      uVar5 = -uVar5;
    }
    uVar7 = 7 - iVar4;
    uVar5 = uVar5 & 0x1ffff | 0x20000;
    if ((int)uVar7 < 1) {
      iVar4 = uVar5 << (-uVar7 & 0xff);
    }
    else {
      iVar4 = (int)uVar5 >> (uVar7 & 0xff);
    }
    *(int *)(param_1 + 0xe68) =
         *(int *)(param_1 + 0xe68) + ((iVar4 - *(int *)(param_1 + 0xe68)) * 0x1333 >> 0xe);
    return;
  }
  uVar5 = (uint)param_2[1];
  if (uVar5 != 0) {
    puVar1 = param_2 + 1;
    uVar7 = 1;
    iVar4 = 0;
    do {
      uVar3 = uVar5 << 0x10;
      uVar7 = uVar7 + 1;
      if ((uVar3 & 0xff000000) == 0) {
        iVar2 = 0x18;
        uVar3 = uVar5 << 0x18;
      }
      else {
        iVar2 = 0x10;
      }
      if ((uVar3 & 0xf0000000) == 0) {
        iVar2 = iVar2 + 4;
        uVar3 = uVar5 << iVar2;
      }
      if ((uVar3 & 0xc0000000) == 0) {
        iVar2 = iVar2 + 2;
        uVar3 = uVar5 << iVar2;
      }
      if (-1 < (int)uVar3) {
        iVar2 = iVar2 + 1;
        uVar3 = uVar5 << iVar2;
      }
      iVar4 = iVar4 + (int)*(short *)(WebRtcNsx_kLogTableFrac + ((uVar3 & 0x7fffffff) >> 0x17) * 2)
                      + (0x1f - iVar2) * 0x100;
      if (uVar7 == *(uint *)(param_1 + 0xc30)) goto LAB_00065c04;
      puVar1 = puVar1 + 1;
      uVar5 = (uint)*puVar1;
    } while (uVar5 != 0);
  }
  *(uint *)(param_1 + 0xe68) =
       *(int *)(param_1 + 0xe68) - ((uint)(*(int *)(param_1 + 0xe68) * 0x1333) >> 0xe);
  return;
}
