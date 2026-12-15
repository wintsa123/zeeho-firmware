// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00023194、FUN_00022f08、QListData::erase，根据条件分支处理。
// 名称：FUN_000325d0
// 地址：0x325d0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000325d0(void **param_1)

{
  uint *puVar1;

  FUN_00023194();
  puVar1 = *param_1;
  if (1 < *puVar1) {
    FUN_00023194(param_1);
    puVar1 = *param_1;
  }
  FUN_00022f08(puVar1 + puVar1[2] + 4);
  QListData::erase(param_1);
  return;
}
