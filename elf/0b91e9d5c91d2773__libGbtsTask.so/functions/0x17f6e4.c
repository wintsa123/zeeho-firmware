// 功能：实现 CsrBtSppMapSecurityOutLevel：处理相关业务逻辑；调用 CsrBtScSetSecOutLevel、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtSppMapSecurityOutLevel
// 地址：0x17f6e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppMapSecurityOutLevel(undefined4 param_1)

{
  undefined2 local_1e;
  int local_1c;

  local_1e = 0;
  local_1c = __stack_chk_guard;
  CsrBtScSetSecOutLevel(&local_1e,param_1,0,0,0,1);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_1e);
  }
  return;
}
