// 功能：析构 QMediaServiceProviderPlugin 对象。
// 名称：~QMediaServiceProviderPlugin
// 地址：0x1900c
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMediaServiceProviderPlugin::~QMediaServiceProviderPlugin() */

QMediaServiceProviderPlugin * __thiscall
QMediaServiceProviderPlugin::~QMediaServiceProviderPlugin(QMediaServiceProviderPlugin *this)

{
  ~QMediaServiceProviderPlugin(this);
  operator_delete(this,0xc);
  return this;
}
