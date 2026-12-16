// 功能：实现 av_vlog：处理相关业务逻辑；操作全局量 DAT_0005a1c0，根据条件分支处理，使用常量 0x00023214。
// 名称：av_vlog
// 地址：0x23204
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_vlog(void)

{
  if (DAT_0005a1c0 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00023214. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0005a1c0)();
  return;
}
