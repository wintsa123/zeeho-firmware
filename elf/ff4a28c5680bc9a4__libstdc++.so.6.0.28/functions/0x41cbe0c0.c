// 功能：实现 __collate_compare<wchar_t>：检查条件或比较数据并返回判断结果；调用 std::__facet_shims::__collate_compare<wchar_t>，读写参数对象字段，返回处理结果，反编译提示：通过 *param_2 + 8 处的函数指针间接调用。
// 名称：__collate_compare<wchar_t>
// 地址：0x41cbe0c0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* int std::__facet_shims::__collate_compare<wchar_t>(std::integral_constant<bool, false>,
   std::locale::facet const*, wchar_t const*, wchar_t const*, wchar_t const*, wchar_t const*) */

int std::__facet_shims::__collate_compare<wchar_t>
              (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;

                    /* WARNING: Could not recover jumptable at 0x41cbe0d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(*param_2 + 8))(param_2,param_3,param_4,param_5);
  return iVar1;
}
