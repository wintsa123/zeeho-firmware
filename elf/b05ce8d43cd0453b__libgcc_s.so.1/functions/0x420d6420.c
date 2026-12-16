// 功能：实现 __gnu_satfractudqdq：处理相关业务逻辑；返回处理结果。
// 名称：__gnu_satfractudqdq
// 地址：0x420d6420
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractudqdq(uint param_1,uint param_2)

{
  return CONCAT44(param_2 >> 1,param_1 >> 1 | param_2 << 0x1f);
}
