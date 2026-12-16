// 功能：实现 bslDataHandler：处理相关业务逻辑；调用 handleBslDataInd、__stack_chk_fail、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：bslDataHandler
// 地址：0x10601c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void bslDataHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x14);
  handleBslDataInd(iVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*(undefined4 *)(iVar2 + 0x14));
  return;
}
