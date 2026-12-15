// 功能：QPaintBuffer：绘制 Engine。
// 名称：paintEngine
// 地址：0x41ba6994
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintBuffer::paintEngine() const */

undefined4 __thiscall QPaintBuffer::paintEngine(QPaintBuffer *this)

{
  void *pvVar1;
  int iVar2;

  iVar2 = *(int *)(this + 0xc);
  if (*(int *)(iVar2 + 0x18) == 0) {
    pvVar1 = operator_new(0x20);
    FUN_41ba6940(pvVar1,iVar2);
    *(void **)(iVar2 + 0x18) = pvVar1;
  }
  return *(undefined4 *)(iVar2 + 0x18);
}
