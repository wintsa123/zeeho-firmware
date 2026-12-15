// 功能：内部函数：作为内部辅助例程执行数据处理；调用 property_get、fopen64、__errno_location、strerror、__android_log_print，使用字符串 "ro.debuggable"，并访问全局量 DAT_421862a3，根据条件分支处理。
// 名称：FUN_421847d0
// 地址：0x421847d0
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 FUN_421847d0(void)

{
  FILE *__stream;
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  char local_1118 [128];
  char acStack_1098 [128];
  char acStack_1018 [4096];

  property_get("ro.debuggable",local_1118,&DAT_421862a3);
  if ((local_1118[0] == '1') || (uVar6 = 0, DAT_421982b5 != '\0')) {
    __stream = fopen64("/proc/self/cmdline","r");
    if (__stream == (FILE *)0x0) {
      piVar4 = __errno_location();
      pcVar1 = strerror(*piVar4);
      __android_log_print(6,"cutils-trace","Error opening /proc/self/cmdline: %s (%d)",pcVar1,
                          *piVar4);
      uVar6 = 0;
    }
    else {
      pcVar1 = fgets(acStack_1018,0x1000,__stream);
      if (pcVar1 == (char *)0x0) {
        piVar4 = __errno_location();
        pcVar1 = strerror(*piVar4);
        __android_log_print(6,"cutils-trace","Error reading cmdline: %s (%d)",pcVar1,*piVar4);
        uVar6 = 0;
      }
      else {
        property_get("debug.atrace.app_cmdlines",acStack_1098,"");
        pcVar1 = acStack_1098;
        while( true ) {
          pcVar2 = strchr(pcVar1,0x2c);
          pcVar5 = pcVar2;
          if (pcVar2 != (char *)0x0) {
            pcVar5 = pcVar2 + 1;
            *pcVar2 = '\0';
          }
          iVar3 = strcmp(acStack_1018,pcVar1);
          if (iVar3 == 0) break;
          uVar6 = 0;
          if (pcVar5 == (char *)0x0) goto LAB_4218484c;
          pcVar1 = pcVar5;
        }
        uVar6 = 1;
      }
LAB_4218484c:
      fclose(__stream);
    }
  }
  return uVar6;
}
