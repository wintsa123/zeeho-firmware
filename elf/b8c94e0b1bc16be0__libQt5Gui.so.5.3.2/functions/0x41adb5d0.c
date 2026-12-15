// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、memcpy、FUN_41ad6ab4、QListData::dispose，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41adb5d0
// 地址：0x41adb5d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41adb5d0(int *param_1)

{
  Data *pDVar1;
  void *__dest;
  size_t __n;
  int iVar2;
  void *__src;

  __src = (void *)(*param_1 + 0x10 + *(int *)(*param_1 + 8) * 4);
  pDVar1 = (Data *)QListData::detach((int)param_1);
  iVar2 = *param_1;
  __dest = (void *)(iVar2 + 0x10 + *(int *)(iVar2 + 8) * 4);
  if ((__src != __dest) &&
     (__n = *(int *)(iVar2 + 0xc) * 4 + *(int *)(iVar2 + 8) * -4, 0 < (int)__n)) {
    memcpy(__dest,__src,__n);
  }
  iVar2 = FUN_41ad6ab4(pDVar1);
  if (iVar2 == 0) {
    QListData::dispose(pDVar1);
    return;
  }
  return;
}
