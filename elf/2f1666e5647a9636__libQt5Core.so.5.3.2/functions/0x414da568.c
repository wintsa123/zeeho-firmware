// 功能：QLibraryInfo：构建 日期。
// 名称：buildDate
// 地址：0x414da568
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLibraryInfo::buildDate() */

void QLibraryInfo::buildDate(void)

{
  undefined1 auStack_14 [8];

  FUN_414dabfa(auStack_14,"2024-07-04",0xffffffff);
  QDate::fromString();
  FUN_414d7bdc(auStack_14);
  return;
}
