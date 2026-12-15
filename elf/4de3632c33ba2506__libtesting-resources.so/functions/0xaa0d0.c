// 功能：CmpHelperSTREQ（宽字符串版本）：比较两个宽字符串，不相等时用 EqFailure 生成消息。
// 名称：CmpHelperSTREQ
// 地址：0xaa0d0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::CmpHelperSTREQ(char const*, char const*, wchar_t const*, wchar_t const*) */

testing * __thiscall
testing::internal::CmpHelperSTREQ
          (internal *this,char *param_1,char *param_2,wchar_t *param_3,wchar_t *param_4)

{
  int iVar1;
  wchar_t *local_48;
  char *local_44;
  char *local_40;
  testing *local_3c;
  testing atStack_38 [24];
  testing atStack_20 [24];

  local_48 = param_3;
  local_44 = param_2;
  local_40 = param_1;
  local_3c = (testing *)this;
  iVar1 = String::WideCStringEquals(param_3,param_4);
  if (iVar1 == 0) {
    PrintToString<wchar_t_const*>(atStack_38,&local_48);
    PrintToString<wchar_t_const*>(atStack_20,&param_4);
    EqFailure((internal *)local_3c,local_40,local_44,(string *)atStack_38,(string *)atStack_20,false
             );
    std::__cxx11::string::~string((string *)atStack_20);
    std::__cxx11::string::~string((string *)atStack_38);
  }
  else {
    AssertionSuccess(local_3c);
  }
  return local_3c;
}
