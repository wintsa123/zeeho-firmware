// 功能：QGraphicsEffect：设置 启用状态。
// 名称：setEnabled
// 地址：0x4198eeba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffect::setEnabled(bool) */

void __thiscall QGraphicsEffect::setEnabled(QGraphicsEffect *this,bool param_1)

{
  int iVar1;
  void *apvStack_210 [128];

  iVar1 = *(int *)(this + 4);
  if ((bool)(*(byte *)(iVar1 + 0x54) & 1) == param_1) {
    return;
  }
  *(byte *)(iVar1 + 0x54) = *(byte *)(iVar1 + 0x54) & 0xfe | param_1;
  if (*(int *)(iVar1 + 0x40) != 0) {
    (**(code **)(**(int **)(*(int *)(iVar1 + 0x40) + 4) + 0x30))();
    FUN_4198ed1c(*(undefined4 *)(*(int *)(iVar1 + 0x40) + 4),2);
  }
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,apvStack_210 + 0x80);
  return;
}
