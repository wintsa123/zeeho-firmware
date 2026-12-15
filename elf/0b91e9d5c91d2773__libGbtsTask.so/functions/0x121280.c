// 功能：实现 CsrBtHfBuildLocalHfIndicatorList：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfBuildLocalHfIndicatorList
// 地址：0x121280
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfBuildLocalHfIndicatorList(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)CsrPmemAlloc(4);
  *(undefined1 *)puVar2 = 0;
  *(undefined1 *)((int)puVar2 + 1) = 0;
  *(undefined1 *)((int)puVar2 + 2) = 0;
  *(undefined1 *)((int)puVar2 + 3) = 0;
  *puVar2 = *(undefined4 *)(param_1 + 0xf50);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
