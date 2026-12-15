// 功能：通过过程链接表转发对 QVector::end 的调用。
// 名称：end
// 地址：0x41f97004
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QVector<QString>::end(QVector<QString> *this)

{
  end(this);
  return;
}
