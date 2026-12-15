// 功能：构造 BackGroundTransparencyThread 对象。
// 名称：BackGroundTransparencyThread
// 地址：0x21944
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::BackGroundTransparencyThread::BackGroundTransparencyThread() */

BackGroundTransparencyThread * __thiscall
spplfctrl::BackGroundTransparencyThread::BackGroundTransparencyThread
          (BackGroundTransparencyThread *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  android::Thread::Thread((Thread *)this,(bool)((char)in_r1 + '\x04'));
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  __android_log_print(4,"PlatformControlImpl","%s %d\n","BackGroundTransparencyThread",0xa4);
  *(undefined2 *)(this + 100) = 0;
  return this;
}
