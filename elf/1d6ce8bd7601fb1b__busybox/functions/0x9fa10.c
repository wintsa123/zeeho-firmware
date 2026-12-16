// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x7fffffff、0x80000000，返回处理结果。
// 名称：FUN_0009fa10
// 地址：0x9fa10
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0009fa10(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  return CONCAT44(param_2 & 0x7fffffff | param_4 & 0x80000000,param_1);
}
