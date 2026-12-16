// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::wstring::wstring，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41d0bd48
// 地址：0x41d0bd48
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

wstring * FUN_41d0bd48(wstring *param_1,int *param_2)

{
  int unaff_r6;
  allocator aaStack_20 [4];
  int iStack_1c;
  wstring *pwStack_18;

  iStack_1c = (int)param_2 - unaff_r6;
  pwStack_18 = param_1;
  if (*(code **)(*param_2 + 0x14) == std::moneypunct<wchar_t,false>::do_curr_symbol) {
    std::wstring::wstring(param_1,*(wchar_t **)(param_2[2] + 0x1c),aaStack_20);
    return param_1;
  }
  (**(code **)(*param_2 + 0x14))();
  return param_1;
}
