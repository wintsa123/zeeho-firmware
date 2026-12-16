// 功能：QGuiApplicationPrivate：通知 ThemeChanged。
// 名称：notifyThemeChanged
// 地址：0x41adee48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::notifyThemeChanged() */

void QGuiApplicationPrivate::notifyThemeChanged(void)

{
  undefined *local_c [2];

  if (-1 < DAT_41bfa87c << 0x1f) {
    FUN_41adea9a();
    FUN_41adeca8();
  }
  if (-1 < DAT_41bfa87c << 0x1e) {
    local_c[0] = &DAT_41bfa880;
    QMutex::lock();
    local_c[0] = (undefined *)((uint)local_c[0] | 1);
    FUN_41adeac4();
    FUN_41adecfc();
    FUN_41adec94(local_c);
  }
  return;
}
