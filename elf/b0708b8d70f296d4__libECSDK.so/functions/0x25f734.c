// 功能：实现 __messages_get<wchar_t>：查询、读取或获取所需数据；调用 std::__facet_shims::__messages_get<wchar_t>、__cxx11::wstring::_M_construct<wchar_t_const*>、__cxx11::wstring::_M_construct<wchar_t*>、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__messages_get<wchar_t>
// 地址：0x25f734
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* void std::__facet_shims::__messages_get<wchar_t>(std::integral_constant<bool, true>,
   std::locale::facet const*, std::__facet_shims::__any_string&, int, int, int, wchar_t const*,
   unsigned int) */

void std::__facet_shims::__messages_get<wchar_t>
               (undefined4 param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,int param_7,int param_8)

{
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  undefined1 *local_38;
  int local_34;
  undefined1 auStack_30 [20];

  local_50[0] = auStack_48;
  __cxx11::wstring::_M_construct<wchar_t_const*>(local_50,param_7,param_7 + param_8 * 4,0);
  (**(code **)(*param_2 + 0xc))(&local_38,param_2,param_4,param_5,param_6,local_50);
  if ((code *)param_3[6] != (code *)0x0) {
    (*(code *)param_3[6])(param_3);
  }
  *param_3 = (int)(param_3 + 2);
  __cxx11::wstring::_M_construct<wchar_t*>(param_3,local_38,local_38 + local_34 * 4,0);
  param_3[6] = 0x25d469;
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  if (local_50[0] != auStack_48) {
    operator_delete(local_50[0]);
  }
  return;
}
