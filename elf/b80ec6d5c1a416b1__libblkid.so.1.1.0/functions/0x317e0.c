// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000303a8、FUN_00030e24、__errno_location、FUN_0003545c、getpid，使用字符串 "loop/sizelimit"，并访问全局量 LAB_0003180c，根据条件分支处理。
// 名称：FUN_000317e0
// 地址：0x317e0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_000317e0(int param_1,undefined4 *param_2)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  __pid_t param2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;

  iVar1 = FUN_000303a8();
  if (iVar1 == 0) {
    uVar4 = *(uint *)(param_1 + 0x98);
    iVar1 = -0x16;
joined_r0x00031848:
    if ((uVar4 & 0x40) != 0) goto LAB_0003180c;
    iVar1 = 0;
    iVar2 = FUN_00030e24(param_1);
    if (iVar2 == 0) {
      piVar3 = __errno_location();
      iVar1 = -*piVar3;
      goto LAB_0003180c;
    }
    if (param_2 != (undefined4 *)0x0) {
      uVar5 = *(undefined4 *)(iVar2 + 0x24);
      *param_2 = *(undefined4 *)(iVar2 + 0x20);
      param_2[1] = uVar5;
      goto LAB_0003180c;
    }
  }
  else {
    iVar1 = FUN_0003545c(iVar1,param_2,"loop/sizelimit");
    if (iVar1 != 0) {
      uVar4 = *(uint *)(param_1 + 0x98);
      goto joined_r0x00031848;
    }
  }
  iVar1 = 0;
LAB_0003180c:
  param0 = stderr;
  if (DAT_0004f8a4 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
    FUN_0003034c(param_1,"get_sizelimit [rc=%d]",iVar1);
    return iVar1;
  }
  return iVar1;
}
