// 功能：实现 cleanFilterList：清理、释放相关资源或注销对象；调用 QPlatformFileDialogHelper::cleanFilterList、strlen、QString::fromLatin1_helper、QRegExp::QRegExp、FUN_41ad6ade，根据条件分支处理，返回处理结果。
// 名称：cleanFilterList
// 地址：0x41aef694
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformFileDialogHelper::cleanFilterList(QString const&) */

QPlatformFileDialogHelper * __thiscall
QPlatformFileDialogHelper::cleanFilterList(QPlatformFileDialogHelper *this,QString *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  QRegExp aQStack_24 [4];
  undefined4 local_20;
  undefined4 local_1c [2];

  pcVar1 = filterRegExp;
  if (filterRegExp == (char *)0x0) {
    sVar3 = 0xffffffff;
  }
  else {
    sVar3 = strlen(filterRegExp);
  }
  local_1c[0] = QString::fromLatin1_helper(pcVar1,sVar3);
  QRegExp::QRegExp(aQStack_24,local_1c,1,0);
  FUN_41ad6ade(local_1c);
  local_20 = *(undefined4 *)param_1;
  FUN_41ad6a76();
  iVar4 = QRegExp::indexIn(aQStack_24,&local_20,0);
  if (-1 < iVar4) {
    QRegExp::cap((int)local_1c);
    uVar2 = local_20;
    local_20 = local_1c[0];
    local_1c[0] = uVar2;
    FUN_41ad6ade(local_1c);
  }
  QString::split(this,&local_20,0x20,1,1);
  FUN_41ad6ade(&local_20);
  QRegExp::~QRegExp(aQStack_24);
  return this;
}
