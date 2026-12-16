// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003db28、FUN_0003db64、FUN_0003096c、FUN_0003dc20、FUN_00031280，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003dce8
// 地址：0x3dce8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0003dce8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_84 [16];
  undefined1 auStack_74 [96];

  FUN_0003db28(auStack_74);
  FUN_0003db64(auStack_74,param_1);
  iVar1 = FUN_0003096c(auStack_84);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_0003dc20(auStack_74,auStack_84);
  if ((iVar1 == 0) ||
     (iVar1 = FUN_00031280(auStack_84,0,param_2,*(undefined4 *)(param_2 + 4)), iVar1 == 0)) {
    FUN_000309b0(auStack_84);
    return 0;
  }
  FUN_000309b0(auStack_84);
  return 1;
}
