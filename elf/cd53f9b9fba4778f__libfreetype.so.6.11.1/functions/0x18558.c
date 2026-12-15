// 功能：实现 FT_CeilFix：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0xffff0000，返回处理结果。
// 名称：FT_CeilFix
// 地址：0x18558
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FT_CeilFix(int param_1)

{
  if (param_1 < 0) {
    return -(0xffffU - param_1 & 0xffff0000);
  }
  return param_1 + 0xffffU & 0xffff0000;
}
