// 功能：实现 LYM_Initialise：处理相关业务逻辑；调用 timer_start、__stack_chk_fail，操作全局量 DAT_00261bbd，根据条件分支处理。
// 名称：LYM_Initialise
// 地址：0x261cc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void LYM_Initialise(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  LYMCB._4_4_ = 0;
  LYMCB._8_4_ = 0;
  LYMCB._12_4_ = 0;
  LYMCB._16_4_ = 0;
  LYMCB._20_4_ = 0;
  LYMCB._0_4_ = 1;
  LYMCB._24_4_ = 0x60ccf8;
  timer_start(0x48bc88,20000,&DAT_00261bbd,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
