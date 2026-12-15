// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_0009e9e4、FUN_0008b908、FUN_00098c02、FUN_000907ae，使用字符串 "shutdown"。
// 名称：FUN_00020188
// 地址：0x20188
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00020188(void)

{
  undefined2 local_310 [4];
  undefined2 local_308;
  undefined2 local_2e8;
  undefined1 auStack_2e4 [32];
  undefined1 auStack_2c4 [264];
  undefined4 local_1bc;
  undefined1 auStack_190 [130];
  undefined1 auStack_10e [266];

  FUN_0008b6e8(local_310,0,0x180);
  local_1bc = FUN_0009e9e4(0);
  FUN_0008b908(auStack_2e4,"shutdown");
  local_310[0] = 1;
  local_2e8 = 0x7e7e;
  local_308 = 0x7e7e;
  FUN_00098c02(auStack_190);
  FUN_000907ae(auStack_2c4,auStack_10e,0x100);
  FUN_000988a4("/dev/null/wtmp",local_310);
  return;
}
