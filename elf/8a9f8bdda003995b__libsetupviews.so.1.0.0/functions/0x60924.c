// 功能：通过过程链接表转发对 QHash::value 的调用。
// 名称：value
// 地址：0x60924
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QHash<int,float>::value(QHash<int,float> *this,int *param_1)

{
  value(this,param_1);
  return;
}
