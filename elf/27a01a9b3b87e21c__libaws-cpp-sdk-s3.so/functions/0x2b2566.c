// 功能：S3ExpressSigner：删除 RequestId。
// 名称：deleteRequestId
// 地址：0x2b2566
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ExpressSigner::deleteRequestId(std::__cxx11::string const&) const */

void Aws::S3::S3ExpressSigner::deleteRequestId(string *param_1)

{
  lock_guard<std::mutex> alStack_c [4];

  std::lock_guard<std::mutex>::lock_guard(alStack_c,(mutex *)(param_1 + 0x1a8));
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  erase(param_1 + 400);
  std::lock_guard<std::mutex>::~lock_guard(alStack_c);
  return;
}
