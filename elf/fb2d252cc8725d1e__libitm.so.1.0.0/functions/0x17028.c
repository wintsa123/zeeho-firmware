// 功能：保存事务上下文，按 0x40 和 0x200 两项能力位分别保存浮点和协处理器寄存器，向 0x15c6c 传递帧地址。
// 名称：_ITM_beginTransaction
// 地址：0x17028
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

uint _ITM_beginTransaction(uint properties)
{
  // 0x98 字节的布局也被 _ITM_abortTransaction 原样复制。
  byte frame[0x98];
  save_r4_to_r11_sp_lr(frame + 0x70);  // 保存入口时的 SP。
  uint caps = DAT_00030118;
  if (caps & 0x40) save_d8_d15(frame);
  if (caps & 0x200) {
    for (int i = 0; i < 6; ++i)
      save_coprocessor_1_long(10 + i, frame + 0x40 + i * 8);
  }
  return FUN_00015c6c(properties, frame);
}
