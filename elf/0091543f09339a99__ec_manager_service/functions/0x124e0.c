// 功能：程序主入口：解析 -h/-b/-d 命令行选项并按需安装崩溃信号处理，创建 EasyConnectManagerService 实例并向服务框架 Announcer 发布 "easyconnect.manager" Binder 服务。
// 名称：FUN_000124e0
// 地址：0x124e0
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 FUN_000124e0(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  code *pcVar7;
  int *local_bc;
  int *local_b8;
  _union_1051 local_b4;
  ulong local_b0;
  uint local_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  uint *local_9c;
  undefined4 uStack_98;
  uint local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_30;

  local_b4.sa_handler = DAT_0002b220;
  local_b0 = DAT_0002b224;
  local_ac = DAT_0002b228;
  uStack_a8 = DAT_0002b22c;
  local_a4 = DAT_0002b230;
  uStack_a0 = DAT_0002b234;
  local_9c = (uint *)DAT_0002b238;
  uStack_98 = DAT_0002b23c;
  local_94 = DAT_0002b240;
  uStack_90 = DAT_0002b244;
  uStack_8c = DAT_0002b248;
  uStack_88 = DAT_0002b24c;
  local_84 = DAT_0002b250;
  uStack_80 = DAT_0002b254;
  uStack_7c = DAT_0002b258;
  uStack_78 = DAT_0002b25c;
LAB_0001251e:
  iVar2 = getopt_long(param_1,param_2,"hb:d:",&local_b4,0);
  if (iVar2 == -1) {
    signal(0xd,(__sighandler_t)0x1);
    if (DAT_0002b260 == 0) {
      __android_log_print(4,"ec_mananger","DO NOT reg sigaction");
    }
    else {
      memset(&local_b0,0,0x88);
      local_b4.sa_handler = (__sighandler_t)&LAB_00012908_1;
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
    __android_log_print(4,"ec_mananger","%s","version<2.3.16> starting ...");
    local_9c = &local_94;
    local_b4.sa_handler = (__sighandler_t)&local_ac;
    uStack_98 = 0;
    local_b0 = 0;
    local_ac = local_ac & 0xffffff00;
    local_94 = local_94 & 0xffffff00;
    std::__cxx11::string::operator=((string *)&local_9c,"Binder");
    std::__cxx11::string::operator=((string *)&local_b4,"easyconnect.manager");
    piVar3 = operator_new(0x1b4);
    FUN_00013a38();
    local_b8 = piVar3;
    local_bc = operator_new(4);
    *local_bc = 1;
    __android_log_print(4,"ec_mananger","%s","version<2.3.16> started.");
    puVar4 = (undefined4 *)service_framework::Announcer::self();
    pcVar7 = *(code **)*puVar4;
    uVar5 = FUN_000173e4();
    (*pcVar7)(puVar4,&local_b4,uVar5,&local_bc);
    if (local_bc != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_bc);
        iVar2 = *local_bc;
        bVar1 = (bool)hasExclusiveAccess(local_bc);
      } while (!bVar1);
      *local_bc = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 + -1 == 0) {
        if (local_b8 != (int *)0x0) {
          (**(code **)(*local_b8 + 4))();
        }
        local_b8 = (int *)0x0;
        if (local_bc != (int *)0x0) {
          operator_delete(local_bc,4);
        }
      }
    }
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  else {
    if (iVar2 == 100) {
      iVar2 = atoi(optarg);
      pcVar6 = "Debug level = %d";
      goto LAB_00012558;
    }
    if (iVar2 != 0x68) goto code_r0x0001253a;
    __android_log_print(4,"ec_mananger","Usage: %s [-h] [-b <0,1,2,3>]",*param_2);
    __android_log_print(4,"ec_mananger","   -h, --help           usage help");
    __android_log_print(4,"ec_mananger","   -b, --backtrace      set backtrace level");
    __android_log_print(4,"ec_mananger","                          0, do not show backtrace log");
    __android_log_print(4,"ec_mananger","                          1, show GLIBC backtrace log");
    __android_log_print(4,"ec_mananger","                          2, show 1 and CallbackStack log")
    ;
    __android_log_print(4,"ec_mananger","   -d, --debug          set debug level");
    __android_log_print(4,"ec_mananger","                          0, do not show any message");
    __android_log_print(4,"ec_mananger","                          1, show only errors");
    __android_log_print(4,"ec_mananger","                          2, show warnings and errors");
    __android_log_print(4,"ec_mananger",
                        "                          3, show info, warnings and errors");
    __android_log_print(4,"ec_mananger",
                        "                          4, show debug, info, warning and errors.");
  }
  return 0;
code_r0x0001253a:
  if (iVar2 == 0x62) {
    iVar2 = atoi(optarg);
    pcVar6 = "Backtrace level = %d";
    DAT_0002b260 = iVar2;
LAB_00012558:
    __android_log_print(4,"ec_mananger",pcVar6,iVar2);
  }
  goto LAB_0001251e;
}
