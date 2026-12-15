// 功能：实现 retrieveData：处理相关业务逻辑；调用 QMimeData::retrieveData、FUN_415a8d0c，读写参数对象字段，返回处理结果。
// 名称：retrieveData
// 地址：0x415a8d68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeData::retrieveData(QString const&, QVariant::Type) const */

undefined4 QMimeData::retrieveData(undefined4 param_1,int param_2)

{
  FUN_415a8d0c(param_1,*(undefined4 *)(param_2 + 4));
  return param_1;
}
