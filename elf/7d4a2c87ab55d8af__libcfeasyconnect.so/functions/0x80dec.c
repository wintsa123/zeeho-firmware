// 功能：析构 DashTheme01 对象。
// 名称：~DashTheme01
// 地址：0x80dec
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::~DashTheme01() */

DashTheme01 * __thiscall DashTheme01::~DashTheme01(DashTheme01 *this)

{
  bool bVar1;
  int iVar2;
  Data *pDVar3;
  int *piVar4;
  Data *pDVar5;

  *(undefined ***)this = &PTR_metaObject_000cc778;
  *(undefined ***)(this + 8) = &PTR__DashTheme01_000ccc88;
  QTimer::~QTimer((QTimer *)(this + 0x24c));
  iVar2 = QtPrivate::RefCount::deref(*(RefCount **)(this + 0x224));
  if (iVar2 == 0) {
    pDVar5 = *(Data **)(this + 0x224);
    iVar2 = *(int *)(pDVar5 + 8);
    pDVar3 = pDVar5 + *(int *)(pDVar5 + 0xc) * 4 + 0x10;
    while (pDVar5 + iVar2 * 4 + 0x10 != pDVar3) {
      pDVar3 = pDVar3 + -4;
      if (*(void **)pDVar3 != (void *)0x0) {
        operator_delete(*(void **)pDVar3);
      }
    }
    QListData::dispose(pDVar5);
  }
  piVar4 = *(int **)(this + 0x1e4);
  if (piVar4 != (int *)0x0) {
    bVar1 = QBasicAtomicOps<4>::deref<int>(piVar4 + 1);
    if (!bVar1) {
      (*(code *)piVar4[2])(piVar4);
    }
    bVar1 = QBasicAtomicOps<4>::deref<int>(piVar4);
    if (!bVar1) {
      operator_delete(piVar4);
    }
  }
  BaseTheme::~BaseTheme((BaseTheme *)this);
  return this;
}
