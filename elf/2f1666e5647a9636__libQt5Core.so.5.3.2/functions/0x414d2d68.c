// 功能：通过过程链接表转发对 QAbstractItemModel::decodeData 的调用。
// 名称：decodeData
// 地址：0x414d2d68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QAbstractItemModel::decodeData
          (QAbstractItemModel *this,int param_1,int param_2,QModelIndex *param_3,
          QDataStream *param_4)

{
  decodeData(this,param_1,param_2,param_3,param_4);
  return;
}
