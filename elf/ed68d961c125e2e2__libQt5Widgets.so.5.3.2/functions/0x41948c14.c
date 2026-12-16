// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41948c14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QListWidgetItem const&) */

QDataStream * operator<<(QDataStream *param_1,QListWidgetItem *param_2)

{
  (**(code **)(*(int *)param_2 + 0x20))(param_2,param_1);
  return param_1;
}
