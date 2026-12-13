// 功能：功能未能确认；可见对 __aeabi_atexit 的调用。
// 名称：_INIT_1
// 地址：0x54794
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void _INIT_1(void)

{
  google::protobuf::internal::kEmptyString_abi_cxx11_[8] = 0;
  google::protobuf::internal::kEmptyString_abi_cxx11_._0_4_ = 0xc1340;
  google::protobuf::internal::kEmptyString_abi_cxx11_._4_4_ = 0;
  __aeabi_atexit(google::protobuf::internal::kEmptyString_abi_cxx11_,std::__cxx11::string::~string,
                 &DAT_000c12c8);
  return;
}
