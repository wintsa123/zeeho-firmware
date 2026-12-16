// 功能：实现 CsrBtGetCwd：查询、读取或获取所需数据；调用 CsrDirGetCurrentWorkingDir、CsrUtf8StrNCpyZero、CsrPmemFree、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtGetCwd
// 地址：0x13dbf0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGetCwd(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  iVar1 = CsrDirGetCurrentWorkingDir(&local_18);
  if (iVar1 == 0) {
    CsrUtf8StrNCpyZero(param_1,local_18,param_2);
    CsrPmemFree(local_18);
  }
  else {
    param_1 = 0;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
