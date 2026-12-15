// 功能：实现 nmea_info2GPGSA：处理相关业务逻辑；调用 nmea_zero_GPGSA，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：nmea_info2GPGSA
// 地址：0x125f8
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_info2GPGSA(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  nmea_zero_GPGSA(param_2);
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  uVar6 = *(undefined4 *)(param_1 + 0x30);
  uVar7 = *(undefined4 *)(param_1 + 0x34);
  puVar4 = (undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(param_2 + 0x3c) = uVar1;
  iVar5 = param_1 + 0xf0;
  uVar1 = *(undefined4 *)(param_1 + 0x38);
  uVar2 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_2 + 4) = uVar3;
  *(undefined4 *)(param_2 + 0x40) = uVar6;
  *(undefined4 *)(param_2 + 0x44) = uVar7;
  *(undefined4 *)(param_2 + 0x48) = uVar1;
  *(undefined4 *)(param_2 + 0x4c) = uVar2;
  do {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x7c) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x78);
    }
    param_1 = param_1 + 0x14;
    puVar4 = puVar4 + 1;
    *puVar4 = uVar1;
  } while (param_1 != iVar5);
  return;
}
