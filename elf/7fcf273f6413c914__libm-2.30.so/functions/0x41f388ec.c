// 功能：实现 totalorderf32：处理相关业务逻辑；返回处理结果。
// 名称：totalorderf32
// 地址：0x41f388ec
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

bool totalorderf32(uint param_1,uint param_2)

{
  return (int)(param_1 ^ (uint)((int)param_1 >> 0x1f) >> 1) <=
         (int)(param_2 ^ (uint)((int)param_2 >> 0x1f) >> 1);
}
