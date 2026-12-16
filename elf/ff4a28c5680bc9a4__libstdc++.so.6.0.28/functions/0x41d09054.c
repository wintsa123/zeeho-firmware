// 功能：实现 sputn：处理相关业务逻辑；调用 std::wstreambuf::sputn，读写参数对象字段，返回处理结果，反编译提示：通过 *param_1 + LCHAR 处的函数指针间接调用。
// 名称：sputn
// 地址：0x41d09054
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::sputn(wchar_t const*, int) */

void std::wstreambuf::sputn(wchar_t *param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x41d09058. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + L'0'))();
  return;
}
