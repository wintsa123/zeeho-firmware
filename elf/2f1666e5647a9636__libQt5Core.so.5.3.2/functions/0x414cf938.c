// 功能：通过过程链接表转发对 QAbstractItemModelPrivate::columnsInserted 的调用。
// 名称：columnsInserted
// 地址：0x414cf938
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QAbstractItemModelPrivate::columnsInserted
          (QAbstractItemModelPrivate *this,QModelIndex *param_1,int param_2,int param_3)

{
  columnsInserted(this,param_1,param_2,param_3);
  return;
}
