// 功能：实现 nmea_info2pos：处理相关业务逻辑；调用 nmea_ndeg2radian，读写参数对象字段。
// 名称：nmea_info2pos
// 地址：0x13aa0
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_info2pos(int param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  undefined4 extraout_s1_00;

  uVar1 = nmea_ndeg2radian((int)*(undefined8 *)(param_1 + 0x40));
  uVar2 = *(undefined8 *)(param_1 + 0x48);
  *param_2 = CONCAT44(extraout_s1,uVar1);
  uVar1 = nmea_ndeg2radian((int)uVar2);
  param_2[1] = CONCAT44(extraout_s1_00,uVar1);
  return;
}
