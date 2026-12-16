// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418cdf3e、FUN_418cdba8，读写参数对象字段。
// 名称：FUN_41935764
// 地址：0x41935764
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41935764(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = *param_1;
  *param_1 = &QArrayData::shared_null;
  uStack_c = param_2;
  FUN_418cdf3e(&uStack_c);
  FUN_418cdba8(&uStack_c);
  FUN_418cdba8(&local_10);
  return;
}
