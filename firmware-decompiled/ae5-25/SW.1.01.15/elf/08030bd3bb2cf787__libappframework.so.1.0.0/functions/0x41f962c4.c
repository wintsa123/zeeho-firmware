// 功能：通过过程链接表转发对 QHash::contains 的调用。
// 名称：contains
// 地址：0x41f962c4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QHash<QString,QSharedPointer<spappframework::Activity>>::contains
          (QHash<QString,QSharedPointer<spappframework::Activity>> *this,QString *param_1)

{
  contains(this,param_1);
  return;
}
