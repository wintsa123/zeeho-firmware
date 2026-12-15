// 功能：构造 QTemporaryFile 对象。
// 名称：QTemporaryFile
// 地址：0x415604e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTemporaryFile::QTemporaryFile() */

QTemporaryFile * __thiscall QTemporaryFile::QTemporaryFile(QTemporaryFile *this)

{
  QFilePrivate *pQVar1;
  undefined4 in_r1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_14;

  local_14 = in_r1;
  pQVar1 = operator_new(0xc0);
  FUN_41560274();
  QFile::QFile((QFile *)this,pQVar1,(QObject *)0x0);
  iVar3 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_417888b4;
  FUN_41560432(&local_14);
  uVar2 = *(undefined4 *)(iVar3 + 0xbc);
  *(undefined4 *)(iVar3 + 0xbc) = local_14;
  local_14 = uVar2;
  FUN_414d7bdc(&local_14);
  return this;
}
