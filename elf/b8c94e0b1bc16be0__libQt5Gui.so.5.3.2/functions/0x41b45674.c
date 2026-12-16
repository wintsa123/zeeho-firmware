// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b45b5c，使用字符串 "utf-8"，读写参数对象字段，返回处理结果。
// 名称：FUN_41b45674
// 地址：0x41b45674
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b45674(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  *param_1 = &QArrayData::shared_null;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  uVar1 = FUN_41b45b5c("utf-8");
  param_1[3] = uVar1;
  param_1[4] = param_2;
  return param_1;
}
