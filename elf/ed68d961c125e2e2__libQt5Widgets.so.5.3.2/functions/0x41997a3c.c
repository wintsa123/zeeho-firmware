// 功能：调用 QGraphicsColorizeEffect::colorChanged 处理状态变化。
// 名称：FUN_41997a3c
// 地址：0x41997a3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41997a3c(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined4 *puStack_c;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QGraphicsColorizeEffect::colorChanged((QGraphicsColorizeEffect *)param_1,(QColor *)param_4[1])
      ;
      return;
    case 1:
      uStack_14 = *(undefined4 *)param_4[1];
      puStack_c = &uStack_14;
      pvStack_10 = (void *)0x0;
      QMetaObject::activate
                (param_1,(QMetaObject *)&QGraphicsColorizeEffect::staticMetaObject,1,&pvStack_10);
      return;
    case 2:
      QGraphicsColorizeEffect::setColor((QGraphicsColorizeEffect *)param_1,(QColor *)param_4[1]);
      return;
    case 3:
      QGraphicsColorizeEffect::setStrength(*(float *)param_4[1]);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == QGraphicsColorizeEffect::colorChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == QGraphicsColorizeEffect::strengthChanged) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
  }
  return;
}
