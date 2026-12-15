// 功能：QList：返回起始迭代器。
// 名称：begin
// 地址：0x30e56
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QList<BtPhonebookRecord>::begin() */

void QList<BtPhonebookRecord>::begin(void)

{
  int *in_r0;
  QList<BtPhonebookRecord> *in_r1;

  detach(in_r1);
  *in_r0 = *(int *)in_r1 + 0x10 + *(int *)(*(int *)in_r1 + 8) * 4;
  return;
}
