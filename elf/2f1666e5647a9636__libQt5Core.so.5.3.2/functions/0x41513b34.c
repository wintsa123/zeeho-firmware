// 功能：构造 QTextBoundaryFinder 对象。
// 名称：QTextBoundaryFinder
// 地址：0x41513b34
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBoundaryFinder::QTextBoundaryFinder(QTextBoundaryFinder const&) */

QTextBoundaryFinder * __thiscall
QTextBoundaryFinder::QTextBoundaryFinder(QTextBoundaryFinder *this,QTextBoundaryFinder *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;

  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  FUN_414d5462();
  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  *(int *)(this + 0xc) = iVar1;
  *(undefined4 *)(this + 0x10) = uVar3;
  this[0x14] = (QTextBoundaryFinder)((byte)this[0x14] | 1);
  *(undefined4 *)(this + 0x18) = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    pvVar2 = malloc(iVar1 + 1);
    *(void **)(this + 0x18) = pvVar2;
    if (pvVar2 == (void *)0x0) {
      qBadAlloc();
    }
    memcpy(*(void **)(this + 0x18),*(void **)(param_1 + 0x18),*(int *)(this + 0xc) + 1);
  }
  return this;
}
