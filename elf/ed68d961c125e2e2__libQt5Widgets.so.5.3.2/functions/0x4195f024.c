// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_4187f7ea、QGraphicsObject、QMetaObject::className、FUN_4193bb6e，使用字符串 "QGraphicsObject(0)"，根据条件分支处理，读写参数对象字段。
// 名称：operator<<
// 地址：0x4195f024
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QGraphicsObject*) */

undefined4 operator<<(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  QTextStream *pQVar3;
  undefined4 uVar4;
  QGraphicsItem *this;
  int iVar5;
  float fVar6;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined8 local_28;

  if (param_3 == (undefined4 *)0x0) {
    FUN_4187f7ea(param_2,"QGraphicsObject(0)");
  }
  else {
    *(undefined1 *)(*param_2 + 0x14) = 0;
    (**(code **)*param_3)(param_3);
    uVar1 = QMetaObject::className();
    uVar1 = FUN_4187f7ea(param_2,uVar1);
    uVar1 = FUN_4193bb6e(uVar1,0x28);
    FUN_4195f87c(uVar1,param_3);
    QObject::objectName();
    iVar5 = *(int *)((int)local_28 + 4);
    FUN_4186e0ca((QString *)&local_28);
    if (iVar5 != 0) {
      puVar2 = (undefined4 *)FUN_4187f7ea(param_2,", name = ");
      QObject::objectName();
      pQVar3 = (QTextStream *)QTextStream::operator<<((QTextStream *)*puVar2,'\"');
      pQVar3 = (QTextStream *)QTextStream::operator<<(pQVar3,(QString *)&local_28);
      QTextStream::operator<<(pQVar3,'\"');
      FUN_4187f7d6(puVar2);
      FUN_4186e0ca((QString *)&local_28);
    }
    this = (QGraphicsItem *)(param_3 + 2);
    *(undefined1 *)(*param_2 + 0x14) = 0;
    uVar1 = FUN_4187f7ea(param_2,", parent = ");
    uVar4 = QGraphicsItem::parentItem(this);
    uVar1 = FUN_4195f87c(uVar1,uVar4);
    uVar1 = FUN_4187f7ea(uVar1,", pos = ");
    FUN_4195f870(auStack_38,uVar1);
    local_28 = QGraphicsItem::pos(this);
    operator<<(auStack_34,auStack_38,(QString *)&local_28);
    puVar2 = (undefined4 *)FUN_4187f7ea(auStack_34,", z = ");
    fVar6 = (float)QGraphicsItem::zValue(this);
    QTextStream::operator<<((QTextStream *)*puVar2,fVar6);
    uVar1 = FUN_4187f7d6(puVar2);
    uVar1 = FUN_4187f7ea(uVar1,", flags = ");
    FUN_4195f870(auStack_30,uVar1);
    uVar1 = QGraphicsItem::flags(this);
    operator<<(auStack_2c,auStack_30,uVar1);
    FUN_4193bb6e(auStack_2c,0x29);
    FUN_418749ba(auStack_2c);
    FUN_418749ba(auStack_30);
    FUN_418749ba(auStack_34);
    FUN_418749ba(auStack_38);
    pQVar3 = (QTextStream *)*param_2;
    pQVar3[0x14] = (QTextStream)0x1;
    QTextStream::operator<<(pQVar3,' ');
  }
  FUN_4195f870(param_1,param_2);
  return param_1;
}
