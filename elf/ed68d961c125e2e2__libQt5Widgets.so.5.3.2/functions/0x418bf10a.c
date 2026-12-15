// 功能：析构 QButtonGroup 对象。
// 名称：~QButtonGroup
// 地址：0x418bf10a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QButtonGroup::~QButtonGroup() */

QButtonGroup * __thiscall QButtonGroup::~QButtonGroup(QButtonGroup *this)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a30b00;
  iVar3 = *(int *)(iVar4 + 0x40);
  iVar2 = *(int *)(iVar3 + 8);
  iVar5 = *(int *)(iVar3 + 0xc);
  for (iVar3 = 0; iVar3 < iVar5 - iVar2; iVar3 = iVar3 + 1) {
    piVar1 = (int *)FUN_418c016c((int *)(iVar4 + 0x40),iVar3);
    *(undefined4 *)(*(int *)(*piVar1 + 4) + 0x114) = 0;
  }
  QObject::~QObject((QObject *)this);
  return this;
}
