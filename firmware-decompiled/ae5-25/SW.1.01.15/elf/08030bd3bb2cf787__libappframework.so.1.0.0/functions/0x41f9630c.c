// 功能：通过过程链接表转发对 QVector::append 的调用。
// 名称：append
// 地址：0x41f9630c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void QVector<QSharedPointer<spappframework::ActivityDispInfo>>::append(QSharedPointer *param_1)

{
  append(param_1);
  return;
}
