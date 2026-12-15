// 功能：内部函数：作为内部辅助例程执行数据处理；调用 get_hid_enable、__stack_chk_fail，根据条件分支处理。
// 名称：FUN_00020f88
// 地址：0x20f88
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00020f88(void)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = get_hid_enable();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 == 1);
  }
  return;
}
