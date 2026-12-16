// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac、FUN_000806a8，使用字符串 "hlen %x xid %x ciaddr %x yiaddr %x siaddr %x …"，并访问全局量 DAT_000d9bc8，根据条件分支处理。
// 名称：FUN_00061958
// 地址：0x61958
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00061958(int param_1)

{
  undefined1 *puVar1;
  undefined1 auStack_2c [36];

  if (1 < DAT_000d9bc8) {
    FUN_000974ac(" hlen %x xid %x ciaddr %x yiaddr %x siaddr %x giaddr %x",
                 *(undefined1 *)(param_1 + 2),*(undefined4 *)(param_1 + 4),
                 *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                 *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
    puVar1 = (undefined1 *)FUN_000806a8(auStack_2c,param_1 + 0x1c,0x10);
    *puVar1 = 0;
    FUN_000974ac(" chaddr %s",auStack_2c);
  }
  return;
}
