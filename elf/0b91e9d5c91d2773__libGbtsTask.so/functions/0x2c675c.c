// 功能：实现 ap_send_ancs_uninit：清理、释放相关资源或注销对象；调用 block，操作全局量 DAT_004865e0，根据条件分支处理。
// 名称：ap_send_ancs_uninit
// 地址：0x2c675c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c6790) */

void ap_send_ancs_uninit(void)

{
  if (DAT_004865e0 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002c6782. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_004865e0)();
  return;
}
