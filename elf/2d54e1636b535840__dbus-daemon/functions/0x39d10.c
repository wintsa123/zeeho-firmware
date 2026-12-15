// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023418、FUN_0002353c、FUN_0003059c、FUN_0002347c、FUN_000305a8，操作全局量 DAT_00059384、LAB_00039cb8_1，根据条件分支处理，返回处理结果。
// 名称：FUN_00039d10
// 地址：0x39d10
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_00039d10(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  iVar1 = FUN_00023418(&DAT_00059384);
  puVar2 = (undefined4 *)0x0;
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_0002353c(param_1,DAT_00059384);
    if ((puVar2 == (undefined4 *)0x0) &&
       (puVar3 = (undefined4 *)FUN_0003059c(0xc), puVar3 != (undefined4 *)0x0)) {
      *puVar3 = param_1;
      iVar1 = FUN_0002347c(param_1,DAT_00059384,puVar3,&LAB_00039cb8_1);
      if (iVar1 != 0) {
        return puVar3;
      }
      FUN_000305a8(puVar3);
      FUN_00023428(&DAT_00059384);
    }
    else {
      FUN_00023428(&DAT_00059384);
    }
  }
  return puVar2;
}
