// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001a304、getpid、fprintf、FUN_0001f75c、probefunc，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_0001f8c8
// 地址：0x1f8c8
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0001f8c8(int param_1,undefined4 *param_2,int param_3)

{
  FILE *pFVar1;
  __pid_t _Var2;
  code *pcVar3;
  int iVar4;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  local_2c = (undefined4 *)0x0;
  if ((*(uint *)(param_1 + 0x10) == 0 && *(int *)(param_1 + 0x14) == 0) ||
     ((((param_2[3] != 0 &&
        (*(int *)(param_1 + 0x14) == 0 && *(uint *)(param_1 + 0x10) < (uint)param_2[3])) ||
       (*(int *)(param_1 + 0x30) << 0x1b < 0)) ||
      (iVar4 = FUN_0001a304(param_1,param_2,&local_28,&local_2c), pFVar1 = stderr, iVar4 != 0)))) {
    iVar4 = 1;
  }
  else {
    pcVar3 = (code *)param_2[4];
    iVar4 = 0;
    if (pcVar3 != (code *)0x0) {
      if (DAT_0004f5b4 << 0x17 < 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
        FUN_0001f75c("%s: ---> call probefunc()",*param_2);
        pcVar3 = (code *)param_2[4];
      }
      iVar4 = (*pcVar3)(param_1,local_2c);
      if (iVar4 < 0) {
        FUN_0001f8c0(param_1);
        FUN_0001f7e8();
        if ((param_3 != 0) && (*(int *)(param_3 + 0xc) == 0)) {
          FUN_00019604(param_1,param_3);
        }
        pFVar1 = stderr;
        if (-1 < DAT_0004f5b4 << 0x17) {
          return iVar4;
        }
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
        FUN_0001f75c("%s probefunc failed, rc %d",*param_2,iVar4);
      }
      else if (((iVar4 == 0) && (param_3 != 0 && local_2c != (undefined4 *)0x0)) &&
              (*(int *)(param_3 + 0xc) == 0)) {
        iVar4 = FUN_0001a6ac(param_1,local_2c[1],local_28,uStack_24,local_2c[1],*local_2c);
      }
      pFVar1 = stderr;
      if (DAT_0004f5b4 << 0x17 < 0) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"libblkid","LOWPROBE");
        FUN_0001f75c("%s: <--- (rc = %d)",*param_2,iVar4);
      }
    }
  }
  return iVar4;
}
