// 功能：实现 metaData：处理相关业务逻辑；调用 QPluginLoader::metaData、QJsonObject::QJsonObject，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：metaData
// 地址：0x41593126
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPluginLoader::metaData() const */

void QPluginLoader::metaData(void)

{
  QJsonObject *in_r0;
  int in_r1;

  if (*(int *)(in_r1 + 8) == 0) {
    QJsonObject::QJsonObject(in_r0);
  }
  else {
    QJsonObject::QJsonObject(in_r0,(QJsonObject *)(*(int *)(in_r1 + 8) + 0x1c));
  }
  return;
}
