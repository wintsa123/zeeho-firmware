// 功能：QRinput_free：遍历并释放 QRinput 各输入段链表，再 free 输入结构本身，空指针直接返回。
// 名称：QRinput_free
// 地址：0x17aa7a
// 组件：libdashclustoractivity.so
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
    FUN_0017a96a();
  }
  free(param_1);
  return;
}
