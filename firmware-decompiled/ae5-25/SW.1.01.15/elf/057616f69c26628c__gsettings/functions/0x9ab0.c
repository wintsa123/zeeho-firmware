// 功能：功能未能确认；可见对 g_print 的调用。
// 名称：FUN_00009ab0
// 地址：0x9ab0
// 组件：gsettings
// 反编译器：Ghidra 12.2

void FUN_00009ab0(int param_1)

{
  int local_c;

  for (local_c = 0; *(int *)(param_1 + local_c * 4) != 0; local_c = local_c + 1) {
    g_print(&DAT_0000c854,*(undefined4 *)(param_1 + local_c * 4));
  }
  return;
}
