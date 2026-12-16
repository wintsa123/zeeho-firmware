// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::firstNode，读写参数对象字段，返回处理结果。
// 名称：FUN_4188fb78
// 地址：0x4188fb78
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4188fb78(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = QHashData::firstNode((QHashData *)*param_2);
  *param_1 = uVar1;
  return param_1;
}
