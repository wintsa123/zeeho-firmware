// 功能：线程安全地返回 TransferHandle 的 ContentType（拷贝构造 +0xf8 处的 std::string）。
// 名称：GetContentType[abi:cxx11]
// 地址：0x346ea
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::GetContentType[abi:cxx11]() const */

void Aws::Transfer::TransferHandle::GetContentType_abi_cxx11_(void)

{
  string *in_r0;
  int in_r1;
  mutex *local_14;

  local_14 = (mutex *)(in_r1 + 0x2a0);
  std::mutex::lock(local_14);
  std::__cxx11::string::string(in_r0,(string *)(in_r1 + 0xf8));
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_14);
  return;
}
