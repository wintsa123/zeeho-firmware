// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000147c8。
// 名称：FUN_00014800
// 地址：0x14800
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00014800(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;

  local_c = param_3;
  FUN_000147c8(param_1,0,param_2,0,&local_c);
  return;
}
