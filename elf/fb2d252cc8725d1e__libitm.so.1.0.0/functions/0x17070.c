// 功能：按能力位恢复浮点及协处理器上下文，恢复栈与 LR，带原 r0 返回事务保存点。
// 名称：FUN_00017070
// 地址：0x17070
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

// r0 跨越上下文切换保留，返回到 _ITM_beginTransaction 保存的 LR。
_Noreturn void FUN_00017070(uint result, byte *frame)
{
  uint caps = DAT_00030118;
  if (caps & 0x40)
    restore_d8_d15(frame);
  if (caps & 0x200) {
    for (int i = 0; i < 6; ++i)
      restore_coprocessor_1_long(10 + i, frame + 0x40 + i * 8);
  }
  restore_r4_to_r11(frame + 0x70);
  sp = *(uint *)(frame + 0x90);
  lr = *(uint *)(frame + 0x94);
  resume_at(lr, result);
}
