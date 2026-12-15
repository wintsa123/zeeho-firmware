// 功能：QTextBoundaryFinder：执行赋值操作。
// 名称：operator=
// 地址：0x41513b8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBoundaryFinder::TEMPNAMEPLACEHOLDERVALUE(QTextBoundaryFinder const&) */

QTextBoundaryFinder * __thiscall
QTextBoundaryFinder::operator=(QTextBoundaryFinder *this,QTextBoundaryFinder *param_1)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_1 != this) {
    if (*(int *)(param_1 + 0x18) != 0) {
      pvVar1 = (void *)((byte)this[0x14] & 1);
      if (((byte)this[0x14] & 1) != 0) {
        pvVar1 = *(void **)(this + 0x18);
      }
      pvVar1 = realloc(pvVar1,*(int *)(param_1 + 0xc) + 1);
      if (pvVar1 == (void *)0x0) {
        qBadAlloc();
      }
      *(void **)(this + 0x18) = pvVar1;
      this[0x14] = (QTextBoundaryFinder)((byte)this[0x14] | 1);
    }
    *(undefined4 *)this = *(undefined4 *)param_1;
    QString::operator=((QString *)(this + 4),(QString *)(param_1 + 4));
    iVar2 = *(int *)(param_1 + 0xc);
    pvVar1 = *(void **)(param_1 + 0x18);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    *(int *)(this + 0xc) = iVar2;
    *(undefined4 *)(this + 0x10) = uVar3;
    if (pvVar1 == (void *)0x0) {
      if ((int)((uint)(byte)this[0x14] << 0x1f) < 0) {
        free(*(void **)(this + 0x18));
      }
      *(undefined4 *)(this + 0x18) = 0;
    }
    else {
      memcpy(*(void **)(this + 0x18),pvVar1,iVar2 + 1);
    }
  }
  return this;
}
