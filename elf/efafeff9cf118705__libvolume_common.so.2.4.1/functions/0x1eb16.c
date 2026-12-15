// 功能：Renamer：执行函数调用运算。
// 名称：operator()
// 地址：0x1eb16
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::ReferenceMover::move_references<volume::VolumeManagerNotifierItf>(android::wp<volume::VolumeManagerNotifierItf>*,
   android::wp<volume::VolumeManagerNotifierItf> const*, unsigned
   int)::Renamer::TEMPNAMEPLACEHOLDERVALUE(unsigned int) const */

void __thiscall
android::ReferenceMover::
move_references<volume::VolumeManagerNotifierItf>(android::wp<volume::VolumeManagerNotifierItf>*,android::wp<volume::VolumeManagerNotifierItf>const*,unsigned_int)
::Renamer::operator()(Renamer *this,uint param_1)

{
  (*(code *)&LAB_0001c448)
            (*(undefined4 *)(*(int *)(this + 4) + param_1 * 8 + 4),*(int *)(this + 8) + param_1 * 8)
  ;
  return;
}
