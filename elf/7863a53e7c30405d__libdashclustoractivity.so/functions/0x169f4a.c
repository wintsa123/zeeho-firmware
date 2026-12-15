// 功能：DashTheme04：更新 ReverseAssist。
// 名称：updateReverseAssist
// 地址：0x169f4a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::updateReverseAssist(int) */

void DashTheme04::updateReverseAssist(int param_1)

{
  undefined1 local_1c;

  MCUCOMModule::GetInstance();
  MCUCOMModule::mcucom_get_vehicle_info2();
                    /* WARNING: Could not recover jumptable at 0x00169f6e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x198))(param_1,local_1c);
  return;
}
