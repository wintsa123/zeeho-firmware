// 功能：实现 Open：初始化、分配或创建对象并建立所需关联；调用 spfileplayer::FilePlayer::Open、PE_Open、android::Mutex::lock、__android_log_print、android::Mutex::Autolock::~Autolock，使用字符串 "FilePlayerServer"，并访问全局量 DAT_0002f002，根据条件分支处理。
// 名称：Open
// 地址：0x2d504
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::Open(spfileplayer::_PE_TYPE_t, unsigned int*) */

undefined4 __thiscall
spfileplayer::FilePlayer::Open(FilePlayer *this,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  Mutex *local_1c [2];

  uVar1 = PE_Open(param_2,param_3);
  local_1c[0] = (Mutex *)(this + 0x4c);
  android::Mutex::lock(local_1c[0]);
  iVar2 = 0;
  if (*(int *)(this + 0x90) != 0) {
    if (*(int *)(this + 0x94) != 0) {
      __android_log_print(6,"FilePlayerServer",
                          "[fn_name]:[%s], [line]: %d, exceed maximun number of instance\n",
                          &DAT_0002f002,0x13d);
      goto LAB_0002d552;
    }
    iVar2 = 1;
  }
  *(undefined4 *)(this + (iVar2 + 0x24) * 4) = *param_3;
LAB_0002d552:
  android::Mutex::Autolock::~Autolock((Autolock *)local_1c);
  return uVar1;
}
