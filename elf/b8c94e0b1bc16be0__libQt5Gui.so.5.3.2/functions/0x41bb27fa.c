// 功能：实现 insertOrRemoveRows：清理、释放相关资源或注销对象；调用 QGridLayoutItem::insertOrRemoveRows、firstRow、lastRow、rowSpan，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：insertOrRemoveRows
// 地址：0x41bb27fa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutItem::insertOrRemoveRows(int, int, Qt::Orientation) */

void __thiscall
QGridLayoutItem::insertOrRemoveRows(QGridLayoutItem *this,int param_1,int param_2,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = firstRow(this,param_4,param_2,param_4,param_4);
  if (param_1 <= iVar1) {
    *(int *)(this + (uint)(param_4 == 2) * 4 + 4) = iVar1 + param_2;
    return;
  }
  iVar1 = lastRow(this,param_4);
  if (iVar1 < param_1) {
    return;
  }
  iVar1 = rowSpan(this,param_4);
  if (param_4 == 2) {
    iVar2 = 0xc;
  }
  else {
    iVar2 = 8;
  }
  *(int *)(this + iVar2 + 4) = param_2 + iVar1;
  return;
}
