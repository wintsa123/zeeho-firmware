// 功能：通过表中偏移 0x20 处的函数指针转发调用。
// 名称：HAL_Console_SendBytes
// 地址：0x30e68
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void HAL_Console_SendBytes(void)

{
                    /* WARNING: Could not recover jumptable at 0x00030e74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(theHAL._8_4_ + 0x20))();
  return;
}
