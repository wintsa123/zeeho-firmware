void _DT_INIT(void)

{
  FUN_000109ec();
  return;
}

void __thiscall android::String8::~String8(String8 *this)

{
  ~String8(this);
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

void __assert_fail(char *__assertion,char *__file,uint __line,char *__function)

{

  __assert_fail(__assertion,__file,__line,__function);
}

void Network_getLocalAddrIpv6(void)

{
  Network_getLocalAddrIpv6();
  return;
}

void getopt_long(void)

{
  getopt_long();
  return;
}

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;

  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}

void __android_log_print(void)

{
  __android_log_print();
  return;
}

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}

void __thiscall android::String8::String8(String8 *this,char *param_1)

{
  String8(this,param_1);
  return;
}

void Network_getLocalAddrIpv4(void)

{
  Network_getLocalAddrIpv4();
  return;
}

void Network_setLocalAddrIpv4(void)

{
  Network_setLocalAddrIpv4();
  return;
}

void exit(int __status)

{

  exit(__status);
}

void FUN_000107c4(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [16];
  undefined4 auStack_80 [6];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  do {
    while( true ) {
      iVar1 = getopt_long(param_1,param_2,"",&DAT_00021e70,auStack_94);
      if (iVar1 == -1) {

        exit(1);
      }
      if (iVar1 != 3) break;
      if (2 < param_1) {
        puVar3 = auStack_80;
        uVar4 = *(undefined4 *)(param_2 + 8);
        FUN_00010a9c(puVar3,"network_utils","network_utils","getLocalAddrIpv4",1);
        uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_68 = 0;
        local_64 = 0;
        local_34 = 0;
        local_54 = 0;
        local_4c = 0;
        local_44 = 0;
        local_3c = 0;
        uStack_30 = 0;
        uStack_50 = uStack_60;
        uStack_48 = uStack_60;
        uStack_40 = uStack_60;
        uStack_38 = uStack_60;
        uStack_2c = uStack_60;
        iVar1 = Network_getLocalAddrIpv4(uVar4,auStack_90,&local_68,0x40);
        if (iVar1 < 0) {
          __android_log_print(4,"network_utils","Get %s\'s ipv4 address fail",uVar4);
        }
        else {
          __android_log_print(4,"network_utils","Get %s\'s ipv4 address success, Result[%s]",uVar4,
                              &local_68);
        }
        goto LAB_0001094a;
      }
LAB_000107fe:
      FUN_00010a7c();
    }
    if (iVar1 == 4) {
      if (2 < param_1) {
        puVar3 = auStack_80;
        uVar4 = *(undefined4 *)(param_2 + 8);
        FUN_00010a9c(puVar3,"network_utils","network_utils","getLocalAddrIpv6",1);
        uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_68 = 0;
        local_64 = 0;
        local_34 = 0;
        local_54 = 0;
        local_4c = 0;
        local_44 = 0;
        local_3c = 0;
        uStack_30 = 0;
        uStack_50 = uStack_60;
        uStack_48 = uStack_60;
        uStack_40 = uStack_60;
        uStack_38 = uStack_60;
        uStack_2c = uStack_60;
        iVar1 = Network_getLocalAddrIpv6(uVar4,auStack_90,&local_68,0x40);
        if (iVar1 < 0) {
          __android_log_print(4,"network_utils","Get %s\'s ipv6 address fail",uVar4);
        }
        else {
          __android_log_print(4,"network_utils","Get %s\'s ipv6 address success, Result[%s]",uVar4,
                              &local_68);
        }
        goto LAB_0001094a;
      }
      goto LAB_000107fe;
    }
    if ((iVar1 != 2) || (param_1 < 4)) goto LAB_000107fe;
    uVar4 = *(undefined4 *)(param_2 + 8);
    uVar5 = *(undefined4 *)(param_2 + 0xc);
    puVar3 = &local_68;
    FUN_00010a9c(puVar3,"network_utils","network_utils","setLocalAddrIpv4",1);
    iVar1 = Network_setLocalAddrIpv4(uVar4,uVar5);
    if (iVar1 < 0) {
      pcVar2 = "Set %s\'s ip address to %s fail";
    }
    else {
      pcVar2 = "Set %s\'s ip address to %s success";
    }
    __android_log_print(4,"network_utils",pcVar2,uVar4,uVar5);
LAB_0001094a:
    FUN_00010b98(puVar3);
  } while( true );
}

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x107c5,in_stack_00000000,&uStack00000004,0x10c0d,&DAT_00010c4d,param_1);

  abort();
}

void FUN_000109ec(void)

{
  __gmon_start__();
  return;
}

void FUN_00010a10(void)

{
  return;
}

void FUN_00010a34(void)

{
  return;
}

void _FINI_0(void)

{
  if (DAT_0002205c == '\0') {
    FUN_00010a10();
    DAT_0002205c = '\x01';
  }
  return;
}

void _INIT_0(void)

{
  return;
}

void FUN_00010a7c(void)

{
  (*(code *)&LAB_000107b8)
            ("Usage: nw_utils [options] [value]\nOptions:\n\n--sip4 xxx yyy\n    Set IPv4 address.\n    xxx: Net device name,(ifName, Such as wlan0).\n    yyy: IP address, Format example: 192.168.0.1\n--gip4 xxx\n    Get IPv4 address.\n    xxx: Net device name,(ifName, Such as wlan0).\n--gip6 xxx\n    Get IPv6 address.\n    xxx: Net device name,(ifName, Such as wlan0).\n\n"
             ,stderr);
  return;
}

String8 * FUN_00010a9c(String8 *param_1,char *param_2,char *param_3,char *param_4,String8 param_5)

{
  char *pcVar1;
  uint __line;
  char *pcVar2;
  char *pcVar3;

  pcVar1 = param_2;
  pcVar2 = param_3;
  pcVar3 = param_4;
  android::String8::String8(param_1,param_2);
  android::String8::String8(param_1 + 4,param_3);
  android::String8::String8(param_1 + 8,param_4);
  param_1[0xc] = param_5;
  if (param_2 == (char *)0x0) {
    __line = 0xf;
    pcVar1 = "tag";
  }
  else if (param_3 == (char *)0x0) {
    __line = 0x10;
    pcVar1 = "file";
  }
  else {
    if (param_4 != (char *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (param_5 == (String8)0x0) {
        __android_log_print(2,*(undefined4 *)param_1,"[%s][%s] [-IN-]\n",
                            *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),pcVar1,pcVar2,
                            pcVar3);
      }
      else {
        gettimeofday((timeval *)(param_1 + 0x10),(__timezone_ptr_t)0x0);
        __android_log_print(2,*(undefined4 *)param_1,"[%s][%s] [-IN-] time[%lds][%ldus]\n",
                            *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                            *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),pcVar3);
      }
      return param_1;
    }
    __line = 0x11;
    pcVar1 = "function";
  }

  __assert_fail(pcVar1,"../../Log/AutoTrace.h",__line,
                "AutoTrace::AutoTrace(const char*, const char*, const char*, bool)");
}

String8 * FUN_00010b98(String8 *param_1)

{
  timeval local_10;

  if (param_1[0xc] == (String8)0x0) {
    __android_log_print(2,*(undefined4 *)param_1,"[%s][%s] [-OUT-]\n",*(undefined4 *)(param_1 + 4),
                        *(undefined4 *)(param_1 + 8));
  }
  else {
    local_10.tv_sec = 0;
    local_10.tv_usec = 0;
    gettimeofday(&local_10,(__timezone_ptr_t)0x0);
    __android_log_print(2,*(undefined4 *)param_1,
                        "[%s][%s] [-OUT-] time[%lds][%ldus] duration[%lds][%ldus]\n",
                        *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),local_10.tv_sec,
                        local_10.tv_usec,local_10.tv_sec - *(int *)(param_1 + 0x10),
                        local_10.tv_usec - *(int *)(param_1 + 0x14));
  }
  android::String8::~String8(param_1 + 8);
  android::String8::~String8(param_1 + 4);
  android::String8::~String8(param_1);
  return param_1;
}

void FUN_00010c0c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  _DT_INIT();
  puVar2 = (undefined4 *)0x21e64;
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
