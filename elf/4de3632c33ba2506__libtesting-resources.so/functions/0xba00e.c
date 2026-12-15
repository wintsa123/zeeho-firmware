// 功能：构造 Message 对象。
// 名称：Message
// 地址：0xba00e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Message::Message(testing::Message const&) */

Message * __thiscall testing::Message::Message(Message *this,Message *param_1)

{
  stringstream *this_00;
  int iVar1;
  string asStack_28 [24];

  this_00 = operator_new(0xd0);
  std::__cxx11::stringstream::stringstream(this_00);
  std::unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
  unique_ptr<std::default_delete<std::__cxx11::stringstream>,void>
            ((unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
              *)this,this_00);
  iVar1 = std::
          unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
          operator*((unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
                     *)this);
  GetString_abi_cxx11_();
  std::operator<<((ostream *)(iVar1 + 8),asStack_28);
  std::__cxx11::string::~string(asStack_28);
  return this;
}
