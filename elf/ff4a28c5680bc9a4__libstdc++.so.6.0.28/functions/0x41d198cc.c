// 功能：实现 rfind：处理相关业务逻辑；调用 std::__cxx11::wstring::rfind，操作全局量 LAB_41c97018，读写参数对象字段，返回处理结果。
// 名称：rfind
// 地址：0x41d198cc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::rfind(std::__cxx11::wstring const&, unsigned int) const */

void __thiscall std::__cxx11::wstring::rfind(wstring *this,wstring *param_1,uint param_2)

{
  (*(code *)&LAB_41c97018)(this,*(undefined4 *)param_1,param_2,*(undefined4 *)(param_1 + 4));
  return;
}
