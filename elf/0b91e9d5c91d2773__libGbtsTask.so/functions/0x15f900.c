// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0015f858、CsrBtCmL2caDataAbortReq_struct、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015f900
// 地址：0x15f900
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015f900(int param_1)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if (*(char *)(param_1 + 0xcf) != '\x02') {
    uVar1 = *(undefined1 *)(param_1 + 0xe);
    *(undefined1 *)(param_1 + 0xe) = 7;
    *(undefined1 *)(param_1 + 0xf) = uVar1;
    FUN_0015f858(param_1,0xff,0x20);
    return;
  }
  uVar1 = *(undefined1 *)(param_1 + 0xe);
  *(undefined1 *)(param_1 + 0xe) = 0x8c;
  *(undefined1 *)(param_1 + 0xf) = uVar1;
  CsrBtCmL2caDataAbortReq_struct(*(undefined4 *)(param_1 + 0x1c));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
