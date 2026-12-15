// 功能：DashTheme01：更新 PromotionAssist。
// 名称：updatePromotionAssist
// 地址：0x4ac8e
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updatePromotionAssist(int) */

void DashTheme01::updatePromotionAssist(int param_1)

{
  undefined1 local_1c;

  MCUCOMModule::GetInstance();
  MCUCOMModule::mcucom_get_vehicle_info2();
                    /* WARNING: Could not recover jumptable at 0x0004acb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x198))(param_1,local_1c);
  return;
}
