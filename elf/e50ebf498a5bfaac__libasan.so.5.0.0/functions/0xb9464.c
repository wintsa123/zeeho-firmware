// 功能：等待线程结束。
// 名称：pthread_join
// 地址：0xb9464
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void pthread_join(void)

{
                    /* WARNING: Could not recover jumptable at 0x000b945c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_0015b4e8)();
  return;
}
