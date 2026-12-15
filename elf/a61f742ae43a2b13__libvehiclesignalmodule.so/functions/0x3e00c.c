// 功能：对传输句柄加锁并把下载配置中的目标路径字符串赋给句柄 +0x110 字段。
// 名称：ApplyDownloadConfiguration
// 地址：0x3e00c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::Transfer::TransferHandle::ApplyDownloadConfiguration(Aws::Transfer::DownloadConfiguration
   const&) */

void Aws::Transfer::TransferHandle::ApplyDownloadConfiguration(DownloadConfiguration *param_1)

{
  mutex *local_14;

  local_14 = (mutex *)(param_1 + 0x2a0);
  std::mutex::lock(local_14);
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x110));
  std::lock_guard<std::mutex>::~lock_guard((lock_guard<std::mutex> *)&local_14);
  return;
}
