// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000226a0、FUN_000226ee，使用字符串 "LooperThread"，读写参数对象字段。
// 名称：FUN_00024760
// 地址：0x24760
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_00024760(undefined1 *param_1)

{
  undefined1 auStack_44 [56];

  FUN_000226a0(auStack_44,"LooperThread","requestStop",1);
  *param_1 = 0;
  FUN_000226ee(auStack_44);
  return;
}
