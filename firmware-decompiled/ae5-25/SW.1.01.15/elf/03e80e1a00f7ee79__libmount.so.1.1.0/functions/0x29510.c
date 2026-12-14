// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、mnt_fs_get_srcpath、mnt_context_switch_target_ns、access、mnt_context_get_cache，使用字符串 "type"，并访问全局量 LAB_00029576，根据条件分支处理。
// 名称：FUN_00029510
// 地址：0x29510
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00029510(int param_1,undefined4 *param_2)

{
  FILE *param0;
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  __pid_t param2;
  int local_24 [2];

  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("type","libmount/src/context.c",0x7c6,"mnt_context_guess_srcpath_fstype");
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x7c7,"mnt_context_guess_srcpath_fstype");
  }
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *param_2 = 0;
  pcVar2 = (char *)mnt_fs_get_srcpath(uVar1);
  if (pcVar2 == (char *)0x0) {
    return 0;
  }
  iVar3 = mnt_context_switch_target_ns(param_1);
  if (iVar3 == 0) {
    return 0xffffec6f;
  }
  iVar4 = access(pcVar2,0);
  param0 = stderr;
  if (iVar4 == 0) {
    iVar6 = mnt_context_get_cache(param_1);
    local_24[0] = iVar4;
    pcVar2 = (char *)mnt_get_fstype(pcVar2,local_24,iVar6);
    uVar1 = 0;
    if (local_24[0] != 0) {
      uVar1 = 0xffffec72;
    }
    *param_2 = pcVar2;
    if (pcVar2 != (char *)0x0 && iVar6 != 0) {
      pcVar2 = strdup(pcVar2);
      *param_2 = pcVar2;
      if (pcVar2 == (char *)0x0) {
        uVar1 = 0xfffffff4;
      }
    }
    goto LAB_00029576;
  }
  if (DAT_00058808 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    FUN_000264f4(param_1,"access(%s) failed [%m]",pcVar2);
  }
  pcVar5 = strchr(pcVar2,0x3a);
  if (pcVar5 == (char *)0x0) {
    if ((*pcVar2 == '/') && (pcVar2[1] == '/')) {
      pcVar2 = strdup("cifs");
      *param_2 = pcVar2;
      goto joined_r0x000295e2;
    }
  }
  else {
    pcVar2 = strdup("nfs");
    *param_2 = pcVar2;
joined_r0x000295e2:
    if (pcVar2 == (char *)0x0) {
      uVar1 = 0xfffffff4;
      goto LAB_00029576;
    }
  }
  uVar1 = 0;
LAB_00029576:
  iVar3 = mnt_context_switch_ns(param_1,iVar3);
  if (iVar3 == 0) {
    return 0xffffec6f;
  }
  return uVar1;
}
