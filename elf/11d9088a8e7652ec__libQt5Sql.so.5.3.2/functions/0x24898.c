// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00024038、FUN_0002480c、FUN_000240ae、FUN_00024008，读写参数对象字段。
// 名称：FUN_00024898
// 地址：0x24898
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00024898(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_20;
  undefined4 local_1c;
  undefined4 uStack_18;

  local_1c = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 **)(param_1 + 0x48) = &QHashData::shared_null;
  local_20 = param_1;
  uStack_18 = param_3;
  FUN_00024038(&local_1c);
  local_20 = *(int *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x4c) = &QArrayData::shared_null;
  FUN_0002480c(&local_1c,(undefined4 *)(param_1 + 0x4c));
  FUN_000240ae(&local_1c);
  FUN_000240ae(&local_20);
  local_1c = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 **)(param_1 + 0x40) = &QHashData::shared_null;
  FUN_00024008(&local_1c);
  return;
}
