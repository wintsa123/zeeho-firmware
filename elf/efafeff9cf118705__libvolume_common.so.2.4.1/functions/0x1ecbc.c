// 功能：构造 VolumeManagerNotifierProxy 对象。
// 名称：VolumeManagerNotifierProxy
// 地址：0x1ecbc
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManagerNotifierProxy::VolumeManagerNotifierProxy() */

VolumeManagerNotifierProxy * __thiscall
volume::VolumeManagerNotifierProxy::VolumeManagerNotifierProxy(VolumeManagerNotifierProxy *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x30));
  *(undefined4 *)this = 0x33c5c;
  *(undefined4 *)(this + 0x30) = 0x33c98;
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x1c),8,0);
  *(undefined ***)(this + 0x1c) = &PTR__SortedVector_00033bac;
  return this;
}
