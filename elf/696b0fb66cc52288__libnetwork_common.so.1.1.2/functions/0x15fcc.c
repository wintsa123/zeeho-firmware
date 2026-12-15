// 功能：析构 NMServiceNotifyFactory 对象。
// 名称：~NMServiceNotifyFactory
// 地址：0x15fcc
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015f7a) */
/* WARNING: Removing unreachable block (ram,0x00015f80) */
/* network::NMServiceNotifyFactory::~NMServiceNotifyFactory() */

NMServiceNotifyFactory * __thiscall
network::NMServiceNotifyFactory::~NMServiceNotifyFactory(NMServiceNotifyFactory *this)

{
  *(undefined4 *)this = 0x27d58;
  *(undefined4 *)(this + 4) = 0x27d80;
  *(undefined **)this = &DAT_00027bf0;
  *(undefined **)(this + 4) = &DAT_00027c18;
  android::RefBase::~RefBase((RefBase *)(this + 4));
  return this;
}
