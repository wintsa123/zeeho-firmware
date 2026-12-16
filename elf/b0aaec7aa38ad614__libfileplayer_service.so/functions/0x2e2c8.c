// 功能：FilePlayer：处理 ClientDied 事件。
// 名称：onClientDied
// 地址：0x2e2c8
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* spfileplayer::FilePlayer::onClientDied(int) */

void __thiscall spfileplayer::FilePlayer::onClientDied(FilePlayer *this,int param_1)

{
  int iVar1;
  sp *psVar2;
  FilePlayer *pFVar4;
  FilePlayer *pFVar3;
  code *pcVar5;
  Mutex *local_34;
  sp<spfileplayer::FileplayerNotifierDeathRecipient> asStack_30 [4];
  int *local_2c;
  wp<android::IBinder::DeathRecipient> awStack_28 [8];

  __android_log_print(4,"FilePlayerServer",&DAT_0002f9b4,"onClientDied",0x112);
  pFVar4 = this + 0x90;
  do {
    pFVar3 = pFVar4 + 4;
    if (*(int *)pFVar4 != 0) {
      __android_log_print(4,"FilePlayerServer","[fn_name]:[%s], [line]: %d, release PE resource\n",
                          "onClientDied",0x117);
      iVar1 = (**(code **)(*(int *)this + 0x2c))(this,*(undefined4 *)pFVar4);
      if (iVar1 != 0) {
        __android_log_print(6,"FilePlayerServer","[fn_name]:[%s], [line]: %d, Stop fail(%d)\n",
                            "onClientDied",0x11b,iVar1);
      }
      iVar1 = (**(code **)(*(int *)this + 200))(this,*(undefined4 *)pFVar4);
      if (iVar1 != 0) {
        __android_log_print(6,"FilePlayerServer",
                            "[fn_name]:[%s], [line]: %d, File_CloseFile fail(%d)\n","onClientDied",
                            0x11e,iVar1);
      }
      iVar1 = (**(code **)(*(int *)this + 0x44))(this,*(undefined4 *)pFVar4);
      if (iVar1 != 0) {
        __android_log_print(6,"FilePlayerServer","[fn_name]:[%s], [line]: %d, Close fail(%d)\n",
                            "onClientDied",0x121,iVar1);
      }
    }
    pFVar4 = pFVar3;
  } while (pFVar3 != this + 0x98);
  unregisterAllCallbacks(this);
  local_34 = (Mutex *)(this + 0x34);
  android::Mutex::lock(local_34);
  psVar2 = (sp *)FUN_0002d8e0(this + 100,param_1);
  android::sp<spfileplayer::FileplayerNotifierDeathRecipient>::sp(asStack_30,psVar2);
  FUN_0002d938(this + 100,param_1);
  android::IInterface::asBinder();
  pcVar5 = *(code **)(*local_2c + 0x1c);
  android::wp<android::IBinder::DeathRecipient>::wp<spfileplayer::FileplayerNotifierDeathRecipient>
            (awStack_28,(sp *)asStack_30);
  (*pcVar5)(local_2c,awStack_28,0,0,0);
  android::wp<android::IBinder::DeathRecipient>::~wp(awStack_28);
  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_2c);
  android::sp<spfileplayer::FileplayerNotifierDeathRecipient>::~sp(asStack_30);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_34);
  return;
}
