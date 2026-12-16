// 功能：通过过程链接表转发对 std::locale::facet::_S_create_c_locale 的调用。
// 名称：_S_create_c_locale
// 地址：0xe0818
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void std::locale::facet::_S_create_c_locale
               (__locale_struct **param_1,char *param_2,__locale_struct *param_3)

{
  _S_create_c_locale(param_1,param_2,param_3);
  return;
}
