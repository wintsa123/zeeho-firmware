// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41585a16、FUN_415857b4，读写参数对象字段。
// 名称：FUN_41585a94
// 地址：0x41585a94
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41585a94(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  local_18 = *param_1;
  *param_1 = QArrayData::shared_null;
  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_41585a16(&uStack_14);
  FUN_415857b4(&uStack_14);
  FUN_415857b4(&local_18);
  return;
}
