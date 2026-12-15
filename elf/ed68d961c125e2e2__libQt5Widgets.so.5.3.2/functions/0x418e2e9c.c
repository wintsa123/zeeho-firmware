// 功能：QLineEdit：设置 Validator。
// 名称：setValidator
// 地址：0x418e2e9c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineEdit::setValidator(QValidator const*) */

void __thiscall QLineEdit::setValidator(QLineEdit *this,QValidator *param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(this + 4) + 0x100);
  if (param_1 == (QValidator *)0x0) {
    pvVar1 = (void *)0x0;
  }
  else {
    pvVar1 = (void *)QtSharedPointer::ExternalRefCountData::getAndRef((QObject *)param_1);
  }
  if (pvVar1 != *(void **)(iVar3 + 0x54)) {
    if (pvVar1 != (void *)0x0) {
      FUN_4186dfd8(pvVar1);
    }
    if (((*(int *)(iVar3 + 0x54) != 0) && (iVar2 = FUN_4186e09c(), iVar2 == 0)) &&
       (*(void **)(iVar3 + 0x54) != (void *)0x0)) {
      operator_delete(*(void **)(iVar3 + 0x54));
    }
    *(void **)(iVar3 + 0x54) = pvVar1;
    *(QValidator **)(iVar3 + 0x58) = param_1;
  }
  if ((pvVar1 == (void *)0x0) || (iVar3 = FUN_4186e09c(pvVar1), iVar3 != 0)) {
    return;
  }
  operator_delete(pvVar1);
  return;
}
