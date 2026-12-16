// 功能：实现 CsrBtFopen：处理相关业务逻辑；调用 FUN_0013d6d4、CsrFileOpen、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtFopen
// 地址：0x13d734
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtFopen(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  uVar1 = FUN_0013d6d4(param_2);
  iVar2 = CsrFileOpen(&local_18,param_1,uVar1,3);
  if (iVar2 != 0) {
    local_18 = 0;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_18);
  }
  return;
}
