// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 getpid、__android_log_print、popen、fgetc、getODDdrv_fd，使用字符串 "DiscPlayerServer"，并访问全局量 DAT_00012f18，根据条件分支处理。
// 名称：FUN_00012570
// 地址：0x12570
// 组件：discplayer_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00012570(void)

{
  __pid_t _Var1;
  FILE *__stream;
  int iVar2;
  void *pvVar3;
  code *pcVar4;
  int *local_2c;
  String16 aSStack_28 [4];
  int local_24 [2];

  _Var1 = getpid();
  __android_log_print(4,"DiscPlayerServer","disc main PID: %d\n",_Var1);
  __stream = popen("mount | grep /dev/sr0","r");
  if (__stream != (FILE *)0x0) {
    iVar2 = fgetc(__stream);
    if ((iVar2 == -1) && (iVar2 = getODDdrv_fd(), iVar2 < 0)) {
      fputs("open ODD drv fail.\n",stderr);
    }
    iVar2 = pclose(__stream);
    if (iVar2 == -1) {
      perror("pclose fail!");
    }
  }
  FUN_00012afc();
  while (iVar2 = IPC_ServerIsReady(6), iVar2 != 0) {
    usleep(10000);
  }
  __android_log_print(4,"DiscPlayerServer","disc rpc ready!\n");
  __android_log_print(4,"DiscPlayerServer","%s service is starting.....","spdiscplayer");
  __android_log_print(4,"DiscPlayerServer","ProcessState construct finish");
  android::defaultServiceManager();
  __android_log_print(4,"DiscPlayerServer","%s service is adding.....","spdiscplayer");
  pcVar4 = *(code **)(*local_2c + 0x18);
  android::String16::String16(aSStack_28,"spdiscplayer");
  pvVar3 = operator_new(0x4ec);
  FUN_00012d10();
  local_24[0] = (int)pvVar3 + 4;
  android::RefBase::incStrong((void *)(*(int *)(*(int *)((int)pvVar3 + 4) + -0xc) + local_24[0]));
  (*pcVar4)(local_2c,aSStack_28,(sp<android::IBinder> *)local_24,0);
  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_24);
  android::String16::~String16(aSStack_28);
  __android_log_print(4,"DiscPlayerServer","%s service is added","spdiscplayer");
  android::ProcessState::self();
  android::ProcessState::startThreadPool();
  android::sp<android::ProcessState>::~sp((sp<android::ProcessState> *)local_24);
  __android_log_print(4,"DiscPlayerServer","%s startThreadPool finish","spdiscplayer");
  iVar2 = android::IPCThreadState::self();
  if (iVar2 != 0) {
    android::IPCThreadState::joinThreadPool(SUB41(iVar2,0));
  }
  __android_log_print(4,"DiscPlayerServer",&DAT_00012f18,"spdiscplayer");
  android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_2c);
  return 0;
}
