// 功能：实现 sectionSize：检查条件或比较数据并返回判断结果；调用 QDateTimeParser::sectionSize、FUN_414d7bdc、sectionPos、FUN_414f8c6c、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，包含循环遍历。
// 名称：sectionSize
// 地址：0x414f6780
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::sectionSize(int) const */

int __thiscall QDateTimeParser::sectionSize(QDateTimeParser *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_1 < 0) {
    iVar3 = 0;
  }
  else if (param_1 < *(int *)(*(int *)(this + 0x14) + 4)) {
    if (*(int *)(*(int *)(this + 0x14) + 4) + -1 == param_1) {
      (**(code **)(*(int *)this + 0x14))(local_2c,this);
      iVar4 = *(int *)(local_2c[0] + 4);
      iVar3 = *(int *)(*(int *)(this + 0x10) + 4);
      FUN_414d7bdc(local_2c);
      if (((iVar4 == iVar3) || (iVar3 = *(int *)(this + 0x14), *(int *)(iVar3 + 4) < 2)) ||
         (*(int *)(this + 0x70) != 1)) {
        iVar4 = 0;
      }
      else {
        iVar4 = 0;
        for (iVar2 = iVar3 + *(int *)(iVar3 + 0xc);
            iVar3 + *(int *)(iVar3 + 0xc) + param_1 * 0x10 != iVar2; iVar2 = iVar2 + 0x10) {
          iVar4 = iVar4 + *(int *)(iVar2 + 0xc);
        }
      }
      (**(code **)(*(int *)this + 0x14))(local_2c,this);
      iVar3 = *(int *)(local_2c[0] + 4);
      iVar2 = sectionPos(this,param_1);
      piVar1 = (int *)FUN_414f8c6c(this + 0x58);
      iVar3 = ((iVar4 + iVar3) - iVar2) - *(int *)(*piVar1 + 4);
      FUN_414d7bdc(local_2c);
    }
    else {
      iVar3 = sectionPos(this,param_1 + 1);
      iVar4 = sectionPos(this,param_1);
      iVar3 = (iVar3 - iVar4) -
              *(int *)(*(int *)(*(int *)(this + 0x58) +
                                (param_1 + 1 + *(int *)(*(int *)(this + 0x58) + 8)) * 4 + 0x10) + 4)
      ;
    }
  }
  else {
    local_2c[0] = 1;
    local_2c[1] = 0x223;
    iVar3 = -1;
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qdatetimeparser.cpp"
    ;
    local_20 = "int QDateTimeParser::sectionSize(int) const";
    local_1c = "default";
    QMessageLogger::warning
              ((char *)local_2c,"QDateTimeParser::sectionSize Internal error (%d)",param_1);
  }
  return iVar3;
}
