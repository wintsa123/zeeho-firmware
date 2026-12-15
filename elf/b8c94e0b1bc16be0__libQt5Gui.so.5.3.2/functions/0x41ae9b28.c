// 功能：QInputMethodQueryEvent：设置 值。
// 名称：setValue
// 地址：0x41ae9b28
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethodQueryEvent::setValue(Qt::InputMethodQuery, QVariant const&) */

void __thiscall
QInputMethodQueryEvent::setValue(QInputMethodQueryEvent *this,int param_2,QVariant *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  int local_30 [2];
  QVariant aQStack_28 [20];

  puVar3 = *(uint **)(this + 0x10);
  iVar2 = 0;
  while( true ) {
    if ((int)puVar3[1] <= iVar2) {
      local_30[0] = param_2;
      ::QVariant::QVariant(aQStack_28,param_3);
      FUN_41aea7cc(this + 0x10,local_30);
      ::QVariant::~QVariant(aQStack_28);
      return;
    }
    if (*(int *)((int)puVar3 + puVar3[3] + iVar2 * 0x18) == param_2) break;
    iVar2 = iVar2 + 1;
  }
  if (1 < *puVar3) {
    if ((puVar3[2] & 0x7fffffff) == 0) {
      uVar1 = QArrayData::allocate(0x18,8,0,2);
      *(undefined4 *)(this + 0x10) = uVar1;
    }
    else {
      FUN_41aea6c8(this + 0x10,puVar3[1],puVar3[2] & 0x7fffffff,0);
    }
  }
  ::QVariant::operator=
            ((QVariant *)
             (*(int *)(this + 0x10) + iVar2 * 0x18 + *(int *)(*(int *)(this + 0x10) + 0xc) + 8),
             param_3);
  return;
}
