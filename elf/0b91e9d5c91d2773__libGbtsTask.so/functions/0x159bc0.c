// 功能：实现 CsrBtObexGetSingleResponseModeParameter：查询、读取或获取所需数据；调用 FUN_00159890、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtObexGetSingleResponseModeParameter
// 地址：0x159bc0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtObexGetSingleResponseModeParameter(undefined4 param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  undefined1 auStack_1e [2];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = FUN_00159890(param_1,param_2,auStack_1e,0x97,0,0);
  if (iVar1 != 0) {
    *param_3 = *(undefined1 *)(param_2 + iVar1 + 1);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1 != 0);
  }
  return;
}
