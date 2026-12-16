// 功能：通过过程链接表转发对 QMap::operator[] 的调用。
// 名称：operator[]
// 地址：0xa2d50
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void QMap<QString,QList<BtPhoneHistoryRecord>>::operator[](QString *param_1)

{
  operator[](param_1);
  return;
}
