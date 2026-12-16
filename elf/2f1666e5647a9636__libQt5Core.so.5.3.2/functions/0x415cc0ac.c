// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462，读写参数对象字段，返回处理结果。
// 名称：FUN_415cc0ac
// 地址：0x415cc0ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415cc0ac(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = *param_2;
  *param_1 = QListData::shared_null;
  param_1[1] = param_3;
  param_1[2] = uVar1;
  FUN_414d5462();
  return param_1;
}
