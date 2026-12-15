// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018b48，返回处理结果。
// 名称：FUN_00018900
// 地址：0x18900
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00018900(undefined4 param_1,undefined4 *param_2)

{
  FUN_00018b48(param_1,*param_2);
  return param_1;
}
