// 功能：构造 Message 对象。
// 名称：Message
// 地址：0xa81e6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000a8222 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* testing::Message::Message() */

Message * __thiscall testing::Message::Message(Message *this)

{
  stringstream *this_00;
  undefined4 uVar1;

  this_00 = operator_new(0xd0);
  std::__cxx11::stringstream::stringstream(this_00);
  std::unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
  unique_ptr<std::default_delete<std::__cxx11::stringstream>,void>
            ((unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
              *)this,this_00);
  std::unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
  operator*((unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
             *)this);
  uVar1 = std::setprecision(0x11);
  std::operator<<(uVar1,uVar1);
  return this;
}
