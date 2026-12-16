// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bdc，读写参数对象字段。
// 名称：FUN_415068d8
// 地址：0x415068d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415068d8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_1c;
  undefined4 uStack_18;

  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  local_1c = *(undefined4 *)(param_1 + 0x20);
  *(undefined1 **)(param_1 + 0x20) = QArrayData::shared_null;
  uStack_18 = param_3;
  FUN_414d7bdc(&local_1c);
  local_1c = *(undefined4 *)(param_1 + 0x24);
  *(undefined1 **)(param_1 + 0x24) = QArrayData::shared_null;
  FUN_414d7bdc(&local_1c);
  local_1c = *(undefined4 *)(param_1 + 0x28);
  *(undefined1 **)(param_1 + 0x28) = QArrayData::shared_null;
  FUN_414d7bdc(&local_1c);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}
