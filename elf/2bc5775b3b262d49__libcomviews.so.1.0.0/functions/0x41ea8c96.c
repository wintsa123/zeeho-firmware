// 功能：释放 QRinput 对象：逐个释放链表中数据块后释放主体。
// 名称：QRinput_free
// 地址：0x41ea8c96
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void QRinput_free(void *param_1)

{
  int iVar1;

  if (param_1 == (void *)0x0) {
    return;
  }
  iVar1 = *(int *)((int)param_1 + 8);
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x10);
    FUN_41ea8b86();
  }
  free(param_1);
  return;
}
