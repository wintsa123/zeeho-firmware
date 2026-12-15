// 功能：实现 cornerWidget：处理相关业务逻辑；调用 QMenuBar::cornerWidget、QMessageLogger::warning、FUN_4186e0fe，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：cornerWidget
// 地址：0x418ed820
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::cornerWidget(Qt::Corner) const */

undefined4 QMenuBar::cornerWidget(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int local_1c;
  undefined4 uStack_18;
  char *local_14;

  if (param_2 == 0) {
    iVar2 = *(int *)(param_1 + 4) + 0x138;
  }
  else {
    if (param_2 != 1) {
      local_1c = 1;
      uStack_18 = 0x704;
      local_14 =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qmenubar.cpp";
      QMessageLogger::warning
                ((char *)&local_1c,
                 "QMenuBar::cornerWidget: Only TopLeftCorner and TopRightCorner are supported",1,
                 "default",param_1);
      return 0;
    }
    iVar2 = *(int *)(param_1 + 4) + 0x140;
  }
  local_1c = param_2;
  uStack_18 = param_3;
  local_14 = (char *)param_4;
  uVar1 = FUN_4186e0fe(iVar2);
  return uVar1;
}
