// 功能：实现 insertWidget：设置、写入或发送数据；调用 QStatusBar::insertWidget、operator_new、FUN_418f6eb4、FUN_418f6e9a、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：insertWidget
// 地址：0x418f6a70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStatusBar::insertWidget(int, QWidget*, int) */

int __thiscall QStatusBar::insertWidget(QStatusBar *this,int param_1,QWidget *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_38;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  if (param_2 == (QWidget *)0x0) {
    iVar2 = -1;
  }
  else {
    iVar3 = *(int *)(this + 4);
    local_38 = operator_new(0xc);
    *local_38 = param_3;
    local_38[1] = (int)param_2;
    *(undefined1 *)(local_38 + 2) = 0;
    iVar1 = FUN_418f6eb4(iVar3);
    if (((param_1 < 0) || (iVar2 = FUN_418f6e9a(iVar3 + 0x100), iVar2 < param_1)) ||
       ((iVar2 = param_1, -1 < iVar1 && (iVar1 + 1 < param_1)))) {
      local_34[0] = '\x01';
      local_34[1] = '\0';
      local_34[2] = '\0';
      local_34[3] = '\0';
      local_34[4] = '4';
      local_34[5] = '\x01';
      local_34[6] = '\0';
      local_34[7] = '\0';
      iVar2 = iVar1 + 1;
      local_2c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qstatusbar.cpp";
      local_28 = "int QStatusBar::insertWidget(int, QWidget*, int)";
      local_24 = "default";
      QMessageLogger::warning
                (local_34,"QStatusBar::insertWidget: Index out of range (%d), appending widget",
                 param_1);
    }
    FUN_418f6f56(iVar3 + 0x100,iVar2,&local_38);
    if (*(int *)(*(int *)(iVar3 + 0x104) + 4) != 0) {
      QWidget::hide(param_2);
    }
    reformat(this);
    iVar1 = FUN_418739be(param_2,0x10);
    if ((iVar1 == 0) || (iVar1 = FUN_418739be(param_2,0x45), iVar1 == 0)) {
      QWidget::show(param_2);
    }
  }
  return iVar2;
}
