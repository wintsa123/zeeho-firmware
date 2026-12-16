// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001509c、FUN_0002e974、FUN_000352ec，读写参数对象字段。
// 名称：FUN_00013288
// 地址：0x13288
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00013288(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0001509c(*(undefined4 *)(*(int *)(param_2 + 4) + 0x10));
  uVar2 = FUN_0002e974(param_1);
  FUN_000352ec(iVar1 + 4,iVar1 + 8,0,uVar2);
  return;
}
