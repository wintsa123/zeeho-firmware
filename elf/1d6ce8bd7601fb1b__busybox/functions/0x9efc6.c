// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098b08。
// 名称：FUN_0009efc6
// 地址：0x9efc6
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009efc6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  FUN_00098b08(param_1,0x5410,&local_c,param_4,param_1);
  return;
}
