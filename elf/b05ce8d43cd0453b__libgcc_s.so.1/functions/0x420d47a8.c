// 功能：实现 __gnu_fractsquda：处理相关业务逻辑；调用 CARRY4，返回处理结果。
// 名称：__gnu_fractsquda
// 地址：0x420d47a8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_fractsquda(uint param_1)

{
  return CONCAT44(((int)param_1 >> 0x1f) * 2 + (uint)CARRY4(param_1,param_1),param_1 * 2);
}
