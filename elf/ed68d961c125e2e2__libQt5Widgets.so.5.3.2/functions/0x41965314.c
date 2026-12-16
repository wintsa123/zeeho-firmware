// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419602ea、FUN_4195fe68、QGraphicsItem::isWidget、QMetaObject::cast、QGraphicsProxyWidget::widget，操作全局量 LAB_41965390，根据条件分支处理，包含循环遍历。
// 名称：FUN_41965314
// 地址：0x41965314
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41965314(int param_1,int param_2)

{
  bool bVar1;
  QGraphicsProxyWidget *this;
  int iVar2;
  QGraphicsItem *this_00;
  undefined1 auStack_30 [4];
  int local_2c;
  undefined4 *local_28;
  undefined4 *puStack_24;

  FUN_419602ea(auStack_30,param_1 + 0x44);
  do {
    iVar2 = local_2c + 1;
    bVar1 = local_2c != 0;
    local_2c = iVar2;
    if ((bVar1) || (local_28 == puStack_24)) {
LAB_41965390:
      FUN_4195fe68(auStack_30);
      return;
    }
    this_00 = (QGraphicsItem *)*local_28;
    do {
      iVar2 = QGraphicsItem::isWidget(this_00);
      if (((iVar2 != 0) &&
          (this = (QGraphicsProxyWidget *)
                  QMetaObject::cast((QObject *)&QGraphicsProxyWidget::staticMetaObject),
          this != (QGraphicsProxyWidget *)0x0)) &&
         (iVar2 = QGraphicsProxyWidget::widget(this), param_2 == iVar2)) {
        QGraphicsProxyWidget::setWidget(this,(QWidget *)0x0);
        QGraphicsScene::removeItem(*(QGraphicsScene **)(param_1 + 0x3c),(QGraphicsItem *)(this + 8))
        ;
        (**(code **)(*(int *)this + 0x10))(this);
        goto LAB_41965390;
      }
      local_2c = local_2c + -1;
    } while (local_2c != 0);
    local_28 = local_28 + 1;
    local_2c = 0;
  } while( true );
}
