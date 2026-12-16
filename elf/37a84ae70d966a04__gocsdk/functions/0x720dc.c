// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000720b4、__stack_chk_fail，根据条件分支处理。
// 名称：FUN_000720dc
// 地址：0x720dc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000720dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  iVar1 = __stack_chk_guard;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_000720b4(param_1,&uStack_c,0x7ec,__stack_chk_guard,&uStack_c);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
