// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x41bbadf4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QStandardItem const&) */

QDataStream * operator<<(QDataStream *param_1,QStandardItem *param_2)

{
  (**(code **)(*(int *)param_2 + 0x1c))(param_2,param_1);
  return param_1;
}
