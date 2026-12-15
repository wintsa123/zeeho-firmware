// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、getpid、fprintf、FUN_0001b8c0、strlen，使用字符串 "ml->lockfile"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_0001bb34
// 地址：0x1bb34
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bb34(int *param_1,int param_2)

{
  FILE *pFVar1;
  size_t sVar2;
  int iVar3;
  __pid_t _Var4;
  undefined4 uVar5;
  char *pcVar6;

  pFVar1 = stderr;
  if (param_1 == (int *)0x0) {
    uVar5 = 0xffffffea;
  }
  else {
    pcVar6 = (char *)*param_1;
    if (pcVar6 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("ml->lockfile","libmount/src/lock.c",0x8f,"mnt_lock_use_simplelock");
    }
    if ((int)(DAT_00058808 << 0x1b) < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","LOCKS");
      if (param_2 == 0) {
        pcVar6 = "DISABLED";
      }
      else {
        pcVar6 = "ENABLED";
      }
      FUN_0001b8c0(param_1,"flock: %s",pcVar6);
      pcVar6 = (char *)*param_1;
    }
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xfb | (param_2 != 0) << 2;
    sVar2 = strlen(pcVar6);
    if (sVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("sz","libmount/src/lock.c",0x95,"mnt_lock_use_simplelock");
    }
    if ((int)((uint)*(byte *)(param_1 + 3) << 0x1d) < 0) {
      if (pcVar6[sVar2 - 1] == '~') {
        builtin_strncpy(pcVar6 + (sVar2 - 1),".loc",4);
        (pcVar6 + sVar2 + 3)[0] = 'k';
        (pcVar6 + sVar2 + 3)[1] = '\0';
      }
    }
    else if (4 < sVar2) {
      iVar3 = memcmp(pcVar6 + (sVar2 - 5),".lock",5);
      if (iVar3 == 0) {
        (pcVar6 + (sVar2 - 5))[0] = '~';
        (pcVar6 + (sVar2 - 5))[1] = '\0';
        if ((DAT_00058808 & 0x10) == 0) {
          return 0;
        }
        goto LAB_0001bbd0;
      }
    }
    uVar5 = 0;
    if ((DAT_00058808 & 0x10) != 0) {
LAB_0001bbd0:
      pFVar1 = stderr;
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","LOCKS");
      FUN_0001b8c0(param_1,"new lock filename: \'%s\'",*param_1);
      return 0;
    }
  }
  return uVar5;
}
