// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::iostream,void>
// 地址：0x32178e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<std::istream >::shared_ptr<std::iostream, void>(std::shared_ptr<std::iostream
   >&&) */

shared_ptr<std::istream> * __thiscall
std::shared_ptr<std::istream>::shared_ptr<std::iostream,void>
          (shared_ptr<std::istream> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<std::iostream>&>(param_1);
  __shared_ptr<std::istream,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::iostream,void>
            ((__shared_ptr<std::istream,(__gnu_cxx::_Lock_policy)2> *)this,(__shared_ptr *)ptVar1);
  return this;
}
