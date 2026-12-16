// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418b7716、FUN_418b55de，读写参数对象字段。
// 名称：FUN_418ba0e4
// 地址：0x418ba0e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ba0e4(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = *param_1;
  *param_1 = &QArrayData::shared_null;
  uStack_c = param_2;
  FUN_418b7716(&uStack_c);
  FUN_418b55de(&uStack_c);
  FUN_418b55de(&local_10);
  return;
}
