// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 getopt_long、signal、__android_log_print、memset、sigaction，使用字符串 "hb:d:"，并访问全局量 DAT_000220b8，根据条件分支处理。
// 名称：FUN_00011050
// 地址：0x11050
// 组件：log_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00011050(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  clock_t cVar3;
  LogService *this;
  clock_t cVar4;
  char *pcVar5;
  code *pcVar6;
  uint in_fpscr;
  double dVar7;
  LogService *local_c0;
  int *local_bc;
  String16 aSStack_b8 [4];
  _union_1051 local_b4;
  ulong uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_30;

  local_b4.sa_handler = DAT_000220b8;
  uStack_b0 = DAT_000220bc;
  uStack_ac = DAT_000220c0;
  uStack_a8 = DAT_000220c4;
  local_a4 = DAT_000220c8;
  uStack_a0 = DAT_000220cc;
  uStack_9c = DAT_000220d0;
  uStack_98 = DAT_000220d4;
  local_94 = DAT_000220d8;
  uStack_90 = DAT_000220dc;
  uStack_8c = DAT_000220e0;
  uStack_88 = DAT_000220e4;
  local_84 = DAT_000220e8;
  uStack_80 = DAT_000220ec;
  uStack_7c = DAT_000220f0;
  uStack_78 = DAT_000220f4;
LAB_0001108e:
  iVar2 = getopt_long(param_1,param_2,"hb:d:",&local_b4,0);
  if (iVar2 == -1) {
    signal(0xd,(__sighandler_t)0x1);
    if (DAT_000220f8 == 0) {
      __android_log_print(4,"LogService","DO NOT reg sigaction");
    }
    else {
      memset(&uStack_b0,0,0x88);
      local_b4.sa_handler = (__sighandler_t)&LAB_0001155c_1;
      local_30 = 4;
      iVar2 = sigaction(0xb,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar2 < 0) {
        perror("SIGSEGV");
      }
      iVar2 = sigaction(2,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar2 < 0) {
        perror("SIGINT");
      }
      iVar2 = sigaction(3,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar2 < 0) {
        perror("SIGQUIT");
      }
      iVar2 = sigaction(6,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar2 < 0) {
        perror("SIGABRT");
      }
      iVar2 = sigaction(7,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar2 < 0) {
        perror("SIGBUS");
      }
      iVar2 = sigaction(4,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar2 < 0) {
        perror("SIGILL");
      }
      iVar2 = sigaction(8,(sigaction *)&local_b4,(sigaction *)0x0);
      if (iVar2 < 0) {
        perror("SIGFPE");
      }
    }
    __android_log_print(4,"LogService",&DAT_00011b84,"version<2.0.0> starting ...");
    cVar3 = clock();
    __android_log_print(4,"LogService","ProcessState construct finish");
    this = operator_new(0x468);
    splog::LogService::LogService(this);
    local_c0 = this;
    android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
    android::defaultServiceManager();
    __android_log_print(4,"LogService","%s service is adding.....");
    pcVar6 = *(code **)(*local_bc + 0x18);
    android::String16::String16(aSStack_b8,"LogService");
    if (local_c0 == (LogService *)0x0) {
      local_b4.sa_handler = (__sighandler_t)local_c0;
    }
    else {
      local_b4.sa_handler = (__sighandler_t)(local_c0 + 4);
      android::RefBase::incStrong
                ((LogService *)(local_b4.sa_handler + *(int *)(*(int *)(local_c0 + 4) + -0xc)));
    }
    (*pcVar6)(local_bc,aSStack_b8,&local_b4,0);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_b4);
    android::String16::~String16(aSStack_b8);
    __android_log_print(4,"LogService","%s service is added");
    android::ProcessState::self();
    android::ProcessState::startThreadPool();
    android::sp<android::ProcessState>::~sp((sp<android::ProcessState> *)&local_b4);
    __android_log_print(4,"LogService","%s startThreadPool finish");
    cVar4 = clock();
    dVar7 = (double)VectorSignedToFloat(cVar4 - cVar3,(byte)(in_fpscr >> 0x16) & 3);
    dVar7 = (dVar7 / 1000000.0) * 1000.0;
    __android_log_print(4,"LogService","LogService startup time is %f ms\n");
    __android_log_print(4,"LogService",&DAT_00011b84,"version<2.0.0> started.",dVar7);
    iVar2 = android::IPCThreadState::self();
    if (iVar2 != 0) {
      bVar1 = (bool)android::IPCThreadState::self();
      android::IPCThreadState::joinThreadPool(bVar1);
    }
    android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_bc);
    FUN_000116d4(&local_c0);
  }
  else {
    if (iVar2 == 100) {
      iVar2 = atoi(optarg);
      pcVar5 = "Debug level = %d";
      goto LAB_000110c8;
    }
    if (iVar2 != 0x68) goto code_r0x000110aa;
    __android_log_print(4,"LogService","Usage: %s [-h] [-b <0,1,2,3>]",*param_2);
    __android_log_print(4,"LogService","   -h, --help           usage help");
    __android_log_print(4,"LogService","   -b, --backtrace      set backtrace level");
    __android_log_print(4,"LogService","                          0, do not show backtrace log");
    __android_log_print(4,"LogService","                          1, show GLIBC backtrace log");
    __android_log_print(4,"LogService","                          2, show 1 and CallbackStack log");
    __android_log_print(4,"LogService","   -d, --debug          set debug level");
    __android_log_print(4,"LogService","                          0, do not show any message");
    __android_log_print(4,"LogService","                          1, show only errors");
    __android_log_print(4,"LogService","                          2, show warnings and errors");
    __android_log_print(4,"LogService","                          3, show info, warnings and errors"
                       );
    __android_log_print(4,"LogService",
                        "                          4, show debug, info, warning and errors.");
  }
  return 0;
code_r0x000110aa:
  if (iVar2 == 0x62) {
    iVar2 = atoi(optarg);
    pcVar5 = "Backtrace level = %d";
    DAT_000220f8 = iVar2;
LAB_000110c8:
    __android_log_print(4,"LogService",pcVar5,iVar2);
  }
  goto LAB_0001108e;
}
