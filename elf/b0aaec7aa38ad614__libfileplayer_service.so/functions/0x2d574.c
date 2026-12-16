// 功能：实现 Close：清理、释放相关资源或注销对象；调用 spfileplayer::FilePlayer::Close、PE_Close、android::Mutex::lock、__android_log_print、android::Mutex::Autolock::~Autolock，使用字符串 "FilePlayerServer"，并访问全局量 LAB_0002d5c4，根据条件分支处理。
// 名称：Close
// 地址：0x2d574
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::Close(unsigned int) */

undefined4 __thiscall spfileplayer::FilePlayer::Close(FilePlayer *this,uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  Mutex *local_1c [2];

  uVar1 = PE_Close(param_1);
  local_1c[0] = (Mutex *)(this + 0x4c);
  android::Mutex::lock(local_1c[0]);
  if (param_1 == *(uint *)(this + 0x90)) {
    iVar2 = 0;
  }
  else {
    if (param_1 != *(uint *)(this + 0x94)) {
      __android_log_print(6,"FilePlayerServer",
                          "[fn_name]:[%s], [line]: %d, NO any handle in table hit\n","Close",0x179);
      goto LAB_0002d5c4;
    }
    iVar2 = 1;
  }
  *(undefined4 *)(this + (iVar2 + 0x24) * 4) = 0;
LAB_0002d5c4:
  android::Mutex::Autolock::~Autolock((Autolock *)local_1c);
  return uVar1;
}
