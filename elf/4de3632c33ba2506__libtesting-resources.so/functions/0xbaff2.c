// 功能：返回 TestSuite 的类型参数 C 字符串（未设置为空）。
// 名称：type_param
// 地址：0xbaff2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestSuite::type_param() const */

undefined4 __thiscall testing::TestSuite::type_param(TestSuite *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = std::
          unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>::
          get((unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
               *)(this + 0x1c));
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    std::unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>::
    operator->((unique_ptr<std::__cxx11::string_const,std::default_delete<std::__cxx11::string_const>>
                *)(this + 0x1c));
    uVar2 = std::__cxx11::string::c_str();
  }
  return uVar2;
}
