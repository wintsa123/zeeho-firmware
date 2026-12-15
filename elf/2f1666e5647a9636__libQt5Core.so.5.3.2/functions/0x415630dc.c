// 功能：实现 cancelWriting：处理相关业务逻辑；调用 QSaveFile::cancelWriting、QIODevice::isOpen、QMetaObject::tr、FUN_41555b04、FUN_414d7bdc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cancelWriting
// 地址：0x415630dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSaveFile::cancelWriting() */

void __thiscall QSaveFile::cancelWriting(QSaveFile *this)

{
  int iVar1;
  int iVar2;
  char acStack_14 [4];

  iVar2 = *(int *)(this + 4);
  iVar1 = QIODevice::isOpen((QIODevice *)this);
  if (iVar1 != 0) {
    QMetaObject::tr(acStack_14,(char *)&staticMetaObject,0x4167eeb2);
    FUN_41555b04(iVar2,2,acStack_14);
    FUN_414d7bdc(acStack_14);
    *(undefined4 *)(iVar2 + 0xb8) = 2;
  }
  return;
}
