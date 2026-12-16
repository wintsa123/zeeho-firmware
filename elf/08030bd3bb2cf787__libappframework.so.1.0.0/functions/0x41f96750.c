// 功能：通过过程链接表转发对 QHash::detach 的调用。
// 名称：detach
// 地址：0x41f96750
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QHash<QString,QSharedPointer<spappframework::Activity>>::detach
          (QHash<QString,QSharedPointer<spappframework::Activity>> *this)

{
  detach(this);
  return;
}
