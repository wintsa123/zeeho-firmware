// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419609e8，返回处理结果。
// 名称：FUN_4197211c
// 地址：0x4197211c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4197211c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  FUN_419609e8(&local_c,param_1,param_3,param_4,param_1);
  return local_c;
}
