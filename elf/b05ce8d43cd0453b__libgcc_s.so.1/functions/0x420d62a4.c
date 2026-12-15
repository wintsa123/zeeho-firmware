// 功能：实现 __gnu_satfractdauda：处理相关业务逻辑；调用 CARRY4，根据条件分支处理，返回处理结果。
// 名称：__gnu_satfractdauda
// 地址：0x420d62a4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __gnu_satfractdauda(uint param_1,int param_2)

{
  if (param_2 < 0) {
    return 0;
  }
  return CONCAT44(param_2 * 2 + (uint)CARRY4(param_1,param_1),param_1 * 2);
}
