// 功能：通过过程链接表转发对 QVector::detach 的调用。
// 名称：detach
// 地址：0x41f96378
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QVector<QString>::detach(QVector<QString> *this)

{
  detach(this);
  return;
}
