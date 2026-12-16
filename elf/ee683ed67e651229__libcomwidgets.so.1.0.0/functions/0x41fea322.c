// 功能：QList：移除 At。
// 名称：removeAt
// 地址：0x41fea322
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QPixmap>::removeAt(int) */

void __thiscall QList<QPixmap>::removeAt(QList<QPixmap> *this,int param_1)

{
  int *piVar1;
  uint *puVar2;

  if ((param_1 < 0) || (puVar2 = *(uint **)this, (int)(puVar2[3] - puVar2[2]) <= param_1)) {
    return;
  }
  if (1 < *puVar2) {
    detach_helper((int)this);
  }
  piVar1 = *(int **)(*(int *)this + (*(int *)(*(int *)this + 8) + param_1) * 4 + 0x10);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  QListData::remove((int)this);
  return;
}
