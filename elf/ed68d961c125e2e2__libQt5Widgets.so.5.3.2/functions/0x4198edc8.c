// 功能：析构 QGraphicsEffect 对象。
// 名称：~QGraphicsEffect
// 地址：0x4198edc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEffect::~QGraphicsEffect() */

QGraphicsEffect * __thiscall QGraphicsEffect::~QGraphicsEffect(QGraphicsEffect *this)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a33df4;
  if (*(int *)(iVar2 + 0x40) == 0) {
    uVar1 = 0;
  }
  else {
    FUN_4198ed1c(*(undefined4 *)(*(int *)(iVar2 + 0x40) + 4),2);
    (**(code **)(**(int **)(*(int *)(iVar2 + 0x40) + 4) + 8))();
    if (*(int **)(iVar2 + 0x40) != (int *)0x0) {
      (**(code **)(**(int **)(iVar2 + 0x40) + 0x10))();
    }
    uVar1 = 2;
  }
  *(undefined4 *)(iVar2 + 0x40) = 0;
  (**(code **)(**(int **)(iVar2 + 4) + 0x38))(*(int **)(iVar2 + 4),uVar1);
  QObject::~QObject((QObject *)this);
  return this;
}
