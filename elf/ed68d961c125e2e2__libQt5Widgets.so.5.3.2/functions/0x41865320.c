// 功能：通过过程链接表转发对 QTableWidgetItem::setData 的调用。
// 名称：setData
// 地址：0x41865320
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QTableWidgetItem::setData(QTableWidgetItem *this,int param_1,QVariant *param_2)

{
  setData(this,param_1,param_2);
  return;
}
