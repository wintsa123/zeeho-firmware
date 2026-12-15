// 功能：实现 platformPluginArguments：处理相关业务逻辑；调用 QLibraryInfo::platformPluginArguments、FUN_414da448、FUN_414dabe4、QString::fromLatin1_helper、QString::reallocData，使用字符串 "Platforms"，根据条件分支处理，返回处理结果。
// 名称：platformPluginArguments
// 地址：0x414da5bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLibraryInfo::platformPluginArguments(QString const&) */

QLibraryInfo * __thiscall QLibraryInfo::platformPluginArguments(QLibraryInfo *this,QString *param_1)

{
  QVariant *pQVar1;
  uint uVar2;
  uint uVar3;
  uint *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  int local_28;
  char *pcStack_24;

  pQVar1 = (QVariant *)FUN_414da448();
  if (pQVar1 == (QVariant *)0x0) {
    *(undefined1 **)this = QListData::shared_null;
  }
  else {
    FUN_414dabe4((QString *)&local_28,"Platforms");
    local_3c = (uint *)QString::fromLatin1_helper(pcStack_24,local_28);
    if ((1 < *local_3c) || ((local_3c[2] & 0x7fffffff) < local_3c[1] + 2)) {
      QString::reallocData((QString *)&local_3c,local_3c[1] + 2,true);
    }
    uVar3 = local_3c[1];
    uVar2 = local_3c[3];
    local_3c[1] = uVar3 + 1;
    *(undefined2 *)((int)local_3c + uVar3 * 2 + uVar2) = 0x2f;
    *(undefined2 *)((int)local_3c + uVar3 * 2 + uVar2 + 2) = 0;
    QString::append((QString *)&local_3c,param_1);
    FUN_414dabe4((QVariant *)&local_38,"Arguments");
    local_28 = local_38;
    pcStack_24 = (char *)uStack_34;
    QString::append((QString *)&local_3c,local_38,uStack_34);
    local_30 = 0x80000000;
    local_38 = 0;
    QSettings::value((QString *)&local_28,pQVar1);
    ::QVariant::toStringList();
    ::QVariant::~QVariant((QVariant *)&local_28);
    ::QVariant::~QVariant((QVariant *)&local_38);
    FUN_414d7bdc((QString *)&local_3c);
  }
  return this;
}
