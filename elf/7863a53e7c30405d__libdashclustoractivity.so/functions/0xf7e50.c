// 功能：把负转速按零处理，经阻尼和转速函数更新缓存。按阈值及车辆状态决定是否隐藏换挡提醒，最后把计算值交给主题。
// 名称：refresh_rpm
// 地址：0xf7e50
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::refresh_rpm() */

void __thiscall BaseWidget::refresh_rpm(BaseWidget *this)

{
  // 主题虚表 +0x27c viewHideShiftReminder，01/04/升级 0x17cac8（空实现），密码页 0x17d7ea（空实现）。
  // 主题虚表 +0x18c updateViewRpm，01/04/升级 0x17ca72（空实现），密码页 0x17d776（空实现）。
  int iVar1;
  char local_3c;
  byte local_24;

  DAT_021366c8 = *(uint *)(this + 0x1bc) & ~((int)*(uint *)(this + 0x1bc) >> 0x1f);
  iVar1 = get_damping(this,DAT_021366c8,DAT_021366c4);
  iVar1 = get_rpm(this,DAT_021366c8,DAT_021366c4,iVar1);
  DAT_021366c4 = iVar1;
  if ((((this[0x144] == (BaseWidget)0x0) || (iVar1 < *(int *)(this + 0x140))) ||
      (MCUCOMModule::mcucom_get_vehicle_info2(), local_3c == '\0')) ||
     (MCUCOMModule::mcucom_get_vehicle_info2(), 5 < local_24)) {
    *(undefined4 *)(this + 200) = 0;
    (**(code **)(**(int **)(this + 0x44) + 0x27c))();
  }
  else {
    *(undefined4 *)(this + 200) = 2;
  }
                    /* WARNING: Could not recover jumptable at 0x000f7ec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(this + 0x44) + 0x18c))(*(int **)(this + 0x44),iVar1);
  return;
}
