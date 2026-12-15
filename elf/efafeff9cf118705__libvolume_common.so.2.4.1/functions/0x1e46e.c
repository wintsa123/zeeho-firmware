// 功能：析构 IVolumeManagerNotifier 对象。
// 名称：~IVolumeManagerNotifier
// 地址：0x1e46e
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::IVolumeManagerNotifier::~IVolumeManagerNotifier() */

IVolumeManagerNotifier * __thiscall
volume::IVolumeManagerNotifier::~IVolumeManagerNotifier(IVolumeManagerNotifier *this)

{
  ~IVolumeManagerNotifier(this);
  operator_delete(this,0xc);
  return this;
}
