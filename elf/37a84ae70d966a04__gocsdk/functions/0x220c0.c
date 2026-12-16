// 功能：实现 delay_pair_handle：解析输入并执行相应处理流程；调用 gap_bond_req、__stack_chk_fail、CsrPmemFree，操作全局量 DAT_000c0524、DAT_000c0528，根据条件分支处理。
// 名称：delay_pair_handle
// 地址：0x220c0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void delay_pair_handle(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  DAT_000c0524 = 0;
  DAT_000c0528 = 0;
  gap_bond_req(param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_2);
  return;
}
