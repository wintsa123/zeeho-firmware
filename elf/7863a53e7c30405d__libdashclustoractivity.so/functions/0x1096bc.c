// 功能：BaseWidget：读取 km_mile_info。
// 名称：read_km_mile_info
// 地址：0x1096bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::read_km_mile_info(int) */

void BaseWidget::read_km_mile_info(int param_1)

{
  code *pcVar1;
  byte local_34;
  byte local_31;
  uint local_2c;
  int local_28;
  int local_24;

  if (*(int *)(param_1 + 0x11c) == 0) {
    pcVar1 = *(code **)(**(int **)(param_1 + 0x44) + 0x3e4);
  }
  else {
    pcVar1 = *(code **)(**(int **)(param_1 + 0x44) + 1000);
  }
  (*pcVar1)();
  MCUCOMModule::mcucom_get_vehicle_info1();
  update_speed_data((BaseWidget *)param_1,local_2c);
  MCUCOMModule::mcucom_get_TripInfo_1();
  slots_trip1_average_power_consum((BaseWidget *)param_1,local_24);
  MCUCOMModule::mcucom_get_TripInfo_1();
  update_TRIP1((BaseWidget *)param_1,local_2c);
  MCUCOMModule::mcucom_get_vehicle_info2();
  update_Optional_information_cruis((BaseWidget *)param_1,local_24);
  updateOptionalinformation1View((BaseWidget *)param_1);
  updateOptionalinformation2View((BaseWidget *)param_1);
  MCUCOMModule::mcucom_get_TripInfo_total();
  slots_average_power_consum((BaseWidget *)param_1,local_24);
  MCUCOMModule::mcucom_get_TripInfo_total();
  update_odo((BaseWidget *)param_1,local_2c);
  MCUCOMModule::mcucom_get_TripInfo_2();
  slots_day_average_power_consum((BaseWidget *)param_1,local_28);
  MCUCOMModule::mcucom_get_TripInfo_2();
  slots_trip2_average_power_consum((BaseWidget *)param_1,local_24);
  MCUCOMModule::mcucom_get_TripInfo_2();
  update_TRIP2((BaseWidget *)param_1,local_2c);
  std::vector<int,std::allocator<int>>::vector
            ((vector<int,std::allocator<int>> *)&local_2c,(vector *)(param_1 + 0xfc));
  update_TRIP2_DRIVE_TIME((BaseWidget *)param_1,(vector<int,std::allocator<int>> *)&local_2c);
  std::_Vector_base<int,std::allocator<int>>::~_Vector_base
            ((_Vector_base<int,std::allocator<int>> *)&local_2c);
  MCUCOMModule::mcucom_get_cruise_shock();
  MCUCOMModule::mcucom_get_pilotlight_and_pop();
  if ((local_34 & 0x30) == 0x10) {
    slots_lamp_acc_dest_speed((BaseWidget *)param_1,(uint)local_31);
  }
  else {
    slots_lamp_css_speed((BaseWidget *)param_1,local_2c & 0xffff);
  }
  return;
}
