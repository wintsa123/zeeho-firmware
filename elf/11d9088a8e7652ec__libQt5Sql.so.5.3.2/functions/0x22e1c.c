// 功能：析构 QSqlDriverPlugin 对象。
// 名称：~QSqlDriverPlugin
// 地址：0x22e1c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriverPlugin::~QSqlDriverPlugin() */

QSqlDriverPlugin * __thiscall QSqlDriverPlugin::~QSqlDriverPlugin(QSqlDriverPlugin *this)

{
  *(undefined ***)this = &PTR_metaObject_0003cb5c;
  QObject::~QObject((QObject *)this);
  return this;
}
