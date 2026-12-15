// 功能：实现 languageToString：处理相关业务逻辑；调用 QLocale::languageToString、FUN_414dabe4、QString::fromLatin1_helper，使用字符串 "Default"，并访问全局量 DAT_415e3c28，根据条件分支处理。
// 名称：languageToString
// 地址：0x414fd57a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::languageToString(QLocale::Language) */

QLocale * __thiscall QLocale::languageToString(QLocale *this,char *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  QLocale *local_10;
  char *pcStack_c;

  if (param_2 < (char *)0x13b) {
    pcVar2 = "Default" + *(ushort *)(&DAT_415e3c28 + (int)param_2 * 2);
  }
  else {
    pcVar2 = "Unknown";
  }
  local_10 = this;
  pcStack_c = param_2;
  FUN_414dabe4(&local_10,pcVar2);
  uVar1 = QString::fromLatin1_helper(pcStack_c,(int)local_10);
  *(undefined4 *)this = uVar1;
  return this;
}
