// 功能：通过过程链接表转发对 QMap::begin 的调用。
// 名称：begin
// 地址：0x41f965d0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMap<int,QSharedPointer<spappframework::ImplicitRule>>::begin
          (QMap<int,QSharedPointer<spappframework::ImplicitRule>> *this)

{
  begin(this);
  return;
}
