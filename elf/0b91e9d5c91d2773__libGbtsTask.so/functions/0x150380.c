// 功能：实现 CsrSbcInitDecoder：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrSbcInitDecoder
// 地址：0x150380
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSbcInitDecoder(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  piVar4 = *(int **)(param_1 + 0x18);
  iVar2 = *piVar4;
  puVar3 = (undefined4 *)(iVar2 + -4);
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
  } while (puVar3 != (undefined4 *)(iVar2 + 0x27c));
  iVar2 = piVar4[1];
  puVar3 = (undefined4 *)(iVar2 + -4);
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
  } while (puVar3 != (undefined4 *)(iVar2 + 0x27c));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
