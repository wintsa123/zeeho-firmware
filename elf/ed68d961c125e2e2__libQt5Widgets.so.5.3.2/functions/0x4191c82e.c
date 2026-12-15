// 功能：QFileSystemModel：设置 ReadOnly。
// 名称：setReadOnly
// 地址：0x4191c82e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemModel::setReadOnly(bool) */

void __thiscall QFileSystemModel::setReadOnly(QFileSystemModel *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0xac) = param_1;
  return;
}
