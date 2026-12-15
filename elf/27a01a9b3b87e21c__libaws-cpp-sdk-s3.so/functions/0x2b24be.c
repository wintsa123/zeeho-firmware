// 功能：S3ExpressSigner：检查是否具有 RequestId。
// 名称：hasRequestId
// 地址：0x2b24be
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ExpressSigner::hasRequestId(std::__cxx11::string const&) const */

undefined4 __thiscall Aws::S3::S3ExpressSigner::hasRequestId(S3ExpressSigner *this,string *param_1)

{
  undefined4 uVar1;
  lock_guard<std::mutex> alStack_1c [4];
  undefined4 local_18;
  undefined4 local_14 [2];

  std::lock_guard<std::mutex>::lock_guard(alStack_1c,(mutex *)(this + 0x1a8));
  local_18 = std::
             set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
             ::find((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                     *)(this + 400),param_1);
  local_14[0] = std::
                set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                ::end((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                       *)(this + 400));
  uVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_18,(_Rb_tree_const_iterator *)local_14);
  std::lock_guard<std::mutex>::~lock_guard(alStack_1c);
  return uVar1;
}
