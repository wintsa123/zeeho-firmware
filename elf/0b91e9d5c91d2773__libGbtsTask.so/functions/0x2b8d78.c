// 功能：实现 profile_set_has_mmc：设置、写入或发送数据；调用 block，操作全局量 DAT_00485d48，根据条件分支处理。
// 名称：profile_set_has_mmc
// 地址：0x2b8d78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b8dae) */

void profile_set_has_mmc(void)

{
  if (DAT_00485d48 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002b8da0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00485d48)();
  return;
}
