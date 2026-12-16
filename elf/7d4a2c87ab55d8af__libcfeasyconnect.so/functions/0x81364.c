// 功能：ecConnectView 信号索引映射/派发：参数为0时按信号索引激活对应 QMetaObject 信号，参数10时把四个成员信号函数指针映射为枚举值。
// 名称：FUN_00081364
// 地址：0x81364
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_00081364(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      iVar1 = 0;
      break;
    case 1:
      iVar1 = 1;
      break;
    case 2:
      iVar1 = 2;
      break;
    case 3:
      iVar1 = 3;
      break;
    default:
      goto switchD_00081370_default;
    }
    QMetaObject::activate
              (param_1,(QMetaObject *)&ecConnectView::staticMetaObject,iVar1,(void **)0x0);
    return;
  }
  if (param_2 == 10) {
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == ecConnectView::cancelSignal) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == ecConnectView::aboutSignal) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == ecConnectView::downloadSignal) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if (((code *)*puVar3 == ecConnectView::scancodeSignal) && (puVar3[1] == 0)) {
      *puVar2 = 3;
    }
  }
switchD_00081370_default:
  return;
}
