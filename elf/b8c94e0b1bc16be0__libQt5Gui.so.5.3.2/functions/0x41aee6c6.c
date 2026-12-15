// 功能：构造 QScreen 对象。
// 名称：QScreen
// 地址：0x41aee6c6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScreen::QScreen(QPlatformScreen*) */

QScreen * __thiscall QScreen::QScreen(QScreen *this,QPlatformScreen *param_1)

{
  QObjectPrivate *this_00;
  undefined4 uVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  QScreen *local_28;
  QPlatformScreen *pQStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  local_28 = this;
  pQStack_24 = param_1;
  uStack_20 = in_r2;
  uStack_1c = in_r3;
  this_00 = operator_new(0x80);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined4 *)(this_00 + 0x5c) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x60) = 0xffffffff;
  *(undefined **)this_00 = &DAT_41bebae8;
  *(undefined4 *)(this_00 + 0x44) = 0;
  *(undefined4 *)(this_00 + 0x54) = 0;
  *(undefined4 *)(this_00 + 0x58) = 0;
  *(undefined4 *)(this_00 + 100) = 0;
  *(undefined4 *)(this_00 + 0x68) = 0;
  *(undefined4 *)(this_00 + 0x74) = 0;
  *(undefined4 *)(this_00 + 0x78) = 0;
  iVar2 = *(int *)param_1;
  *(undefined4 *)(this_00 + 0x6c) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x70) = 0xffffffff;
  *(QPlatformScreen **)(this_00 + 0x40) = param_1;
  uVar1 = (**(code **)(iVar2 + 0x30))(param_1);
  pcVar3 = *(code **)(*(int *)param_1 + 0xc);
  *(undefined4 *)(this_00 + 0x48) = uVar1;
  (*pcVar3)(&local_28,param_1);
  *(QScreen **)(this_00 + 0x54) = local_28;
  *(QPlatformScreen **)(this_00 + 0x58) = pQStack_24;
  *(undefined4 *)(this_00 + 0x5c) = uStack_20;
  *(undefined4 *)(this_00 + 0x60) = uStack_1c;
  (**(code **)(*(int *)param_1 + 0x10))(&local_28,param_1);
  *(QScreen **)(this_00 + 100) = local_28;
  *(QPlatformScreen **)(this_00 + 0x68) = pQStack_24;
  *(undefined4 *)(this_00 + 0x6c) = uStack_20;
  *(undefined4 *)(this_00 + 0x70) = uStack_1c;
  uVar4 = (**(code **)(*(int *)param_1 + 0x20))(param_1);
  pcVar3 = *(code **)(*(int *)param_1 + 0x28);
  *(undefined8 *)(this_00 + 0x74) = uVar4;
  uVar1 = (*pcVar3)(param_1);
  *(undefined4 *)(this_00 + 0x7c) = uVar1;
  FUN_41aee6ae(this_00);
  *(int *)(this_00 + 0x4c) = *(int *)(this_00 + 0x48);
  if (*(int *)(this_00 + 0x48) == 0) {
    *(undefined4 *)(this_00 + 0x4c) = *(undefined4 *)(this_00 + 0x50);
  }
  QObject::QObject((QObject *)this,this_00,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_41bf38b0;
  return this;
}
