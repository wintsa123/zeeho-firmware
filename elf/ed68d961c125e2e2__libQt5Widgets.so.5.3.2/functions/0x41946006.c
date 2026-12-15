// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x74) 的值。
// 名称：sorting
// 地址：0x41946006
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDirModel::sorting() const */

undefined4 __thiscall QDirModel::sorting(QDirModel *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x74);
}
