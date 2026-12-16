// 功能：内部函数：中止执行流程或报告断言失败；调用 realloc、__assert_fail，使用字符串 "newlist"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000155d4
// 地址：0x155d4
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

void FUN_000155d4(int *param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar5 = param_1[1];
  if (0 < iVar5) {
    iVar2 = 0;
    piVar3 = (int *)*param_1;
    do {
      if (*piVar3 == 0) {
        *piVar3 = param_2;
        return;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar5 != iVar2);
  }
  pvVar1 = realloc((int *)*param_1,(iVar5 + 8) * 4);
  if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("newlist","collection.c",0x3f,"collection_add");
  }
  iVar4 = param_1[1];
  *param_1 = (int)pvVar1;
  iVar2 = iVar4 * 4;
  iVar5 = iVar2 + 0x20;
  while( true ) {
    *(undefined4 *)((int)pvVar1 + iVar2) = 0;
    iVar2 = iVar2 + 4;
    if (iVar2 == iVar5) break;
    pvVar1 = (void *)*param_1;
  }
  *(int *)(*param_1 + iVar4 * 4) = param_2;
  param_1[1] = iVar4 + 8;
  return;
}
