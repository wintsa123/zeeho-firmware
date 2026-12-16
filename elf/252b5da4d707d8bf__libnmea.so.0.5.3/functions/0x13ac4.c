// 功能：实现 nmea_pos2info：处理相关业务逻辑；调用 nmea_radian2ndeg，读写参数对象字段。
// 名称：nmea_pos2info
// 地址：0x13ac4
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_pos2info(undefined8 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined8 uVar2;
  undefined4 extraout_s1_00;

  uVar1 = nmea_radian2ndeg((int)*param_1);
  uVar2 = param_1[1];
  *(ulonglong *)(param_2 + 0x40) = CONCAT44(extraout_s1,uVar1);
  uVar1 = nmea_radian2ndeg((int)uVar2);
  *(ulonglong *)(param_2 + 0x48) = CONCAT44(extraout_s1_00,uVar1);
  return;
}
