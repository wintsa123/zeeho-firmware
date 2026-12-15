// 功能：实现 ap_send_supper_callback：设置、写入或发送数据；调用 block，操作全局量 DAT_0047a7a0，根据条件分支处理。
// 名称：ap_send_supper_callback
// 地址：0xf00a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f00d4) */

void ap_send_supper_callback(void)

{
  if (DAT_0047a7a0 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000f00c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0047a7a0)();
  return;
}
