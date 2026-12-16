// 功能：实现 rfc_flush_prim_queue：复制、移动或整理数据；调用 rfc_free_primitive、CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rfc_flush_prim_queue
// 地址：0x27fb54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_flush_prim_queue(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  iVar1 = __stack_chk_guard;
  iVar3 = *param_1;
  piVar4 = *(int **)(iVar3 + 0x10);
  if (*(int **)(iVar3 + 0x10) != (int *)0x0) {
    do {
      piVar5 = (int *)*piVar4;
      rfc_free_primitive(piVar4[1]);
      CsrPmemFree(piVar4);
      piVar4 = piVar5;
    } while (piVar5 != (int *)0x0);
    iVar3 = *param_1;
  }
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
