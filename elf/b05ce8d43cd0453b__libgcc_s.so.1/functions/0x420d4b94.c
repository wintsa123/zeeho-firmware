// 功能：实现 __gnu_fractdauda：处理相关业务逻辑；调用 CARRY4，返回处理结果。
// 名称：__gnu_fractdauda
// 地址：0x420d4b94
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_fractdauda(uint param_1,int param_2)

{
  return CONCAT44(param_2 * 2 + (uint)CARRY4(param_1,param_1),param_1 * 2);
}
