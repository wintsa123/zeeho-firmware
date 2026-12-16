// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030218，返回处理结果。
// 名称：FUN_00030274
// 地址：0x30274
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00030274(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;

  local_c = param_4;
  FUN_00030218(param_1,0,param_2,0,&local_c,param_2,param_3);
  return local_c;
}
