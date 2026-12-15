// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、strlen、FUN_0001c614、strncmp，使用字符串 "name"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c9a4
// 地址：0x1c9a4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0001c9a4(int param_1,char *param_2,undefined4 *param_3)

{
  char *pcVar1;
  size_t sVar2;
  size_t __n;
  int iVar3;
  int iStack_34;
  char *local_30;
  size_t local_2c [2];

  if (param_1 == 0) {
    return 1;
  }
  iStack_34 = param_1;
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("name","libmount/src/optstr.c",0x87,"mnt_optstr_locate_option");
  }
  __n = strlen(param_2);
  do {
    iVar3 = FUN_0001c614(&iStack_34,&local_30,local_2c,param_3 + 2,param_3 + 3);
    sVar2 = local_2c[0];
    pcVar1 = local_30;
    if (iVar3 != 0) {
      return iVar3;
    }
  } while ((local_2c[0] != __n) || (iVar3 = strncmp(local_30,param_2,__n), iVar3 != 0));
  *param_3 = pcVar1;
  if (*(char *)(iStack_34 + -1) == ',') {
    iStack_34 = iStack_34 + -1;
  }
  param_3[4] = sVar2;
  param_3[1] = iStack_34;
  return 0;
}
