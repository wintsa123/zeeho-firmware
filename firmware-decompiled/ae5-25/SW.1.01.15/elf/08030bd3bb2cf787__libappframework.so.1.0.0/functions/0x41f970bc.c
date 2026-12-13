// 功能：通过过程链接表转发对 QSharedPointer::operator= 的调用。
// 名称：operator=
// 地址：0x41f970bc
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QSharedPointer<spappframework::Activity>::operator=
          (QSharedPointer<spappframework::Activity> *this,QSharedPointer *param_1)

{
  operator=(this,param_1);
  return;
}
