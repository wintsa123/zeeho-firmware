// 功能：QCalendarWidget：更新 Cell。
// 名称：updateCell
// 地址：0x418c5006
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCalendarWidget::updateCell(QDate const&) */

void __thiscall QCalendarWidget::updateCell(QCalendarWidget *this,QDate *param_1)

{
  int iVar1;
  QWidget *this_00;
  code *pcVar2;
  QRect *pQVar3;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = FUN_418c80c8(param_1);
  if (iVar1 == 0) {
    local_2c = 1;
    uStack_28 = 0xb3d;
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qcalendarwidget.cpp";
    local_20 = "void QCalendarWidget::updateCell(const QDate&)";
    local_1c = "default";
    QMessageLogger::warning((char *)&local_2c,"QCalendarWidget::updateCell: Invalid date");
  }
  else {
    iVar1 = FUN_418739be(this,0xf);
    if (iVar1 != 0) {
      iVar1 = *(int *)(this + 4);
      FUN_418c45ae(*(undefined4 *)(iVar1 + 0x100),param_1,&local_44,&local_40);
      if ((local_44 != -1) && (local_40 != -1)) {
        local_2c = 0xffffffff;
        uStack_28 = 0xffffffff;
        local_24 = (char *)0x0;
        local_20 = (char *)0x0;
        pQVar3 = (QRect *)&local_2c;
        (**(code **)(**(int **)(iVar1 + 0x100) + 0x30))(&local_3c);
        if ((-1 < local_3c) && ((-1 < local_38 && (local_30 != 0)))) {
          this_00 = (QWidget *)
                    QAbstractScrollArea::viewport(*(QAbstractScrollArea **)(iVar1 + 0x104));
          pcVar2 = *(code **)(**(int **)(iVar1 + 0x104) + 0xe4);
          (*pcVar2)((QRect *)&local_2c,*(int **)(iVar1 + 0x104),&local_3c,pcVar2,pQVar3);
          QWidget::update(this_00,(QRect *)&local_2c);
        }
      }
    }
  }
  return;
}
