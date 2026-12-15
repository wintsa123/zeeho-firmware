// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ec64，读写参数对象字段，返回处理结果。
// 名称：FUN_0002f364
// 地址：0x2f364
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002f364(undefined4 param_1,int *param_2)

{
  FUN_0002ec64(param_1,*(undefined4 *)(*param_2 + 0xc));
  return param_1;
}
