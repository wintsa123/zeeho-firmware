// 功能：构造 QGraphicsScene 对象。
// 名称：QGraphicsScene
// 地址：0x41967fc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::QGraphicsScene(float, float, float, float, QObject*) */

QGraphicsScene * __thiscall
QGraphicsScene::QGraphicsScene
          (QGraphicsScene *this,float param_1,float param_2,float param_3,float param_4,
          QObject *param_5)

{
  QObjectPrivate *pQVar1;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;

  pQVar1 = operator_new(0x198);
  FUN_419669d4();
  QObject::QObject((QObject *)this,pQVar1,param_5);
  *(undefined ***)this = &PTR_metaObject_41a2f39c;
  FUN_41967e98(*(undefined4 *)(this + 4));
  local_38 = param_1;
  local_34 = param_2;
  local_30 = param_3;
  local_2c = param_4;
  setSceneRect(this,(QRectF *)&local_38);
  return this;
}
