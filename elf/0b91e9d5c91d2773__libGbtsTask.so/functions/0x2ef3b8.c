// 功能：实现 sbc_parse：解析输入并执行相应处理流程；调用 sbc_decode、__stack_chk_fail，根据条件分支处理。
// 名称：sbc_parse
// 地址：0x2ef3b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_parse(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  sbc_decode();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
