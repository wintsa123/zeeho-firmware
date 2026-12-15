// 功能：QList：执行赋值操作。
// 名称：operator=
// 地址：0x40f46
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::TEMPNAMEPLACEHOLDERVALUE(QList<QString> const&) */

QList<QString> * __thiscall QList<QString>::operator=(QList<QString> *this,QList *param_1)

{
  undefined4 uVar1;
  QList *local_14 [2];

  if (*(int *)this != *(int *)param_1) {
    local_14[0] = param_1;
    QList((QList *)local_14);
    uVar1 = *(undefined4 *)this;
    *(QList **)this = local_14[0];
    local_14[0] = (QList *)uVar1;
    ~QList((QList<QString> *)local_14);
  }
  return this;
}
