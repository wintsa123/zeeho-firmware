// 功能：构造 BnVideoIn 对象。
// 名称：BnVideoIn
// 地址：0x1cc10
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::BnVideoIn::BnVideoIn() */

BnVideoIn * __thiscall videoin::BnVideoIn::BnVideoIn(BnVideoIn *this)

{
  android::BnInterface<videoin::IVideoIn>::BnInterface();
  *(undefined4 *)this = 0x2fb60;
  *(undefined4 *)(this + 0x10) = 0x2fc60;
  *(undefined4 *)(this + 4) = 0x2fc00;
  return this;
}
