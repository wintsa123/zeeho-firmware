// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、sigaction、__errno_location、strerror、fprintf，使用字符串 "Unable to configure SIGHUP handler: %s "，并访问全局量 DAT_00024158，按多分支选择处理路径。
// 名称：FUN_00011a70
// 地址：0x11a70
// 组件：device_control
// 反编译器：Ghidra 12.2

undefined4 FUN_00011a70(undefined4 param_1,int param_2)

{
  _union_1051 _Var1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  _union_1051 *p_Var5;
  _union_1051 _Var6;
  String8 *pSVar7;
  DeviceManager *pDVar8;
  char *__format;
  FILE *__stream;
  int param3;
  code *pcVar9;
  int local_dc;
  int local_c8;
  char *local_c4;
  char *local_c0;
  undefined4 local_bc;
  _union_1051 local_b8;
  _union_1051 local_b4;
  undefined1 auStack_b0 [140];

  memset(&DAT_00024158,0,0x88);
  DAT_00024154 = &LAB_00012124_1;
  memset(&DAT_000240cc,0,0x88);
  DAT_000240c8 = &LAB_000120ec_1;
  memset(auStack_b0,0,0x88);
  local_b4.sa_handler = (__sighandler_t)&DAT_00012091;
  iVar2 = sigaction(2,(sigaction *)&local_b4,(sigaction *)&DAT_00024154);
  if (iVar2 == 0) {
    iVar2 = sigaction(1,(sigaction *)&local_b4,(sigaction *)&DAT_000240c8);
    if (iVar2 == 0) goto LAB_00011ae4;
    piVar3 = __errno_location();
    __stream = stderr;
    pcVar4 = strerror(*piVar3);
    __format = "Unable to configure SIGHUP handler: %s\n";
  }
  else {
    piVar3 = __errno_location();
    __stream = stderr;
    pcVar4 = strerror(*piVar3);
    __format = "Unable to configure SIGINT handler: %s\n";
  }
  fprintf(__stream,__format,pcVar4);
LAB_00011ae4:
  local_c8 = 0;
  local_dc = 1;
LAB_00011af2:
  iVar2 = getopt_long(param_1,param_2,"",&DAT_00023c68,&local_c8);
  if (iVar2 == -1) {
    if (local_c8 == 0) {
      FUN_0001215c();
    }
                    /* WARNING: Subroutine does not return */
    exit(local_dc);
  }
  switch(iVar2) {
  case 1:
    FUN_0001215c();
    return 0;
  case 2:
    pDVar8 = operator_new(0x10);
    device::DeviceManager::DeviceManager(pDVar8);
    FUN_0001227c(&local_b4,pDVar8);
    (*(code *)**(undefined4 **)local_b4.sa_handler)();
    goto LAB_00011baa;
  case 3:
    pDVar8 = operator_new(0x10);
    device::DeviceManager::DeviceManager(pDVar8);
    FUN_0001227c(&local_b4,pDVar8);
    (**(code **)(*(int *)local_b4.sa_handler + 4))();
LAB_00011baa:
    p_Var5 = &local_b4;
    break;
  case 4:
    iVar2 = atoi(optarg);
    pDVar8 = operator_new(0x10);
    device::DeviceManager::DeviceManager(pDVar8);
    FUN_0001227c(&local_b8,pDVar8);
    _Var1.sa_handler = local_b8.sa_handler;
    pcVar9 = *(code **)(*(int *)local_b8.sa_handler + 8);
    _Var6.sa_handler = operator_new(0xc);
    FUN_00012254();
    local_b4.sa_handler = _Var6.sa_handler;
    android::RefBase::incStrong(_Var6.sa_handler + *(int *)(*(int *)_Var6.sa_handler + -0xc));
    (*pcVar9)(_Var1.sa_handler,&local_b4);
    android::sp<device::DeviceManagerNotifierItf>::~sp
              ((sp<device::DeviceManagerNotifierItf> *)&local_b4);
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      sleep(1);
    }
    p_Var5 = &local_b8;
    break;
  case 5:
    android::String8::String8((String8 *)&local_c4);
    android::String8::String8((String8 *)&local_c0);
    android::String8::String8((String8 *)&local_bc,"s:d:");
    while ((iVar2 = getopt_long(param_1,param_2,local_bc,&DAT_00023c68,&local_c8), iVar2 != -1 &&
           (8 < iVar2))) {
      if (iVar2 == 100) {
        pSVar7 = (String8 *)&local_c0;
LAB_00011cb8:
        android::String8::setTo((char *)pSVar7);
      }
      else {
        if (iVar2 == 0x73) {
          pSVar7 = (String8 *)&local_c4;
          goto LAB_00011cb8;
        }
        if (iVar2 == 0x3f) {
          fprintf(stderr,"\n%s:--query has no this option.\n\n",
                  *(char **)(param_2 + (optind + 0x3fffffff) * 4));
        }
      }
    }
    if ((*local_c4 == '\0') || (*local_c0 == '\0')) {
      FUN_0001215c();
    }
    else {
      fprintf(stderr,"query device for[%s][%s]\n",local_c4,local_c0);
      pDVar8 = operator_new(0x10);
      device::DeviceManager::DeviceManager(pDVar8);
      FUN_0001227c(&local_b8,pDVar8);
      (**(code **)(*(int *)local_b8.sa_handler + 0xc))
                (&local_b4,local_b8.sa_handler,(String8 *)&local_c4,(String8 *)&local_c0);
      if (local_b4.sa_handler == (__sighandler_t)0x0) {
        fprintf(stderr,"no device for[%s][%s]\n",local_c4,local_c0);
      }
      else {
        FUN_00011ff0(&local_b4);
      }
      FUN_0001234e(&local_b8,0);
      android::sp<device::DeviceItf>::~sp((sp<device::DeviceItf> *)&local_b4);
      FUN_00012298(&local_b8);
    }
    android::String8::~String8((String8 *)&local_bc);
    android::String8::~String8((String8 *)&local_c0);
    android::String8::~String8((String8 *)&local_c4);
    goto LAB_00011af2;
  case 6:
    FUN_0001237c(&DAT_00012a35);
    FUN_0001237c(&DAT_00012a39);
    FUN_0001237c(&DAT_00012a3e);
    FUN_0001237c(&DAT_00012a42);
    FUN_0001237c(&DAT_00012a47);
    FUN_0001237c(&DAT_00012a4b);
    FUN_0001237c("mmcblk1");
    FUN_0001237c("mmcblk1p1");
    FUN_0001237c("mmcblk0");
    FUN_0001237c("mmcblk0p1");
    goto LAB_00011af2;
  case 7:
    pDVar8 = operator_new(0x10);
    device::DeviceManager::DeviceManager(pDVar8);
    iVar2 = 1;
    FUN_0001227c(&local_b8,pDVar8);
    while( true ) {
      param3 = 0;
      do {
        (**(code **)(*(int *)local_b8.sa_handler + 0x14))
                  (&local_b4,local_b8.sa_handler,iVar2,param3);
        if ((local_b4.sa_handler == (__sighandler_t)0x0) ||
           (*(int *)(local_b4.sa_handler + -0xc) != 1)) {
          fprintf(stderr,"hw controller type[%d] id[%d][%s]\n",iVar2,param3,
                  (char *)local_b4.sa_handler);
        }
        param3 = param3 + 1;
        android::String8::~String8((String8 *)&local_b4);
      } while (param3 != 5);
      if (iVar2 == 2) break;
      iVar2 = 2;
    }
    FUN_0001234e(&local_b8,0);
    p_Var5 = &local_b8;
    break;
  default:
    goto switchD_00011b4a_default;
  }
  FUN_00012298(p_Var5);
  goto LAB_00011af2;
switchD_00011b4a_default:
  if (iVar2 != 0x3f) {
    fprintf(stderr,"getopt_long returned unexpected value 0x%x\n",iVar2);
  }
  FUN_0001215c();
  local_dc = 2;
  goto LAB_00011af2;
}
