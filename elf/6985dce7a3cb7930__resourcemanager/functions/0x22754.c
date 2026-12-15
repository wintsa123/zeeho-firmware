// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000226a0、FUN_000226ee，使用字符串 "StateMachine"。
// 名称：FUN_00022754
// 地址：0x22754
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00022754(void)

{
  undefined1 auStack_3c [52];

  FUN_000226a0(auStack_3c,"StateMachine","unhandledMessage",1);
  FUN_000226ee(auStack_3c);
  return;
}
