// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：FUN_41eaccf0
// 地址：0x41eaccf0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41eaccf0(QObject *param_1,undefined4 param_2,int param_3)

{
  uint3 uVar1;
  uint3 uStack_14;
  undefined1 uStack_11;
  void *pvStack_10;
  uint3 *puStack_c;

  switch(param_2) {
  case 0:
    _uStack_14 = **(undefined4 **)(param_3 + 4);
    break;
  case 1:
    uVar1 = (uint3)**(byte **)(param_3 + 4);
    goto LAB_41e94624;
  case 2:
    _uStack_14 = 0;
    break;
  case 3:
    _uStack_14 = 1;
    break;
  case 4:
    uVar1 = 1;
    goto LAB_41e94624;
  case 5:
    uVar1 = 0;
LAB_41e94624:
    pvStack_10 = (void *)0x0;
    puStack_c = (uint3 *)&uStack_11;
    _uStack_14 = CONCAT13((char)uVar1,uVar1);
    QMetaObject::activate(param_1,(QMetaObject *)&ComDialog::staticMetaObject,1,&pvStack_10);
    return;
  default:
    return;
  }
  puStack_c = &uStack_14;
  pvStack_10 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&ComDialog::staticMetaObject,0,&pvStack_10);
  return;
}
