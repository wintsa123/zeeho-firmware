// 功能：实现 operator>>：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x41cef8a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::wistream& std::TEMPNAMEPLACEHOLDERVALUE(std::wistream&, std::_Resetiosflags) */

wistream * std::operator>>(wistream *param_1,uint param_2)

{
  *(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0xc) =
       *(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0xc) & ~param_2;
  return param_1;
}
