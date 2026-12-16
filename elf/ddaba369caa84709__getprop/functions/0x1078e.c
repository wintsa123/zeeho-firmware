// 功能：内部函数：中止执行流程或报告断言失败；调用 realloc、abort，操作全局量 LAB_000107d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001078e
// 地址：0x1078e
// 组件：getprop
// 反编译器：Ghidra 12.2

void FUN_0001078e(int *param_1,undefined4 param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *param_1;
  if (iVar2 < param_1[1]) {
LAB_000107d0:
    iVar2 = *param_1;
    *param_1 = iVar2 + 1;
    *(undefined4 *)(param_1[2] + iVar2 * 4) = param_2;
    return;
  }
  iVar4 = param_1[1];
  if (0 < 0x1fffffff - iVar2) {
    do {
      iVar3 = iVar4 + (iVar4 >> 2) + 4;
      if (iVar3 < iVar4) {
        iVar3 = 0x1fffffff;
      }
      else if (0x1ffffffe < iVar3) {
        iVar3 = 0x1fffffff;
      }
      iVar4 = iVar3;
    } while (iVar3 <= iVar2);
    pvVar1 = realloc((void *)param_1[2],iVar3 << 2);
    if (pvVar1 != (void *)0x0) {
      param_1[1] = iVar3;
      param_1[2] = (int)pvVar1;
      goto LAB_000107d0;
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}
