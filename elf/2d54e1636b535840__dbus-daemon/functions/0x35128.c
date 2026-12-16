// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003509c、FUN_00027a5c、FUN_000282d0、FUN_0003506c，根据条件分支处理，返回处理结果。
// 名称：FUN_00035128
// 地址：0x35128
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00035128(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_8c;
  undefined1 auStack_88 [56];
  undefined1 auStack_50 [60];

  local_8c = param_3;
  iVar1 = FUN_0003509c(param_1,auStack_88,param_2,"u",auStack_50);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_00027a5c(auStack_50,0x75,&local_8c);
  if (iVar1 == 0) {
    FUN_000282d0(auStack_88,auStack_50);
    FUN_000282d0(param_1,auStack_88);
    return false;
  }
  iVar1 = FUN_0003506c(param_1,auStack_88,auStack_50);
  return iVar1 != 0;
}
