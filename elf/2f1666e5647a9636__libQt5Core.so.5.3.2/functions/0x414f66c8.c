// 功能：实现 sectionPos：处理相关业务逻辑；调用 QDateTimeParser::sectionPos、sectionName、FUN_414d7b6e、QMessageLogger::warning、error，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：sectionPos
// 地址：0x414f66c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::sectionPos(QDateTimeParser::SectionNode const&) const */

int __thiscall QDateTimeParser::sectionPos(QDateTimeParser *this,SectionNode *param_1)

{
  int iVar1;
  int *piVar2;
  int iStack_2c;
  int local_28;
  int local_24 [2];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)param_1 == 0x12000) {
    iVar1 = 0;
  }
  else {
    if (*(int *)param_1 == 0x14000) {
      piVar2 = local_24;
      (**(code **)(*(int *)this + 0x14))(piVar2,this);
      iVar1 = *(int *)(local_24[0] + 4) + -1;
    }
    else {
      if (*(int *)(param_1 + 4) != -1) {
        return *(int *)(param_1 + 4);
      }
      local_24[0] = 1;
      local_24[1] = 0x12e;
      piVar2 = &iStack_2c;
      local_1c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
      ;
      local_18 = "int QDateTimeParser::sectionPos(const QDateTimeParser::SectionNode&) const";
      local_14 = "default";
      sectionName((int)piVar2);
      FUN_414d7b6e(&local_28,piVar2);
      QMessageLogger::warning
                ((char *)local_24,"QDateTimeParser::sectionPos Internal error (%s)",
                 *(int *)(local_28 + 0xc) + local_28);
      FUN_414d7bbc(&local_28);
      iVar1 = -1;
    }
    FUN_414d7bdc(piVar2);
  }
  return iVar1;
}
