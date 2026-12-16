// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "m != NULL"，并访问全局量 DAT_0004df64，根据条件分支处理。
// 名称：FUN_00011d0c
// 地址：0x11d0c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00011d0c(int param_1,int param_2)

{
  int *piVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m != NULL","mDNSPosix.c",0x21a,"mDNSPlatformInterfaceIDfromInterfaceIndex");
  }
  if (param_2 == -1) {
    piVar1 = &DAT_0004df64;
  }
  else if (param_2 == -3) {
    piVar1 = &DAT_0004df5c;
  }
  else {
    if (param_2 != 0) {
      piVar1 = *(int **)(param_1 + 0x2178);
      while( true ) {
        if (piVar1 == (int *)0x0) {
          return 0;
        }
        if (piVar1[0x582] == param_2) break;
        piVar1 = (int *)*piVar1;
      }
      return (int)piVar1;
    }
    piVar1 = &DAT_0004df6c;
  }
  return *piVar1;
}
