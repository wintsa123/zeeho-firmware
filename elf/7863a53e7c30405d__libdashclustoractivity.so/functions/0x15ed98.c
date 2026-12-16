// 功能：析构 DashTheme04 对象。
// 名称：~DashTheme04
// 地址：0x15ed98
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::~DashTheme04() */

DashTheme04 * __thiscall DashTheme04::~DashTheme04(DashTheme04 *this)

{
  int iVar1;
  Data *pDVar2;
  Data *pDVar3;

  *(undefined ***)this = &PTR_metaObject_02130238;
  *(undefined **)(this + 8) = &DAT_0213074c;
  QString::~QString((QString *)(this + 0x224));
  QTimer::~QTimer((QTimer *)(this + 0x204));
  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)(this + 0x1e8));
  if (iVar1 == 0) {
    pDVar3 = *(Data **)(this + 0x1e8);
    iVar1 = *(int *)(pDVar3 + 8);
    pDVar2 = pDVar3 + *(int *)(pDVar3 + 0xc) * 4 + 0x10;
    while (pDVar3 + iVar1 * 4 + 0x10 != pDVar2) {
      pDVar2 = pDVar2 + -4;
      if (*(void **)pDVar2 != (void *)0x0) {
        operator_delete(*(void **)pDVar2,0xc);
      }
    }
    QListData::dispose(pDVar3);
  }
  if (*(int *)(this + 0x1e4) != 0) {
    FUN_0015e646();
  }
  BaseTheme::~BaseTheme((BaseTheme *)this);
  return this;
}
