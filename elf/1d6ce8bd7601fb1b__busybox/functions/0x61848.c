// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006176c、FUN_0008877c、FUN_00096fc4、FUN_00099060、FUN_000616d4，操作全局量 DAT_000d9476、DAT_000d942c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00061848
// 地址：0x61848
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00061848(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;

  FUN_0006176c();
  uVar2 = FUN_0008877c();
  *(undefined4 *)(param_1 + 4) = uVar2;
  DAT_000d9476 = FUN_00096fc4();
  if (_DAT_000d9474 == 0) {
    _DAT_000d9474 = DAT_000d9476;
  }
  uVar1 = FUN_00099060(DAT_000d9476 - _DAT_000d9474);
  *(undefined2 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0x1c) = _DAT_000d9428;
  *(undefined2 *)(param_1 + 0x20) = DAT_000d942c;
  if (DAT_000d9464 == 0) {
    return;
  }
  FUN_000616d4(param_1,DAT_000d9464,extraout_r2,param_4);
  return;
}
