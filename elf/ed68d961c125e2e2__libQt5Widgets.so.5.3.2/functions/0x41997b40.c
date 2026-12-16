// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::activate、QGraphicsOpacityEffect::setOpacity、QGraphicsOpacityEffect::setOpacityMask，按多分支选择处理路径。
// 名称：FUN_41997b40
// 地址：0x41997b40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41997b40(QGraphicsOpacityEffect *param_1,int param_2,undefined4 param_3,undefined4 *param_4
                 )

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined **ppuStack_14;
  void *pvStack_10;
  undefined ***pppuStack_c;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      ppuStack_14 = *(undefined ***)param_4[1];
      pppuStack_c = &ppuStack_14;
      pvStack_10 = (void *)0x0;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&QGraphicsOpacityEffect::staticMetaObject,0,
                 &pvStack_10);
      return;
    case 1:
      pppuStack_c = (undefined ***)param_4[1];
      pvStack_10 = (void *)0x0;
      ppuStack_14 = &QGraphicsOpacityEffect::staticMetaObject;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&QGraphicsOpacityEffect::staticMetaObject,1,
                 &pvStack_10);
      return;
    case 2:
      QGraphicsOpacityEffect::setOpacity(param_1,*(float *)param_4[1]);
      return;
    case 3:
      QGraphicsOpacityEffect::setOpacityMask(param_1,(QBrush *)param_4[1]);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == QGraphicsOpacityEffect::opacityChanged) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == QGraphicsOpacityEffect::opacityMaskChanged) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
  }
  return;
}
