// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414dac86、FUN_41552988，读写参数对象字段。
// 名称：FUN_415529a0
// 地址：0x415529a0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415529a0(int param_1)

{
  undefined4 local_14;

  *(undefined1 *)(param_1 + 4) = 0;
  local_14 = *(undefined4 *)(param_1 + 8);
  *(undefined1 **)(param_1 + 8) = QListData::shared_null;
  FUN_414dac86(&local_14);
  local_14 = *(undefined4 *)(param_1 + 0xc);
  *(undefined1 **)(param_1 + 0xc) = QListData::shared_null;
  FUN_41552988(&local_14);
  return;
}
