// 功能：构造 VolumeManager 对象。
// 名称：VolumeManager
// 地址：0x12f00
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManager::VolumeManager() */

VolumeManager * __thiscall volume::VolumeManager::VolumeManager(VolumeManager *this)

{
  int *piVar1;

  android::RefBase::RefBase((RefBase *)(this + 8));
  *(undefined4 *)this = 0x23e80;
  *(undefined4 *)(this + 8) = 0x23ec0;
  *(undefined4 *)(this + 4) = 0;
  piVar1 = (int *)FUN_00012c58();
  if (*piVar1 == 0) {
    __android_log_print(6,"VolumeManager","service[%s] is not ready, why?");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","VolumeManager.cpp",0x75,"volume::VolumeManager::VolumeManager()");
  }
  return this;
}
