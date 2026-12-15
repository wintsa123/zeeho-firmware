// 功能：SetupControl：清除 SetupInfo。
// 名称：clearSetupInfo
// 地址：0x658e8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupControl::clearSetupInfo() */

void SetupControl::clearSetupInfo(void)

{
  int iVar1;
  int in_r0;
  undefined4 in_r1;
  int local_10;
  undefined4 local_c;

  local_10 = (int)gbSetupMenu;
  iVar1 = in_r0;
  local_c = in_r1;
  if ((int)gbSetupMenu != 0) {
    local_c = gbSetupMenu._4_4_;
    gbSetupMenu._4_4_ = 0;
    gbSetupMenu._0_4_ = 0;
    QSharedPointer<SetupMenu>::~QSharedPointer((QSharedPointer<SetupMenu> *)&local_10);
    iVar1 = local_10;
  }
  local_10 = iVar1;
  if ((int)gbDisableList != 0) {
    QSharedPointer<QStringList>::clear();
  }
  return;
}
