// 功能：实现 CsrBtScCmLeEventConnectionIndHandler：处理相关业务逻辑；调用 tbdaddr_eq、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_00188632，根据条件分支处理，包含循环遍历。
// 名称：CsrBtScCmLeEventConnectionIndHandler
// 地址：0x1885d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScCmLeEventConnectionIndHandler(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0x20);
  if (*(char *)(iVar6 + 2) == '\0') {
    if (*(undefined4 **)(param_1 + 0x1ac) != (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)(param_1 + 0x1ac);
      puVar5 = (undefined4 *)(param_1 + 0x1ac);
      do {
        puVar4 = puVar2;
        iVar3 = tbdaddr_eq(puVar4 + 1,iVar6 + 4);
        if (iVar3 != 0) {
          *puVar5 = *puVar4;
          if (iVar1 == __stack_chk_guard) {
            CsrPmemFree(puVar4);
            return;
          }
          goto LAB_00188632;
        }
        puVar2 = (undefined4 *)*puVar4;
        puVar5 = puVar4;
      } while ((undefined4 *)*puVar4 != (undefined4 *)0x0);
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00188632:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
