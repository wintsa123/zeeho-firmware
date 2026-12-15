// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtGattReadByUuidCfmSend、CsrCmnListElementRemove、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002dc7f0
// 地址：0x2dc7f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002dc7f0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_3 == 7) {
    CsrBtGattReadByUuidCfmSend
              (*(undefined4 *)(param_2 + 0xc),7,param_4,*(undefined4 *)(param_2 + 8),
               *(int *)(param_2 + 0x10) + 0x10);
    *(undefined4 *)(param_2 + 0x20) = 0;
  }
  iVar2 = __stack_chk_guard;
  if (*(char *)(param_2 + 0x14) == '\x01') {
    if (iVar1 == __stack_chk_guard) {
      CsrCmnListElementRemove(param_1 + 0x10,param_2);
      return;
    }
  }
  else {
    *(undefined1 *)(param_2 + 0x14) = 4;
    *(undefined4 *)(param_2 + 0x24) = 0;
    if (iVar1 == iVar2) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
