// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_00022ea8，根据条件分支处理，返回处理结果。
// 名称：FUN_0002f878
// 地址：0x2f878
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002f878(undefined4 *param_1)

{
  undefined4 *puVar1;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = operator_new(4);
    *puVar1 = &QArrayData::shared_null;
  }
  else {
    puVar1 = operator_new(4);
    *puVar1 = *param_1;
    FUN_00022ea8();
  }
  return puVar1;
}
