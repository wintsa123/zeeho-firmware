// 功能：实现 scAppRestoreState：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：scAppRestoreState
// 地址：0x13f6c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void scAppRestoreState(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_2;
  *param_2 = *param_1;
  *param_1 = uVar1;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
