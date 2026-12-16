// 功能：QMimeData：检查是否具有 Image。
// 名称：hasImage
// 地址：0x415a8c48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeData::hasImage() const */

undefined4 __thiscall QMimeData::hasImage(QMimeData *this)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;

  pcVar2 = *(code **)(*(int *)this + 0x30);
  FUN_414dabe4(&local_20,"application/x-qt-image");
  FUN_414f8bc8(auStack_24,local_20,uStack_1c);
  uVar1 = (*pcVar2)(this,auStack_24);
  FUN_414d7bdc(auStack_24);
  return uVar1;
}
