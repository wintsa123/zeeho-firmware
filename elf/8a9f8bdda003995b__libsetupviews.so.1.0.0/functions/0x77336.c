// 功能：QList：执行赋值操作。
// 名称：operator=
// 地址：0x77336
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<int>::TEMPNAMEPLACEHOLDERVALUE(QList<int> const&) */

QList<int> * __thiscall QList<int>::operator=(QList<int> *this,QList *param_1)

{
  undefined4 uVar1;
  QList *local_14 [2];

  if (*(int *)this != *(int *)param_1) {
    local_14[0] = param_1;
    QList((QList *)local_14);
    uVar1 = *(undefined4 *)this;
    *(QList **)this = local_14[0];
    local_14[0] = (QList *)uVar1;
    ~QList((QList<int> *)local_14);
  }
  return this;
}
