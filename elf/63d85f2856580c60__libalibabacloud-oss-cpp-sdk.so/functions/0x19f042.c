// 功能：构造 ServiceRequest 对象。
// 名称：ServiceRequest
// 地址：0x19f042
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::ServiceRequest::ServiceRequest() */

ServiceRequest * __thiscall AlibabaCloud::OSS::ServiceRequest::ServiceRequest(ServiceRequest *this)

{
  allocator aaStack_18 [8];

  *(undefined **)this = &DAT_00272850;
  *(undefined4 *)(this + 4) = 0;
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(this + 8),"/",aaStack_18);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  FUN_0019f1a8(this + 0x20);
  OSS::TransferProgress::TransferProgress((TransferProgress *)(this + 0x30));
  std::function<void(unsigned_int,long_long,long_long,void*)>::operator=
            ((function<void(unsigned_int,long_long,long_long,void*)> *)(this + 0x30),
             (_func_decltype_nullptr *)0x0);
  *(undefined4 *)(this + 0x40) = 0;
  return this;
}
