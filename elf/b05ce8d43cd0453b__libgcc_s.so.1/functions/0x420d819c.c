// 功能：实现 __gnu_fractunssida：处理相关业务逻辑；返回处理结果。
// 名称：__gnu_fractunssida
// 地址：0x420d819c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_fractunssida(uint param_1)

{
  return CONCAT44(param_1 >> 1,param_1 << 0x1f);
}
