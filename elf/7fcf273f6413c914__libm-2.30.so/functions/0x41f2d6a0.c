// 功能：实现 __issignaling：处理相关业务逻辑；使用常量 0x7ff80000、0x80000、0x7fffffff，返回处理结果。
// 名称：__issignaling
// 地址：0x41f2d6a0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

bool __issignaling(uint param_1,uint param_2)

{
  return 0x7ff80000 < ((param_2 ^ 0x80000) & 0x7fffffff | (-param_1 | param_1) >> 0x1f);
}
