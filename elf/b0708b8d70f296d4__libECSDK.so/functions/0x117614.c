// 功能：构造 PXCService 对象。
// 名称：PXCService
// 地址：0x117614
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::PXCService::PXCService(std::__cxx11::string const&, int) */

PXCService * __thiscall
CarbitECSDK::PXCService::PXCService(PXCService *this,string *param_1,int param_2)

{
  Service::Service((Service *)this,param_1,param_2);
  *(undefined **)this = &DAT_00322590;
  *(undefined ***)(this + 0x24) = &PTR_onRecv_003225c4;
  ABuffer::ABuffer((ABuffer *)(this + 0x28),0x200);
  ABuffer::ABuffer((ABuffer *)(this + 0x34),0x200);
  return this;
}
