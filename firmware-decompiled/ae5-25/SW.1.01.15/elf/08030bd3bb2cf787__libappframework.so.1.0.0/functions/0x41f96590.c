// 功能：通过过程链接表转发对 QString::fromUtf8 的调用。
// 名称：fromUtf8
// 地址：0x41f96590
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QString::fromUtf8(QString *this,char *param_1,int param_2)

{
  fromUtf8(this,param_1,param_2);
  return;
}
