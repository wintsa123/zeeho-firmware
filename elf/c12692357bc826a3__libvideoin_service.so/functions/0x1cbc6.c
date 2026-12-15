// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1cbc6
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* android::BnInterface<videoin::IVideoIn>::~BnInterface() */

BnInterface<videoin::IVideoIn> * __thiscall
android::BnInterface<videoin::IVideoIn>::~BnInterface(BnInterface<videoin::IVideoIn> *this)

{
  ~BnInterface(this);
  operator_delete(this,0x18);
  return this;
}
