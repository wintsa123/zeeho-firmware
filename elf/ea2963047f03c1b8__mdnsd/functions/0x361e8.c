// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cdb8，返回处理结果。
// 名称：FUN_000361e8
// 地址：0x361e8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_000361e8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined4 *local_c;
  undefined4 uStack_8;

  local_c = &local_10;
  local_10 = param_1;
  uStack_8 = param_3;
  FUN_0003cdb8(param_1,&local_c);
  return local_10;
}
