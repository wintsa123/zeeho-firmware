// 功能：通过过程链接表转发对 QHash::remove 的调用。
// 名称：remove
// 地址：0x41f97118
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QHash<QString,QSharedPointer<spappframework::Activity>>::remove
          (QHash<QString,QSharedPointer<spappframework::Activity>> *this,QString *param_1)

{
  remove(this,param_1);
  return;
}
