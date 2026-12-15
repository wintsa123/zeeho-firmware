// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a89a、FUN_00029d2a，读写参数对象字段。
// 名称：FUN_0002a918
// 地址：0x2a918
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002a918(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = *param_1;
  *param_1 = &QArrayData::shared_null;
  uStack_c = param_2;
  FUN_0002a89a(&uStack_c);
  FUN_00029d2a(&uStack_c);
  FUN_00029d2a(&local_10);
  return;
}
