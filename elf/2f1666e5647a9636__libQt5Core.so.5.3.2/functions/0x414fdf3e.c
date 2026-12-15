// 功能：实现 languageToCode：处理相关业务逻辑；调用 QLocalePrivate::languageToCode、FUN_414dabe4、QString::fromLatin1_helper、QString::QString、FUN_41501c3e，操作全局量 DAT_415e274a、DAT_415e2748，根据条件分支处理，读写参数对象字段。
// 名称：languageToCode
// 地址：0x414fdf3e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocalePrivate::languageToCode(QLocale::Language) */

int * QLocalePrivate::languageToCode(int *param_1,int param_2,QString *param_3,char *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *local_2c;
  QString *local_28;
  char *local_24;

  if (param_2 == 0) {
    *param_1 = (int)QArrayData::shared_null;
  }
  else {
    local_2c = (undefined1 *)param_2;
    local_28 = param_3;
    local_24 = param_4;
    if (param_2 == 1) {
      FUN_414dabe4(&local_28,"C");
      iVar1 = QString::fromLatin1_helper(local_24,(int)local_28);
      *param_1 = iVar1;
    }
    else {
      param_2 = param_2 * 3;
      if ((&DAT_415e274a)[param_2] == '\0') {
        uVar2 = 2;
      }
      else {
        uVar2 = 3;
      }
      QString::QString((QString *)&local_2c,uVar2,0,(&DAT_415e274a)[param_2],param_1);
      local_24 = (char *)0x0;
      local_28 = (QString *)&local_2c;
      FUN_41501c3e(&local_28,(&DAT_415e2748)[param_2]);
      local_24 = (char *)0x1;
      local_28 = (QString *)&local_2c;
      FUN_41501c3e(&local_28,(&DAT_415e2749)[param_2]);
      if ((&DAT_415e274a)[param_2] != '\0') {
        local_24 = (char *)0x2;
        local_28 = (QString *)&local_2c;
        FUN_41501c3e(&local_28);
      }
      *param_1 = (int)local_2c;
      local_2c = QArrayData::shared_null;
      FUN_414d7bdc((QString *)&local_2c);
    }
  }
  return param_1;
}
