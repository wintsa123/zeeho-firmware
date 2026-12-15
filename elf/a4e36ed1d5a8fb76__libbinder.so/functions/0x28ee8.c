// 功能：BBinder：读取 InterfaceDescriptor。
// 名称：getInterfaceDescriptor
// 地址：0x28ee8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BBinder::getInterfaceDescriptor() const */

undefined * android::BBinder::getInterfaceDescriptor(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0004877c << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    android::String16::String16((String16 *)&DAT_00048780);
    __cxa_guard_release(&DAT_0004877c);
    __aeabi_atexit(&DAT_00048780,android::String16::~String16,&DAT_00048760);
  }
  __android_log_print(5,0,&DAT_00031b83);
  return &DAT_00048780;
}
