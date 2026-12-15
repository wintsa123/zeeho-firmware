// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000226a0、FUN_00024760、FUN_000226ee，使用字符串 "Looper"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000248cc
// 地址：0x248cc
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_000248cc(int param_1)

{
  undefined1 auStack_44 [56];

  FUN_000226a0(auStack_44,"Looper","requestStop",1);
  if (*(int *)(param_1 + 0x74) != 0) {
    FUN_00024760(*(int *)(param_1 + 0x74) + 0x10);
  }
  FUN_000226ee(auStack_44);
  return;
}
