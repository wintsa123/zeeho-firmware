// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000165cc，读写参数对象字段。
// 名称：FUN_000165ee
// 地址：0x165ee
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void FUN_000165ee(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_14;

  iVar1 = param_1 + 0x48;
  local_14 = param_1 + 8;
  FUN_000165cc(iVar1,&local_14,param_3,local_14,param_1);
  local_14 = param_1 + 0x18;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x20;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x28;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x30;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x38;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x40;
  FUN_000165cc(iVar1,&local_14);
  return;
}
