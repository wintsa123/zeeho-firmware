// 功能：实现 __gnu_fractunshida：处理相关业务逻辑；返回处理结果。
// 名称：__gnu_fractunshida
// 地址：0x420d8134
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_fractunshida(uint param_1)

{
  return CONCAT44(param_1 >> 1,param_1 << 0x1f);
}
