// 功能：实现 keys：处理相关业务逻辑；调用 QStyleFactory::keys、FUN_41898c68、QFactoryLoader::keyMap、FUN_41898f30、QMapNodeBase::nextNode，使用字符串 "Windows"，并访问全局量 DAT_41a3a5e4，根据条件分支处理。
// 名称：keys
// 地址：0x41898d94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyleFactory::keys() */

void QStyleFactory::keys(void)

{
  QMapNodeBase *in_r0;
  int iVar1;
  QMapNodeBase *pQVar2;
  undefined4 local_1c [2];

  *(undefined4 *)in_r0 = *(undefined4 *)(_FUN_41898e44 + 0x41898d9c + FUN_41898e44);
  if (-2 < DAT_41a3a5e4) {
    FUN_41898c68();
  }
  QFactoryLoader::keyMap();
  if (*(int *)(in_r0 + 0xc) != 0) {
    pQVar2 = *(QMapNodeBase **)(in_r0 + 0x14);
    while (in_r0 + 8 != pQVar2) {
      FUN_41898f30();
      pQVar2 = (QMapNodeBase *)QMapNodeBase::nextNode();
    }
  }
  local_1c[0] = QString::fromLatin1_helper("Windows",7);
  iVar1 = QtPrivate::QStringList_contains();
  FUN_4186e0ca(local_1c);
  if (iVar1 == 0) {
    local_1c[0] = QString::fromLatin1_helper("Windows",7);
    FUN_41898f30();
    FUN_4186e0ca(local_1c);
  }
  iVar1 = FUN_4186e0b6(in_r0);
  if (iVar1 == 0) {
    if (*(int *)(in_r0 + 0xc) != 0) {
      FUN_41898f68();
      QMapDataBase::freeTree(in_r0,*(int *)(in_r0 + 0xc));
    }
    QMapDataBase::freeData((QMapDataBase *)in_r0);
  }
  return;
}
