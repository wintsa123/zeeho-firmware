// 功能：实现 _M_assign：设置、写入或发送数据；调用 std::wstring::_M_assign、wmemset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_assign
// 地址：0x41ccdc34
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::_M_assign(wchar_t*, unsigned int, wchar_t) */

void std::wstring::_M_assign(wchar_t *param_1,uint param_2,wchar_t param_3)

{
  if (param_2 == 1) {
    *param_1 = param_3;
    return;
  }
  if (param_2 == 0) {
    return;
  }
  wmemset(param_1,param_3,param_2);
  return;
}
