// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_uidiv、__stack_chk_fail，根据条件分支处理。
// 名称：FUN_002e28ec
// 地址：0x2e28ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002e28ec(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  uVar3 = 0x1dU - param_2 & 0xff;
  if (uVar3 <= param_1) {
    param_1 = uVar3;
  }
  if (param_1 < param_3) {
    uVar3 = 0;
  }
  else {
    iVar2 = __aeabi_uidiv(param_1,param_3);
    uVar3 = iVar2 * param_3 & 0xff;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
