// 功能：QMimeData：设置 ColorData。
// 名称：setColorData
// 地址：0x415a9928
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeData::setColorData(QVariant const&) */

void __thiscall QMimeData::setColorData(QMimeData *this,QVariant *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;

  uVar1 = *(undefined4 *)(this + 4);
  FUN_414dabe4(&local_20,"application/x-color");
  FUN_414f8bc8(auStack_24,local_20,uStack_1c);
  FUN_415a971a(uVar1,auStack_24,param_1);
  FUN_414d7bdc(auStack_24);
  return;
}
