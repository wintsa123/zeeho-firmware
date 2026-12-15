// 功能：QList：执行赋值操作。
// 名称：operator=
// 地址：0xba924
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QPoint>::TEMPNAMEPLACEHOLDERVALUE(QList<QPoint> const&) */

QList<QPoint> * __thiscall QList<QPoint>::operator=(QList<QPoint> *this,QList *param_1)

{
  undefined4 uVar1;
  QList *local_14 [2];

  if (*(int *)this != *(int *)param_1) {
    local_14[0] = param_1;
    QList((QList<QPoint> *)local_14,param_1);
    uVar1 = *(undefined4 *)this;
    *(QList **)this = local_14[0];
    local_14[0] = (QList *)uVar1;
    ~QList((QList<QPoint> *)local_14);
  }
  return this;
}
