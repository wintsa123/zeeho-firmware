// 功能：通过过程链接表转发对 QString::fromUtf8 的调用。
// 名称：fromUtf8
// 地址：0x18f38
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QString::fromUtf8(QString *this,QByteArray *param_1)

{
  fromUtf8(this,param_1);
  return;
}
