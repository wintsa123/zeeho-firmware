// 功能：通过过程链接表转发对 QVector::erase 的调用。
// 名称：erase
// 地址：0x41f96aac
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QVector<QString>::erase(QVector<QString> *this,QString *param_1,QString *param_2)

{
  erase(this,param_1,param_2);
  return;
}
