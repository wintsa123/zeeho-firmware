// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a950、FUN_0007e908，使用字符串 "setting %s to %lu"。
// 名称：FUN_0001a750
// 地址：0x1a750
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001a750(undefined4 param_1,undefined4 param_2)

{
  FUN_0008a950(" setting %s to %lu",param_1,param_2);
  FUN_0007e908(param_2);
  return;
}
