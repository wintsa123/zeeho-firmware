// 功能：析构 TransferProgress 对象。
// 名称：~TransferProgress
// 地址：0x17acda
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::TransferProgress::~TransferProgress() */

TransferProgress * __thiscall
AlibabaCloud::OSS::TransferProgress::~TransferProgress(TransferProgress *this)

{
  std::function<void(unsigned_int,long_long,long_long,void*)>::~function
            ((function<void(unsigned_int,long_long,long_long,void*)> *)this);
  return this;
}
