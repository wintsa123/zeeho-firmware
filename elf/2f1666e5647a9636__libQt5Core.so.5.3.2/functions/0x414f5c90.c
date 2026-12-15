// 功能：实现 sectionNode：处理相关业务逻辑；调用 QDateTimeParser::sectionNode、QMessageLogger::warning、error，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_414f5cea，根据条件分支处理。
// 名称：sectionNode
// 地址：0x414f5c90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::sectionNode(int) const */

QDateTimeParser * __thiscall QDateTimeParser::sectionNode(QDateTimeParser *this,int param_1)

{
  int iVar1;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  if (param_1 < 0) {
    if (param_1 == -2) {
      return this + 0x18;
    }
    if (param_1 == -1) goto LAB_414f5cea;
    if (param_1 == -3) {
      return this + 0x28;
    }
  }
  else {
    iVar1 = *(int *)(this + 0x14);
    if (param_1 < *(int *)(iVar1 + 4)) {
      return (QDateTimeParser *)(*(int *)(iVar1 + 0xc) + param_1 * 0x10 + iVar1);
    }
  }
  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = '\x10';
  local_1c[5] = '\x01';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
  ;
  local_10 = "const QDateTimeParser::SectionNode& QDateTimeParser::sectionNode(int) const";
  local_c = "default";
  QMessageLogger::warning(local_1c,"QDateTimeParser::sectionNode() Internal error (%d)");
LAB_414f5cea:
  return this + 0x38;
}
