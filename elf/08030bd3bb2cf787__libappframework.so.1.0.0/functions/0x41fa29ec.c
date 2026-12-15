// 功能：析构 ActivityDispInfo 对象。
// 名称：~ActivityDispInfo
// 地址：0x41fa29ec
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityDispInfo::~ActivityDispInfo() */

ActivityDispInfo * __thiscall
spappframework::ActivityDispInfo::~ActivityDispInfo(ActivityDispInfo *this)

{
  int iVar1;
  QString *this_00;
  Data *pDVar2;

  *(undefined ***)this = &PTR___cxa_pure_virtual_41fbd0f4;
  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)(this + 8));
  if (iVar1 == 0) {
    pDVar2 = *(Data **)(this + 8);
    iVar1 = *(int *)(pDVar2 + 8);
    this_00 = (QString *)(pDVar2 + *(int *)(pDVar2 + 0xc) * 4 + 0x10);
    while ((QString *)(pDVar2 + iVar1 * 4 + 0x10) != this_00) {
      this_00 = this_00 + -4;
      QString::~QString(this_00);
    }
    QListData::dispose(pDVar2);
  }
  QString::~QString((QString *)(this + 4));
  return this;
}
