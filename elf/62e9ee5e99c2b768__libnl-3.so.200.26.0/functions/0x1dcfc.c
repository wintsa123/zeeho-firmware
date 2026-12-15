// 功能：实现 nl_object_keygen：处理相关业务逻辑；调用 FUN_0001d6c4，根据条件分支处理，读写参数对象字段，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：nl_object_keygen
// 地址：0x1dcfc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_object_keygen(int param_1,undefined4 *param_2)

{
  code *UNRECOVERED_JUMPTABLE;

  if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0001d6c4();
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 4) + 0x2c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    *param_2 = 0;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001dd0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
