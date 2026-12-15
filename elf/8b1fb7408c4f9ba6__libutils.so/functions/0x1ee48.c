// 功能：实现 wake：处理相关业务逻辑；调用 android::Looper::wake、write、__errno_location、__android_log_print，使用字符串 "Looper"，并访问全局量 DAT_00020bb7，根据条件分支处理。
// 名称：wake
// 地址：0x1ee48
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::wake() */

void __thiscall android::Looper::wake(Looper *this)

{
  ssize_t sVar1;
  int *piVar2;

  do {
    sVar1 = write(*(int *)(this + 0x10),&DAT_00020bb7,1);
    if (sVar1 != -1) {
      if (sVar1 == 1) {
        return;
      }
      break;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  piVar2 = __errno_location();
  if (*piVar2 == 0xb) {
    return;
  }
  __android_log_print(5,"Looper","Could not write wake signal, errno=%d");
  return;
}
