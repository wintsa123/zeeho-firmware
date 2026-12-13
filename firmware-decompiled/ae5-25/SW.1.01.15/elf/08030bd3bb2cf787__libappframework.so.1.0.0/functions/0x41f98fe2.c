// 功能：QList：返回起始迭代器。
// 名称：begin
// 地址：0x41f98fe2
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QString>::begin() */

void QList<QString>::begin(void)

{
  int *in_r0;
  QList<QString> *in_r1;

  detach(in_r1);
  *in_r0 = *(int *)in_r1 + 0x10 + *(int *)(*(int *)in_r1 + 8) * 4;
  return;
}
