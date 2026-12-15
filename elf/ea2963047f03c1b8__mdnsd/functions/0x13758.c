// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x392d3939、0x39392d39、0x516150。
// 名称：FUN_00013758
// 地址：0x13758
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00013758(int *param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  iVar7 = *param_1;
  if ((iVar7 != 0) && (iVar8 = *param_2, iVar8 != 0)) {
    iVar4 = *(int *)(iVar7 + 0x24);
    bVar1 = *(byte *)(iVar4 + 4);
    if (((bVar1 < 5) ||
        ((((9 < *(byte *)(iVar4 + 5) - 0x30 || (9 < *(byte *)(iVar4 + 6) - 0x30)) ||
          (9 < *(byte *)(iVar4 + 8) - 0x30)) || (9 < *(byte *)(iVar4 + 9) - 0x30)))) ||
       ((((10 < bVar1 && (*(char *)(iVar4 + 7) == '-')) && (*(int *)(iVar4 + 8) == 0x392d3939)) &&
        (*(int *)(iVar4 + 0xc) == 0x39392d39)))) {
      uVar3 = 1000000;
    }
    else {
      uVar3 = (short)(ushort)*(byte *)(iVar4 + 0xb) * 10 +
              (short)(ushort)*(byte *)(iVar4 + 9) * 100 +
              (uint)*(byte *)(iVar4 + 8) * 1000 +
              (uint)*(byte *)(iVar4 + 6) * 10000 +
              (uint)*(byte *)(iVar4 + 5) * 100000 + (*(byte *)(iVar4 + 0xc) - 0x516150);
    }
    iVar5 = *(int *)(iVar8 + 0x24);
    bVar2 = *(byte *)(iVar5 + 4);
    if ((((bVar2 < 5) || (9 < *(byte *)(iVar5 + 5) - 0x30)) ||
        ((9 < *(byte *)(iVar5 + 6) - 0x30 ||
         ((9 < *(byte *)(iVar5 + 8) - 0x30 || (9 < *(byte *)(iVar5 + 9) - 0x30)))))) ||
       ((10 < bVar2 &&
        (((*(char *)(iVar5 + 7) == '-' && (*(int *)(iVar5 + 8) == 0x392d3939)) &&
         (*(int *)(iVar5 + 0xc) == 0x39392d39)))))) {
      uVar6 = 1000000;
    }
    else {
      uVar6 = (short)(ushort)*(byte *)(iVar5 + 0xb) * 10 +
              (short)(ushort)*(byte *)(iVar5 + 9) * 100 +
              (uint)*(byte *)(iVar5 + 8) * 1000 +
              (uint)*(byte *)(iVar5 + 6) * 10000 +
              (uint)*(byte *)(iVar5 + 5) * 100000 + (*(byte *)(iVar5 + 0xc) - 0x516150);
    }
    if ((((bVar1 < 0xd) || (*(char *)(iVar4 + 0x10) != '.')) || (*(char *)(iVar4 + 0x11) == '0')) &&
       (((0xc < bVar2 && (*(char *)(iVar5 + 0x10) == '.')) &&
        ((*(char *)(iVar5 + 0x11) != '0' && (uVar3 <= uVar6)))))) {
      *param_1 = iVar8;
      *param_2 = iVar7;
    }
  }
  return;
}
