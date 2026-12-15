// 功能：带分配器的未初始化拷贝：把源区间（元素 std::pair<std::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>，可能是 move_iterator）逐元素用 std::pair<std::string,std::shared_ptr<Aws::Utils::Crypto::Hash>> 构造到目标 std::pair<std::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>* 指向的存储，返回尾指针。
// 名称：__uninitialized_copy_a<std::move_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
// 地址：0x3caa6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003caa80 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::__cxx11::string, std::shared_ptr<Aws::Utils::Crypto::Hash> >*
   std::__uninitialized_copy_a<std::move_iterator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*>, std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*, std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> > >(std::move_iterator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*>, std::move_iterator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*>, std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> >*, std::allocator<std::pair<std::__cxx11::string,
   std::shared_ptr<Aws::Utils::Crypto::Hash> > >&) */

pair * std::
       __uninitialized_copy_a<std::move_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>>
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  pair *ppVar1;

  ppVar1 = uninitialized_copy<std::move_iterator<std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>,std::pair<std::__cxx11::string,std::shared_ptr<Aws::Utils::Crypto::Hash>>*>
                     (param_1,param_2,param_3);
  return ppVar1;
}
