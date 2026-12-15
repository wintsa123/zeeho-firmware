// 功能：实现 MsbcInitPLC：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：MsbcInitPLC
// 地址：0x2ef7ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void MsbcInitPLC(int param_1)

{
  int iVar1;
  undefined2 *puVar2;

  puVar2 = (undefined2 *)(param_1 + -2);
  *(undefined4 *)(param_1 + 0x448) = 0;
  *(undefined2 *)(param_1 + 0x446) = 0;
  iVar1 = __stack_chk_guard;
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
  } while (puVar2 != (undefined2 *)(param_1 + 0x334));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
