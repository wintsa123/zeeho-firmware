// 功能：QHash<QString,QSharedPointer<Activity>>::contains：按名查找 Activity 哈希节点，存在返回 true。
// 名称：contains
// 地址：0x41f9e10e
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHash<QString, QSharedPointer<spappframework::Activity> >::contains(QString const&) const */

bool __thiscall
QHash<QString,QSharedPointer<spappframework::Activity>>::contains
          (QHash<QString,QSharedPointer<spappframework::Activity>> *this,QString *param_1)

{
  int *piVar1;

  piVar1 = (int *)findNode(this,param_1,(uint *)0x0);
  return *piVar1 != *(int *)this;
}
