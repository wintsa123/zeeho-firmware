// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QGridLayoutItem::firstRow、QGridLayoutEngine::removeItem、QGridLayoutEngine::insertOrRemoveRows，读写参数对象字段。
// 名称：FUN_41963bf0
// 地址：0x41963bf0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41963bf0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = QGridLayoutItem::firstRow(param_2,*(undefined4 *)(param_1 + 0x88));
  QGridLayoutEngine::removeItem((QGridLayoutItem *)(param_1 + 0x90));
  QGridLayoutEngine::insertOrRemoveRows
            ((QGridLayoutItem *)(param_1 + 0x90),uVar1,0xffffffff,*(undefined4 *)(param_1 + 0x88));
  return;
}
