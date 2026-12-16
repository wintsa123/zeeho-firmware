// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_000226f0、fprintf、FUN_000124fa，使用字符串 "m != NULL"，并访问全局量 DAT_0007ab7c，根据条件分支处理。
// 名称：FUN_00012734
// 地址：0x12734
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00012734(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m != NULL","mDNSPosix.c",0x254,"ClearInterfaceList");
  }
  while (iVar1 = *(int *)(param_1 + 0x2178), iVar1 != 0) {
    FUN_000226f0(param_1,iVar1,0);
    if (0 < DAT_0007ab7c) {
      fprintf(stderr,"Deregistered interface %s\n",*(char **)(iVar1 + 0x1600));
    }
    FUN_000124fa(iVar1);
  }
  DAT_0007ab70 = iVar1;
  DAT_0007ab68 = iVar1;
  DAT_0007ab6c = iVar1;
  return;
}
