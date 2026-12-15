// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 Aws::Utils::Logging::GetLogSystem、std::__cxx11::ostringstream::ostringstream、std::__cxx11::ostringstream::~ostringstream，使用字符串 "SelectObjectContent initial response received…"，根据条件分支处理。
// 名称：FUN_0021d148
// 地址：0x21d148
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_0021d148(void)

{
  bool bVar1;
  int iVar2;
  ostringstream aoStack_dc [200];
  int *local_14;

  local_14 = (int *)Aws::Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 6)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_dc);
    std::operator<<((ostream *)aoStack_dc,"SelectObjectContent initial response received.");
    (**(code **)(*local_14 + 0x14))(local_14,6,"SelectObjectContentHandler",aoStack_dc);
    std::__cxx11::ostringstream::~ostringstream(aoStack_dc);
  }
  return;
}
