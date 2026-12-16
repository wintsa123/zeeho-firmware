// 功能：实现 CsrBtCmPropgateModeChangeEvents：处理相关业务逻辑；调用 FUN_001a7948、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmPropgateModeChangeEvents
// 地址：0x1a7f6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPropgateModeChangeEvents(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = 0xc;
  if (*(char *)(param_3 + 4) != '\0') {
    uVar2 = 0;
  }
  FUN_001a7948(param_2,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc),
               *(undefined2 *)(param_3 + 0x12),*(undefined1 *)(param_3 + 0x10),
               *(char *)(param_3 + 4),uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
