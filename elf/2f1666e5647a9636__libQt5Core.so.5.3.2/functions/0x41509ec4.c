// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、FUN_414d7bdc，读写参数对象字段，返回处理结果。
// 名称：FUN_41509ec4
// 地址：0x41509ec4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41509ec4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *local_1c;
  undefined4 uStack_18;

  *param_1 = 0;
  param_1[1] = QArrayData::shared_null;
  local_1c = QArrayData::shared_null;
  uStack_18 = param_3;
  FUN_414d5462(QArrayData::shared_null);
  param_1[3] = 1;
  param_1[2] = 0;
  FUN_414d7bdc(&local_1c);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = QArrayData::shared_null;
  param_1[0xc] = 0;
  param_1[0x19] = 0;
  param_1[6] = QListData::shared_null;
  param_1[0x1c] = QListData::shared_null;
  return param_1;
}
