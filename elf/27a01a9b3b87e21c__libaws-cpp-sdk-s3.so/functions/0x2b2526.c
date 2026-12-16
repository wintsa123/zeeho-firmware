// 功能：实现 putRequestId：设置、写入或发送数据；调用 Aws::S3::S3ExpressSigner::putRequestId、lock_guard、insert，读写参数对象字段，返回处理结果。
// 名称：putRequestId
// 地址：0x2b2526
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ExpressSigner::putRequestId(std::__cxx11::string const&) const */

void Aws::S3::S3ExpressSigner::putRequestId(string *param_1)

{
  lock_guard<std::mutex> alStack_14 [4];
  string asStack_10 [8];

  std::lock_guard<std::mutex>::lock_guard(alStack_14,(mutex *)(param_1 + 0x1a8));
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  insert(asStack_10);
  std::lock_guard<std::mutex>::~lock_guard(alStack_14);
  return;
}
