// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0x3d0c7a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash>
   >*>::move_iterator(std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >*)
    */

move_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*> *
__thiscall
std::move_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>::
move_iterator(move_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
              *this,pair *param_1)

{
  *(pair **)this = param_1;
  return this;
}
