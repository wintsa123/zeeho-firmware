// 功能：实现 _dl_mcount_wrapper_check：检查条件或比较数据并返回判断结果；根据条件分支处理，使用常量 0x41e2c12a。
// 名称：_dl_mcount_wrapper_check
// 地址：0x41e2c100
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dl_mcount_wrapper_check(void)

{
  if (_DAT_41e65508 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41e2c12a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_41e651a8)();
  return;
}
