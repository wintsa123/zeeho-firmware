void _DT_INIT(void)

{
  FUN_000109f8();
  return;
}

void android::RefBase::incStrong(void *param_1)

{
  incStrong(param_1);
  return;
}

void abort(void)

{

  abort();
}

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}

void splog::ILogService::asInterface(sp *param_1)

{
  asInterface(param_1);
  return;
}

void android::defaultServiceManager(void)

{
  defaultServiceManager();
  return;
}

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}

void __thiscall android::String16::~String16(String16 *this)

{
  ~String16(this);
  return;
}

void android::RefBase::decStrong(void *param_1)

{
  decStrong(param_1);
  return;
}

void __thiscall android::String16::String16(String16 *this,char *param_1)

{
  String16(this,param_1);
  return;
}

void __cxa_end_cleanup(void)

{
  __cxa_end_cleanup();
  return;
}

int strcmp(char *__s1,char *__s2)

{
  int iVar1;

  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}

int fputs(char *__s,FILE *__stream)

{
  int iVar1;

  iVar1 = fputs(__s,__stream);
  return iVar1;
}

undefined4 FUN_00010874(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int *local_3c;
  int *local_38;
  int *local_34;
  String16 aSStack_30 [4];
  int *local_2c [2];

  local_3c = (int *)0x0;
  local_38 = (int *)0x0;
  android::defaultServiceManager();
  pcVar4 = *(code **)(*local_34 + 0x10);
  android::String16::String16(aSStack_30,"LogService");
  (*pcVar4)((sp<android::IBinder> *)local_2c,local_34,aSStack_30);
  piVar1 = local_2c[0];
  if (local_2c[0] != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_2c[0] + -0xc) + (int)local_2c[0]));
  }
  if (local_3c != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*local_3c + -0xc) + (int)local_3c));
  }
  local_3c = piVar1;
  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_2c);
  android::String16::~String16(aSStack_30);
  splog::ILogService::asInterface((sp *)local_2c);
  if (local_2c[0] != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*local_2c[0] + -0xc) + (int)local_2c[0]));
  }
  if (local_38 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*local_38 + -0xc) + (int)local_38));
  }
  local_38 = local_2c[0];
  FUN_00010c4a((sp<android::IBinder> *)local_2c);
  if (param_1 < 2) {
    pcVar4 = *(code **)(*local_38 + 0x18);
  }
  else {
    iVar2 = FUN_00010a88(param_2[1]);
    pcVar4 = *(code **)(*local_38 + 0x18);
    if (-1 < iVar2) {
      if ((iVar2 == 0xe) || (iVar2 == 0x10)) {
        uVar3 = param_2[1];
        goto LAB_0001096a;
      }
      if (param_1 != 2) {
        uVar3 = param_2[2];
        goto LAB_0001096a;
      }
    }
  }
  uVar3 = *param_2;
  iVar2 = 0x11;
LAB_0001096a:
  uVar3 = (*pcVar4)(local_38,iVar2,uVar3);
  android::sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)&local_34);
  FUN_00010c4a(&local_38);
  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_3c);
  return uVar3;
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x10875,in_stack_00000000,&uStack00000004,0x10c81,&DAT_00010cc1,param_1);

  abort();
}

void FUN_000109f8(void)

{
  __gmon_start__();
  return;
}

void FUN_00010a1c(void)

{
  return;
}

void FUN_00010a40(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_00021050 == '\0') {
    FUN_00010a1c();
    DAT_00021050 = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

undefined4 FUN_00010a88(char *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_1,"UART_OUTPUT");
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = strcmp(param_1,"NAND_FILE_OUTPUT");
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      iVar1 = strcmp(param_1,"UDISK_FILE_OUTPUT");
      if (iVar1 == 0) {
        uVar2 = 2;
      }
      else {
        iVar1 = strcmp(param_1,"KLOG_OUTPUT");
        if (iVar1 == 0) {
          uVar2 = 3;
        }
        else {
          iVar1 = strcmp(param_1,"KLOG_LEVEL");
          if (iVar1 == 0) {
            uVar2 = 4;
          }
          else {
            iVar1 = strcmp(param_1,"ALOG_OUTPUT");
            if (iVar1 == 0) {
              uVar2 = 5;
            }
            else {
              iVar1 = strcmp(param_1,"ALOG_LEVEL");
              if (iVar1 == 0) {
                uVar2 = 6;
              }
              else {
                iVar1 = strcmp(param_1,"ALOG_MODULE");
                if (iVar1 == 0) {
                  uVar2 = 7;
                }
                else {
                  iVar1 = strcmp(param_1,"ALOG_ADD_MODULE");
                  if (iVar1 == 0) {
                    uVar2 = 8;
                  }
                  else {
                    iVar1 = strcmp(param_1,"ALOG_DEL_MODULE");
                    if (iVar1 == 0) {
                      uVar2 = 9;
                    }
                    else {
                      iVar1 = strcmp(param_1,"ALOG_FORMAT");
                      if (iVar1 == 0) {
                        uVar2 = 10;
                      }
                      else {
                        iVar1 = strcmp(param_1,"BUF_SIZE");
                        if (iVar1 == 0) {
                          uVar2 = 0xc;
                        }
                        else {
                          iVar1 = strcmp(param_1,"FILE_SIZE");
                          if (iVar1 == 0) {
                            uVar2 = 0xd;
                          }
                          else {
                            iVar1 = strcmp(param_1,"FLUSH_SWITCH");
                            if (iVar1 == 0) {
                              uVar2 = 0xb;
                            }
                            else {
                              iVar1 = strcmp(param_1,"FLUSH");
                              if (iVar1 == 0) {
                                uVar2 = 0xe;
                              }
                              else {
                                iVar1 = strcmp(param_1,"STORAGE_PATH");
                                if (iVar1 == 0) {
                                  uVar2 = 0xf;
                                }
                                else {
                                  iVar1 = strcmp(param_1,"SHOW");
                                  if (iVar1 == 0) {
                                    uVar2 = 0x10;
                                  }
                                  else {
                                    iVar1 = strcmp(param_1,"COPY");
                                    if (iVar1 == 0) {
                                      uVar2 = 0x12;
                                    }
                                    else {
                                      fputs("error type!\n",stderr);
                                      uVar2 = 0xffffffff;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}

sp<android::IBinder> * __thiscall android::sp<android::IBinder>::~sp(sp<android::IBinder> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}

undefined4 * FUN_00010c4a(undefined4 *param_1)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return param_1;
}

sp<android::IServiceManager> * __thiscall
android::sp<android::IServiceManager>::~sp(sp<android::IServiceManager> *this)

{
  int *piVar1;

  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}

void FUN_00010c80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x20eac;
  iVar1 = 0;
  do {
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
    (*(code *)*puVar2)(param_1,param_2,param_3,(code *)*puVar2,param_4);
  } while (iVar1 != 1);
  return;
}

void _DT_FINI(void)

{
  return;
}
