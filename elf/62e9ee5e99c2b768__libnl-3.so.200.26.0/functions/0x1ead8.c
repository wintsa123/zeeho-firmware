// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 pthread_mutex_lock、getenv、strtol、sysconf、strncpy，使用字符串 "HZ"，并访问全局量 DAT_000354b4，根据条件分支处理。
// 名称：FUN_0001ead8
// 地址：0x1ead8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0001ead8(void)

{
  char *pcVar1;
  long lVar2;
  FILE *__stream;
  int iVar3;
  int *piVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  undefined4 uStack_1048;
  undefined4 uStack_1044;
  int local_1040;
  long local_103c;
  pthread_mutex_t local_1038;
  char acStack_1020 [4100];

  local_1038.__data.__count = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_1038.__data.__owner = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_1038.__data.__kind = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_1038.__data.__lock = 0;
  local_1038.__data.__nusers = 0;
  if ((DAT_000354b4 != 1) &&
     (local_1038.__data.field5_0x14 = local_1038.__data.__count, pthread_mutex_lock(&local_1038),
     DAT_000354b4 != 1)) {
    pcVar1 = getenv("HZ");
    if ((pcVar1 == (char *)0x0) ||
       (lVar2 = strtol(pcVar1,(char **)0x0,0),
       0xfffffffc < lVar2 + 0x7fffffffU && lVar2 != 0x7ffffffe)) {
      DAT_00035398 = sysconf(2);
    }
    else {
      DAT_00035398 = lVar2;
    }
    DAT_0003539c = DAT_00035398;
    pcVar1 = getenv("TICKS_PER_USEC");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = getenv("PROC_NET_PSCHED");
      if (pcVar1 == (char *)0x0) {
        pcVar1 = getenv("PROC_ROOT");
        if (pcVar1 == (char *)0x0) {
          strncpy(acStack_1020,"/proc/net/psched",0xfff);
        }
        else {
          snprintf(acStack_1020,0x1000,"%s/net/psched",pcVar1);
        }
      }
      else {
        snprintf(acStack_1020,0x1000,"%s",pcVar1);
      }
      __stream = fopen(acStack_1020,"re");
      if (__stream != (FILE *)0x0) {
        iVar3 = __isoc99_fscanf(__stream,"%08x %08x %08x %08x",&uStack_1048,&uStack_1044,&local_1040
                                ,&local_103c);
        if (iVar3 != 4) {
          if (0 < nl_debug) {
            piVar4 = __errno_location();
            iVar3 = *piVar4;
            fprintf(stderr,
                    "DBG<1>%20s:%-4u %s: Fatal error: can not read psched settings from \"%s\". Try to set TICKS_PER_USEC, PROC_NET_PSCHED or PROC_ROOT environment variables\n"
                    ,"lib/utils.c",0x1e5,"get_psched_settings",acStack_1020);
            *piVar4 = iVar3;
          }
                    /* WARNING: Subroutine does not return */
          exit(1);
        }
        dVar6 = (double)VectorUnsignedToFloat(uStack_1048,(byte)(in_fpscr >> 0x16) & 3);
        if (local_1040 == 1000000) {
          DAT_0003539c = local_103c;
        }
        dVar5 = (double)VectorUnsignedToFloat(uStack_1044,(byte)(in_fpscr >> 0x16) & 3);
        DAT_000353a0 = dVar6 / dVar5;
        fclose(__stream);
      }
    }
    else {
      DAT_000353a0 = strtod(pcVar1,(char **)0x0);
    }
    DAT_000354b4 = 1;
    pthread_mutex_unlock(&local_1038);
  }
  return;
}
