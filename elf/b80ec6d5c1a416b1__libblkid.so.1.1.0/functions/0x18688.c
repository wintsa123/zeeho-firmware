// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 fopen64、fgets、fclose、getpid、fprintf，使用字符串 "/proc/devices"，并访问全局量 LAB_0001877a，根据条件分支处理。
// 名称：FUN_00018688
// 地址：0x18688
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00018688(char *param_1,int param_2)

{
  FILE *pFVar1;
  char *pcVar2;
  int iVar3;
  __pid_t _Var4;
  undefined4 uVar5;
  int local_f0;
  char acStack_ec [68];
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;

  pFVar1 = fopen64("/proc/devices","re");
  if (pFVar1 == (FILE *)0x0) {
LAB_0001877a:
    uVar5 = 0;
  }
  else {
    do {
      pcVar2 = fgets((char *)&local_a8,0x80,pFVar1);
      if (pcVar2 == (char *)0x0) break;
    } while ((((local_a8 != 0x636f6c42) || (local_a4 != 0x6564206b)) || (local_a0 != 0x65636976)) ||
            (local_9c != 0xa3a73));
    do {
      pcVar2 = fgets((char *)&local_a8,0x80,pFVar1);
      if (pcVar2 == (char *)0x0) {
        fclose(pFVar1);
        pFVar1 = stderr;
        if (-1 < DAT_0004f5b4 << 0x19) goto LAB_0001877a;
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libblkid","DEVNO");
        pcVar2 = "is NOT";
        uVar5 = 0;
        goto LAB_000187aa;
      }
      iVar3 = __isoc99_sscanf(&local_a8,"%d %64[^\n ]",&local_f0,acStack_ec);
    } while (((iVar3 != 2) || (local_f0 != param_2)) ||
            (iVar3 = strcmp(acStack_ec,param_1), iVar3 != 0));
    fclose(pFVar1);
    pFVar1 = stderr;
    if (DAT_0004f5b4 << 0x19 < 0) {
      uVar5 = 1;
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libblkid","DEVNO");
      pcVar2 = "is";
LAB_000187aa:
      FUN_00018200("major %d %s associated with \'%s\' driver",param_2,pcVar2,param_1);
      return uVar5;
    }
    uVar5 = 1;
  }
  return uVar5;
}
