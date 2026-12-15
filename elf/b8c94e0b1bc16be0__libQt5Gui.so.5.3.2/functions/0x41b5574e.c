// 功能：构造 QBackingStore 对象。
// 名称：QBackingStore
// 地址：0x41b5574e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBackingStore::QBackingStore(QWindow*) */

QBackingStore * __thiscall QBackingStore::QBackingStore(QBackingStore *this,QWindow *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = operator_new(0x14);
  *puVar1 = param_1;
  QRegion::QRegion((QRegion *)(puVar1 + 2));
  puVar1[3] = 0xffffffff;
  puVar1[4] = 0xffffffff;
  *(undefined4 **)this = puVar1;
  uVar2 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x14))
                    (QGuiApplicationPrivate::platform_integration,param_1);
  puVar1[1] = uVar2;
  return this;
}
