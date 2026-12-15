// 功能：QVector<QString>::takeLast：取出末尾活动名的副本并从队列移除，共享数据时分离后处理。
// 名称：takeLast
// 地址：0x41f9ed76
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QVector<QString>::takeLast() */

void QVector<QString>::takeLast(void)

{
  undefined4 *in_r0;
  int iVar1;
  RefCount *this;
  uint *puVar2;
  QVector<QString> *in_r1;
  uint uVar3;

  iVar1 = end(in_r1);
  this = *(RefCount **)(iVar1 + -4);
  *in_r0 = this;
  QtPrivate::RefCount::ref(this);
  puVar2 = *(uint **)in_r1;
  uVar3 = puVar2[1];
  if (*puVar2 < 2) {
    puVar2[1] = uVar3 - 1;
    QString::~QString((QString *)((int)puVar2 + puVar2[3] + (uVar3 - 1) * 4));
  }
  else {
    reallocData();
  }
  return;
}
