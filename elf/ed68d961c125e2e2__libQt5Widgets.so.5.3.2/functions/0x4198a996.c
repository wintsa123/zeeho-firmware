// 功能：实现 scroller：处理相关业务逻辑；调用 QScroller::scroller、QMessageLogger::warning、FUN_41988f54、FUN_4198bd44、operator_new，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：scroller
// 地址：0x4198a996
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::scroller(QObject*) */

QScroller * QScroller::scroller(QObject *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QScroller *this;
  int iVar7;
  QObject *local_34 [2];
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  local_34[0] = param_1;
  if (param_1 == (QObject *)0x0) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = '5';
    local_2c[5] = '\x01';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/util/qscroller.cpp";
    local_20 = "static QScroller* QScroller::scroller(QObject*)";
    local_1c = "default";
    QMessageLogger::warning(local_2c,"QScroller::scroller() was called with a null target.");
    this = (QScroller *)0x0;
  }
  else {
    puVar1 = (undefined4 *)FUN_41988f54();
    iVar2 = FUN_4198bd44(*puVar1,local_34);
    if (iVar2 == 0) {
      this = operator_new(0xc);
      QScroller(this,param_1);
      piVar3 = (int *)FUN_41988f54();
      FUN_4198c1f8();
      iVar4 = *piVar3;
      iVar7 = 0;
      iVar2 = *(int *)(iVar4 + 0xc);
      iVar6 = iVar4 + 8;
      while (iVar5 = iVar2, iVar5 != 0) {
        if (*(QObject **)(iVar5 + 0xc) < param_1) {
          iVar2 = *(int *)(iVar5 + 8);
        }
        else {
          iVar2 = *(int *)(iVar5 + 4);
          iVar7 = iVar5;
        }
        iVar6 = iVar5;
      }
      if ((iVar7 == 0) || (param_1 < *(QObject **)(iVar7 + 0xc))) {
        iVar2 = QMapDataBase::createNode(iVar4,0x14,(QMapNodeBase *)0x4,SUB41(iVar6,0));
        *(QObject **)(iVar2 + 0xc) = param_1;
        *(QScroller **)(iVar2 + 0x10) = this;
      }
      else {
        *(QScroller **)(iVar7 + 0x10) = this;
      }
    }
    else {
      puVar1 = (undefined4 *)FUN_41988f54();
      iVar2 = FUN_4198bd44(*puVar1,local_34);
      this = (QScroller *)0x0;
      if (iVar2 != 0) {
        this = *(QScroller **)(iVar2 + 0x10);
      }
    }
  }
  return this;
}
