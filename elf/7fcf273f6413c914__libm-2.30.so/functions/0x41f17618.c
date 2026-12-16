// 功能：实现 fegetmode：处理相关业务逻辑；读写参数对象字段，返回处理结果。
// 名称：fegetmode
// 地址：0x41f17618
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 fegetmode(undefined4 *param_1)

{
  undefined4 in_fpscr;

  *param_1 = in_fpscr;
  return 0;
}
