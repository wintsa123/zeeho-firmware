// 功能：实现 ap_send_ancs_connected：设置、写入或发送数据；调用 block，操作全局量 DAT_004865e4，根据条件分支处理。
// 名称：ap_send_ancs_connected
// 地址：0x2c67a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002c67d4) */

void ap_send_ancs_connected(void)

{
  if (DAT_004865e4 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x002c67c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_004865e4)();
  return;
}
