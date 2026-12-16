// 功能：实现 __gnu_fractunsdida：处理相关业务逻辑；返回处理结果。
// 名称：__gnu_fractunsdida
// 地址：0x420d8204
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_fractunsdida(uint param_1,int param_2)

{
  return CONCAT44(param_2 << 0x1f | param_1 >> 1,param_1 << 0x1f);
}
