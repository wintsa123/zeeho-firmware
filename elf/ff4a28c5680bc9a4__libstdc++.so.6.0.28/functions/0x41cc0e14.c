// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::wstring::_M_construct<wchar_t*>、std::__facet_shims::__money_put<wchar_t>，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41cc0e14
// 地址：0x41cc0e14
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4
FUN_41cc0e14(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
            ,undefined4 param_6,undefined4 param_7,int *param_8)

{
  undefined1 *local_34 [2];
  undefined1 auStack_2c [16];
  code *local_1c;

  local_1c = (code *)0x0;
  local_34[0] = auStack_2c;
  std::__cxx11::wstring::_M_construct<wchar_t*>(local_34,*param_8,*param_8 + param_8[1] * 4,0);
  local_1c = FUN_41cc0764 + 1;
  std::__facet_shims::__money_put<wchar_t>
            ((__facet_shims *)0x0,param_1,0,*(undefined4 *)(param_2 + 8),param_3,param_4,param_5,
             param_6,param_7,local_34);
  if (local_1c != (code *)0x0) {
    (*local_1c)(local_34);
  }
  return param_1;
}
