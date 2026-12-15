// 功能：QDir：添加 SearchPath。
// 名称：addSearchPath
// 地址：0x41552000
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::addSearchPath(QString const&, QString const&) */

void QDir::addSearchPath(QString *param_1,QString *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  QString *local_20;
  QString *local_1c;

  if (*(int *)(*(int *)param_2 + 4) != 0) {
    local_20 = param_1;
    local_1c = param_2;
    iVar1 = FUN_415b78b8();
    local_20 = (QString *)(iVar1 + 4);
    FUN_4155021e(&local_20);
    puVar2 = (undefined4 *)FUN_415b78b8();
    FUN_41552fe0();
    iVar1 = FUN_41552b6e(*puVar2,param_1);
    if (iVar1 == 0) {
      local_1c = (QString *)QListData::shared_null;
      iVar1 = FUN_41552fee(puVar2,param_1,&local_1c);
      FUN_414dac86(&local_1c);
    }
    FUN_414dc9cc(iVar1 + 0x10,param_2);
    FUN_41550208(&local_20);
  }
  return;
}
