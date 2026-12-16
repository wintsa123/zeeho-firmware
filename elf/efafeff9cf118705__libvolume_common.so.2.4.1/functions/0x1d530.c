// 功能：将调用转交给 dump。
// 名称：dump
// 地址：0x1d530
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* non-virtual thunk to volume::BnVolumeManager::dump(int, android::Vector<android::String16>
   const&) */

void __thiscall volume::BnVolumeManager::dump(BnVolumeManager *this,int param_1,Vector *param_2)

{
  dump(this + -4,param_1,param_2);
  return;
}
