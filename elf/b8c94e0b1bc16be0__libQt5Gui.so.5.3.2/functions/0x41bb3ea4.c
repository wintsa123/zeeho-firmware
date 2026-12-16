// 功能：实现 insertOrRemoveRows：清理、释放相关资源或注销对象；调用 QGridLayoutEngine::insertOrRemoveRows、rowCount、invalidate、maybeExpandGrid、FUN_41bb3c2a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：insertOrRemoveRows
// 地址：0x41bb3ea4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::insertOrRemoveRows(int, int, Qt::Orientation) */

void __thiscall
QGridLayoutEngine::insertOrRemoveRows(QGridLayoutEngine *this,int param_1,int param_2,int param_4)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = rowCount(this,param_4);
  invalidate(this);
  if ((iVar1 == param_1) && (0 < param_2)) {
    maybeExpandGrid(this,iVar1 + param_2 + -1,0xffffffff,param_4);
    return;
  }
  if (param_4 == 2) {
    iVar1 = 0x2c;
  }
  else {
    iVar1 = 0x18;
  }
  FUN_41bb3c2a(this + iVar1,param_1,param_2);
  iVar1 = FUN_41bb5142(this);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    puVar2 = (undefined4 *)FUN_41bb514c(this,iVar1);
    QGridLayoutItem::insertOrRemoveRows((QGridLayoutItem *)*puVar2,param_1,param_2,param_4);
  }
  FUN_41bb537c(this + 4,((*(int *)(this + 0x18) + 2U | 3) - 2) *
                        ((*(int *)(this + 0x2c) + 2U | 3) - 2));
  regenerateGrid(this);
  return;
}
