// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtCml2caRegisterReq_struct、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015b5f8
// 地址：0x15b5f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015b5f8(undefined2 *param_1)

{
  int iVar1;

  *(undefined1 *)(param_1 + 8) = 6;
  *(undefined1 *)((int)param_1 + 0xf) = *(undefined1 *)(param_1 + 7);
  *(undefined1 *)(param_1 + 7) = 2;
  iVar1 = __stack_chk_guard;
  CsrBtCml2caRegisterReq_struct(*param_1,0,8,0,*(undefined1 *)(param_1 + 1));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
