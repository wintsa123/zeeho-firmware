// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418d2c14、FUN_4186e0ca、FUN_418d0d2c、QDateTimeParser::sectionPos、QDateTimeParser::sectionSize，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_418d1298，根据条件分支处理。
// 名称：FUN_418d1230
// 地址：0x418d1230
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418d1230(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_34 [2];
  char *local_2c;
  char *local_28;
  char *local_24;

  if (param_2 < *(int *)(*(int *)(param_1[0x86] + *(int *)(param_1[0x86] + 8) * 4 + 0x10) + 4)) {
    if (param_3 == 0) {
      iVar3 = -2;
    }
    else {
      iVar3 = 0;
    }
  }
  else {
    piVar1 = (int *)FUN_418d2c14(param_1 + 0x86);
    iVar4 = *(int *)(*piVar1 + 4);
    (**(code **)(*param_1 + 0x40))(local_34,param_1);
    iVar3 = *(int *)(local_34[0] + 4);
    FUN_4186e0ca(local_34);
    if (iVar4 < iVar3 - param_2) {
      (**(code **)(*param_1 + 0x40))(local_34,param_1);
      FUN_418d0d2c(param_1,param_1 + 0x44,local_34);
      FUN_4186e0ca(local_34);
      for (iVar3 = 0; iVar3 < *(int *)(param_1[0x75] + 4); iVar3 = iVar3 + 1) {
        iVar4 = QDateTimeParser::sectionPos((SectionNode *)(param_1 + 0x70));
        iVar2 = QDateTimeParser::sectionSize((int)(param_1 + 0x70));
        if (param_2 < iVar2 + iVar4) {
          if (iVar4 <= param_2) {
            return iVar3;
          }
          if (param_3 != 0) {
            return iVar3;
          }
          goto LAB_418d1298;
        }
        if ((iVar3 == *(int *)(param_1[0x75] + 4) + -1) && (iVar4 < param_2)) {
          return iVar3;
        }
      }
      local_34[0] = 1;
      local_34[1] = 0x725;
      iVar3 = -1;
      local_2c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qdatetimeedit.cpp";
      local_28 = "int QDateTimeEditPrivate::closestSection(int, bool) const";
      local_24 = "default";
      QMessageLogger::warning
                ((char *)local_34,"QDateTimeEdit: Internal Error: closestSection returned NoSection"
                );
    }
    else if (param_3 == 0) {
      iVar3 = *(int *)(param_1[0x75] + 4);
LAB_418d1298:
      iVar3 = iVar3 + -1;
    }
    else {
      iVar3 = -3;
    }
  }
  return iVar3;
}
