// 功能：通过表中偏移 0xc 处的函数指针转发调用。
// 名称：FUN_0001d664
// 地址：0x1d664
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_0001d664(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001d668. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xc))();
  return;
}
