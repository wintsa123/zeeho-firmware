// 功能：析构 QPaintEngineExPrivate 对象。
// 名称：~QPaintEngineExPrivate
// 地址：0x41b7c914
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineExPrivate::~QPaintEngineExPrivate() */

QPaintEngineExPrivate * __thiscall
QPaintEngineExPrivate::~QPaintEngineExPrivate(QPaintEngineExPrivate *this)

{
  void *pvVar1;

  pvVar1 = *(void **)(this + 0xfc);
  *(undefined ***)this = &PTR__QPaintEngineExPrivate_41bf2938;
  if (pvVar1 != (void *)0x0) {
    if (*(void **)((int)pvVar1 + 0x14) != (void *)0x0) {
      free(*(void **)((int)pvVar1 + 0x14));
    }
    if (*(void **)((int)pvVar1 + 8) != (void *)0x0) {
      free(*(void **)((int)pvVar1 + 8));
    }
    operator_delete(pvVar1);
  }
  QPen::~QPen((QPen *)(this + 0x104));
  QDashStroker::~QDashStroker((QDashStroker *)(this + 0xb0));
  QStroker::~QStroker((QStroker *)(this + 0x58));
  FUN_41b7ab44(this);
  return this;
}
