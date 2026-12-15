// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000119f8。
// 名称：FUN_00011a30
// 地址：0x11a30
// 组件：libanl-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00011a30(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;

  local_c = param_3;
  FUN_000119f8(param_1,0,param_2,0,&local_c);
  return;
}
