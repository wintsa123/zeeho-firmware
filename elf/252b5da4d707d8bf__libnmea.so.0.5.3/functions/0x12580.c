// 功能：实现 nmea_info2GPGGA：处理相关业务逻辑；调用 nmea_zero_GPGGA、ABS，根据条件分支处理，读写参数对象字段。
// 名称：nmea_info2GPGGA
// 地址：0x12580
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_info2GPGGA(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  double dVar8;
  double dVar9;

  nmea_zero_GPGGA(param_2);
  uVar1 = *(undefined4 *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  dVar9 = *(double *)(param_1 + 0x40);
  *param_2 = *(undefined4 *)(param_1 + 4);
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar4;
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  if (0.0 < dVar9) {
    uVar3 = 0x4e;
  }
  else {
    uVar3 = 0x53;
  }
  param_2[4] = *(undefined4 *)(param_1 + 0x14);
  param_2[5] = uVar1;
  param_2[6] = uVar2;
  *(undefined1 *)(param_2 + 10) = uVar3;
  dVar8 = *(double *)(param_1 + 0x48);
  *(double *)(param_2 + 8) = ABS(dVar9);
  if (0.0 < dVar8) {
    uVar3 = 0x45;
  }
  else {
    uVar3 = 0x57;
  }
  *(undefined1 *)(param_2 + 0xe) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x30);
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  uVar7 = *(undefined4 *)(param_1 + 0x20);
  uVar6 = *(undefined4 *)(param_1 + 0x70);
  uVar4 = *(undefined4 *)(param_1 + 0x50);
  uVar5 = *(undefined4 *)(param_1 + 0x54);
  *(double *)(param_2 + 0xc) = ABS(dVar8);
  param_2[0xf] = uVar7;
  param_2[0x10] = uVar6;
  param_2[0x12] = uVar1;
  param_2[0x13] = uVar2;
  param_2[0x14] = uVar4;
  param_2[0x15] = uVar5;
  return;
}
