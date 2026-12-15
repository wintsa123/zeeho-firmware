// 功能：析构 QBackingStore 对象。
// 名称：~QBackingStore
// 地址：0x41b55790
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBackingStore::~QBackingStore() */

QBackingStore * __thiscall QBackingStore::~QBackingStore(QBackingStore *this)

{
  void *pvVar1;

  if (*(int **)(*(int *)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)(*(int *)this + 4) + 4))();
  }
  pvVar1 = *(void **)this;
  if (pvVar1 != (void *)0x0) {
    QRegion::~QRegion((QRegion *)((int)pvVar1 + 8));
    operator_delete(pvVar1);
  }
  return this;
}
