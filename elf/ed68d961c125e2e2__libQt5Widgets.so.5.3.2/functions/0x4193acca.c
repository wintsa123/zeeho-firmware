// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QTableViewPrivate::setSpan、QMessageLogger::warning、FUN_4187f7ea、FUN_4193bb82、FUN_4193bb6e，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4193acca
// 地址：0x4193acca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4193acca(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_30 [4];
  int local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((((param_2 < 0) || (param_3 < 0)) || (param_4 < 1)) || (param_5 < 1)) {
    local_2c = 1;
    local_28 = 0x2a9;
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/itemviews/qtableview.cpp";
    local_20 = "void QTableViewPrivate::setSpan(int, int, int, int)";
    local_1c = "default";
    QMessageLogger::warning();
    uVar1 = FUN_4187f7ea(auStack_30,"QTableView::setSpan: invalid span given: (");
    uVar1 = FUN_4193bb82(uVar1,param_2);
    uVar1 = FUN_4193bb6e(uVar1,0x2c);
    uVar1 = FUN_4193bb82(uVar1,param_3);
    uVar1 = FUN_4193bb6e(uVar1,0x2c);
    uVar1 = FUN_4193bb82(uVar1,param_4);
    uVar1 = FUN_4193bb6e(uVar1,0x2c);
    uVar1 = FUN_4193bb82(uVar1,param_5);
    FUN_4193bb6e(uVar1,0x29);
  }
  else {
    param_1 = param_1 + 0x2d4;
    piVar2 = (int *)FUN_41936ffe(param_1,param_3,param_2);
    if (piVar2 == (int *)0x0) {
      if ((param_4 != 1) || (param_5 != 1)) {
        piVar2 = operator_new(0x14);
        *piVar2 = param_2;
        piVar2[1] = param_3;
        piVar2[2] = param_2 + param_4 + -1;
        piVar2[3] = param_3 + param_5 + -1;
        *(undefined1 *)(piVar2 + 4) = 0;
        FUN_4193a658(param_1,piVar2);
        return;
      }
      local_28 = 699;
      local_24 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/itemviews/qtableview.cpp";
      local_2c = param_5;
      local_20 = "void QTableViewPrivate::setSpan(int, int, int, int)";
      local_1c = "default";
      QMessageLogger::warning();
      pcVar3 = "QTableView::setSpan: single cell span won\'t be added";
    }
    else {
      iVar5 = *piVar2;
      if ((param_2 == iVar5) && (param_3 == piVar2[1])) {
        if ((param_4 == 1) && (param_5 == 1)) {
          param_5 = 0;
          param_4 = param_5;
        }
        iVar4 = piVar2[2];
        piVar2[2] = param_4 + iVar5 + -1;
        piVar2[3] = param_3 + param_5 + -1;
        FUN_4193a50e(param_1,piVar2,(iVar4 - iVar5) + 1);
        return;
      }
      local_2c = 1;
      local_28 = 0x2af;
      local_24 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/itemviews/qtableview.cpp";
      local_20 = "void QTableViewPrivate::setSpan(int, int, int, int)";
      local_1c = "default";
      QMessageLogger::warning();
      pcVar3 = "QTableView::setSpan: span cannot overlap";
    }
    FUN_4187f7ea(auStack_30,pcVar3);
  }
  FUN_418749ba(auStack_30);
  return;
}
