// 功能：实现 supportedMimeTypes：处理相关业务逻辑；调用 QFunnyPlayerServicePlugin::supportedMimeTypes、QList，返回处理结果。
// 名称：supportedMimeTypes
// 地址：0x18724
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerServicePlugin::supportedMimeTypes() const */

QFunnyPlayerServicePlugin * __thiscall
QFunnyPlayerServicePlugin::supportedMimeTypes(QFunnyPlayerServicePlugin *this)

{
  QList<QString>::QList((QList *)this);
  return this;
}
