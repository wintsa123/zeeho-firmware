// 功能：实现 CsrBtFtell：处理相关业务逻辑；调用 CsrFileTell、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtFtell
// 地址：0x13d98c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtFtell(undefined4 param_1)

{
  int iVar1;
  undefined4 local_10;
  int local_c;

  local_c = __stack_chk_guard;
  iVar1 = CsrFileTell(param_1,&local_10);
  if (iVar1 != 0) {
    local_10 = 0xffffffff;
  }
  if (local_c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_10);
  }
  return;
}
