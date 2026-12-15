// 功能：实现 compare：检查条件或比较数据并返回判断结果；读写参数对象字段，使用常量 0x41ce2d84，返回处理结果，反编译提示：通过 *param_1 + LCHAR 处的函数指针间接调用。
// 名称：compare
// 地址：0x41ce2d78
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::collate<wchar_t>::compare(wchar_t const*, wchar_t const*, wchar_t const*, wchar_t
   const*) const */

void std::__cxx11::collate<wchar_t>::compare
               (wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,wchar_t *param_4)

{
                    /* WARNING: Could not recover jumptable at 0x41ce2d84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + L'\b'))();
  return;
}
