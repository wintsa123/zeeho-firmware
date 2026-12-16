// 功能：实现 thunk_FUN_00097d3a：处理相关业务逻辑；根据条件分支处理，使用常量 0x00097d4a，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：thunk_FUN_00097d3a
// 地址：0x97dd6
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_00097d3a(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar2 = *param_1;
  if (iVar2 == 1) {
    UNRECOVERED_JUMPTABLE = *(code **)param_1[1];
  }
  else {
    if (iVar2 == 2) {
      return 1;
    }
    if (iVar2 != 0) {
      return 0;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(param_1[1] + 4);
  }
                    /* WARNING: Could not recover jumptable at 0x00097d4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
