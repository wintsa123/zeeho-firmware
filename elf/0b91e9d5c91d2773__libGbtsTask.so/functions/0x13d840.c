// 功能：实现 CsrBtFwrite：处理相关业务逻辑；调用 CsrFileWrite、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtFwrite
// 地址：0x13d840
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtFwrite(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  iVar1 = CsrFileWrite(param_1,param_3 * param_2,param_4,&local_18);
  if (iVar1 != 0) {
    local_18 = 0;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_18);
  }
  return;
}
