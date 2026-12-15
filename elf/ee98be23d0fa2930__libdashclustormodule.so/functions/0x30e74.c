// 功能：QList：返回尾后迭代器。
// 名称：end
// 地址：0x30e74
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QList<BtPhonebookRecord>::end() */

void QList<BtPhonebookRecord>::end(void)

{
  int *in_r0;
  QList<BtPhonebookRecord> *in_r1;

  detach(in_r1);
  *in_r0 = *(int *)in_r1 + 0x10 + *(int *)(*(int *)in_r1 + 0xc) * 4;
  return;
}
