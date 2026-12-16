// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1bbf2
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<videoin::IVideoInCallback>::~BpInterface() */

BpInterface<videoin::IVideoInCallback> * __thiscall
android::BpInterface<videoin::IVideoInCallback>::~BpInterface
          (BpInterface<videoin::IVideoInCallback> *this)

{
  ~BpInterface(this);
  operator_delete(this,0x1c);
  return this;
}
