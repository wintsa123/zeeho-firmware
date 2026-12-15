// 功能：实现 nmea_info2GPRMC：处理相关业务逻辑；调用 nmea_zero_GPRMC、ABS，根据条件分支处理，读写参数对象字段。
// 名称：nmea_info2GPRMC
// 地址：0x126bc
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_info2GPRMC(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  double dVar8;
  double dVar9;

  nmea_zero_GPRMC(param_2);
  uVar1 = *(undefined4 *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  iVar7 = *(int *)(param_1 + 0x20);
  *param_2 = *(undefined4 *)(param_1 + 4);
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar4;
  puVar6 = param_2 + 4;
  if (0 < iVar7) {
    uVar4 = 0x41;
  }
  uVar3 = (undefined1)uVar4;
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  if (iVar7 < 1) {
    uVar3 = 0x56;
  }
  *puVar6 = *(undefined4 *)(param_1 + 0x14);
  param_2[5] = uVar1;
  param_2[6] = uVar2;
  *(undefined1 *)(param_2 + 7) = uVar3;
  dVar9 = *(double *)(param_1 + 0x40);
  if (0.0 < dVar9) {
    uVar3 = 0x4e;
  }
  else {
    uVar3 = 0x53;
  }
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
  dVar9 = *(double *)(param_1 + 0x58);
  uVar1 = *(undefined4 *)(param_1 + 0x60);
  uVar2 = *(undefined4 *)(param_1 + 100);
  uVar4 = *(undefined4 *)(param_1 + 0x68);
  uVar5 = *(undefined4 *)(param_1 + 0x6c);
  if (0 < iVar7) {
    puVar6 = (undefined4 *)0x41;
  }
  uVar3 = SUB41(puVar6,0);
  if (iVar7 < 1) {
    uVar3 = 0x4e;
  }
  *(undefined1 *)(param_2 + 0x16) = 0x45;
  *(undefined1 *)((int)param_2 + 0x59) = uVar3;
  param_2[0x12] = uVar1;
  param_2[0x13] = uVar2;
  param_2[0x14] = uVar4;
  param_2[0x15] = uVar5;
  *(double *)(param_2 + 0xc) = ABS(dVar8);
  *(double *)(param_2 + 0x10) = dVar9 / 1.852;
  return;
}
