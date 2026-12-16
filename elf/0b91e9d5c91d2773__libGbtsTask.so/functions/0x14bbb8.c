// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtSdcGetBoolDirect、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0014bbb8
// 地址：0x14bbb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0014bbb8(int param_1)

{
  int iVar1;
  char local_1d;
  int local_1c;

  local_1d = '\0';
  local_1c = __stack_chk_guard;
  iVar1 = CsrBtSdcGetBoolDirect
                    (*(undefined2 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),0x204,&local_1d
                    );
  if ((iVar1 != 0) && (local_1d != '\0')) {
    local_1d = '\0';
    *(byte *)(param_1 + 0x76) = *(byte *)(param_1 + 0x76) | 1;
  }
  iVar1 = CsrBtSdcGetBoolDirect
                    (*(undefined2 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),0x205,&local_1d
                    );
  if ((iVar1 != 0) && (local_1d != '\0')) {
    *(byte *)(param_1 + 0x76) = *(byte *)(param_1 + 0x76) | 2;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
