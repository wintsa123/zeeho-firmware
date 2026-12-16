// 功能：触发 Qt 信号分发。
// 名称：activate
// 地址：0x415ab252
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::activate(QObject*, int, void**) */

void QMetaObject::activate(QObject *param_1,int param_2,void **param_3)

{
  QMetaObject *this;
  int iVar1;

  this = (QMetaObject *)(*(code *)**(undefined4 **)param_1)();
  while (iVar1 = methodOffset(this), param_2 < iVar1) {
    this = *(QMetaObject **)this;
  }
  iVar1 = methodOffset(this);
  activate(param_1,this,param_2 - iVar1,param_3);
  return;
}
