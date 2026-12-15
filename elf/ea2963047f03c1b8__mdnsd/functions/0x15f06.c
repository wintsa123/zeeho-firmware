// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030ea2、FUN_000324dc、FUN_0003debc、FUN_00015ee4，操作全局量 DAT_0006414c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015f06
// 地址：0x15f06
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00015f06(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint uVar3;

  uVar3 = *(int *)(param_2 + 0xc) * DAT_0006414c;
  iVar2 = uVar3 + *(int *)(param_2 + 0x34);
  *(int *)(param_2 + 0x3c) = iVar2;
  if ((*(int *)(param_2 + 0x44) != 0) && (*(byte *)(param_2 + 0x4c) < 4)) {
    *(uint *)(param_2 + 0x3c) = (*(byte *)(param_2 + 0x4c) - 4) * ((int)uVar3 / 0x14) + iVar2;
    iVar2 = FUN_00030ea2(uVar3 / 0x32,iVar2,uVar3 * 0x51eb851f);
    *(int *)(param_2 + 0x3c) = *(int *)(param_2 + 0x3c) + iVar2;
  }
  uVar1 = FUN_000324dc(*(undefined4 *)(param_2 + 0x20));
  FUN_0003debc(uVar1,499);
  if (*(int *)(param_2 + 0x44) == 0) {
    iVar2 = DAT_0006414c * 0x3c;
  }
  else {
    uVar3 = *(uint *)(param_2 + 0xc);
    if (*(byte *)(param_2 + 0x4c) < 4) {
      iVar2 = (int)(DAT_0006414c * uVar3) / 0x32;
    }
    else if (uVar3 < 0xb) {
      iVar2 = 0;
      if (uVar3 != 0) {
        iVar2 = DAT_0006414c / 10;
      }
    }
    else {
      iVar2 = DAT_0006414c;
    }
  }
  FUN_00015ee4(param_1,extraout_r1,iVar2 + *(int *)(param_2 + 0x3c),param_4);
  return;
}
