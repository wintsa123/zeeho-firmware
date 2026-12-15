// 功能：实现 CsrBtCmEirInitData：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmEirInitData
// 地址：0x19ad20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmEirInitData(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0x108) == 0) {
    puVar2 = (undefined4 *)CsrPmemAlloc(0x28);
    *puVar2 = 0;
    puVar2[6] = 0;
    *(undefined2 *)((int)puVar2 + 10) = 0;
    *(undefined1 *)(puVar2 + 3) = 0;
    puVar2[4] = 0;
    *(undefined2 *)(puVar2 + 2) = 0;
    puVar2[1] = 0;
    *(undefined2 *)(puVar2 + 7) = 0;
    puVar2[8] = 0;
    *(undefined1 *)(puVar2 + 9) = 0;
    *(undefined1 *)(puVar2 + 5) = 0;
    *(undefined4 **)(param_1 + 0x108) = puVar2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
