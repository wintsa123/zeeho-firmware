// 功能：析构 QScroller 对象。
// 名称：~QScroller
// 地址：0x4198ab70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::~QScroller() */

QScroller * __thiscall QScroller::~QScroller(QScroller *this)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  QMapNodeBase *pQVar5;
  QScroller *local_1c [2];

  iVar4 = *(int *)(this + 8);
  *(undefined ***)this = &PTR_metaObject_41a33b20;
  QGestureRecognizer::unregisterRecognizer(*(undefined4 *)(iVar4 + 0x18));
  *(undefined4 *)(iVar4 + 0x14) = 0;
  puVar1 = (undefined4 *)FUN_41988f54();
  FUN_4198c1f8();
  while( true ) {
    pQVar5 = (QMapNodeBase *)*puVar1;
    iVar2 = FUN_4198bd44(pQVar5,iVar4 + 8);
    if (iVar2 == 0) break;
    QMapDataBase::freeNodeAndRebalance(pQVar5);
  }
  piVar3 = (int *)FUN_41988fc4(0,0);
  local_1c[0] = this;
  if (*(int *)(*piVar3 + 0xc) != 0) {
    FUN_41989e9e(piVar3,local_1c);
  }
  if (*(int **)(this + 8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 8) + 0x10))();
  }
  QObject::~QObject((QObject *)this);
  return this;
}
