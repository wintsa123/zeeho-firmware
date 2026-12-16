// 功能：通过过程链接表转发对 QHash::value 的调用。
// 名称：value
// 地址：0x2fb58
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QHash<QString,unsigned_char>::value
          (QHash<QString,unsigned_char> *this,QString *param_1,uchar *param_2)

{
  value(this,param_1,param_2);
  return;
}
