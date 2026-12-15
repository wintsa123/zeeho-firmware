// 功能：实现 sgetn：处理相关业务逻辑；调用 std::wstreambuf::sgetn，读写参数对象字段，返回处理结果，反编译提示：通过 *param_1 + LCHAR 处的函数指针间接调用。
// 名称：sgetn
// 地址：0x41d08f80
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::sgetn(wchar_t*, int) */

void std::wstreambuf::sgetn(wchar_t *param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x41d08f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + L' '))();
  return;
}
