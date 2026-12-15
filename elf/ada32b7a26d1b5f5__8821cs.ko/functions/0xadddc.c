// 功能：实现 hal_mpt_ReadRFThermalMeter：查询、读取或获取所需数据；调用 rtw_hal_read_rfreg、phydm_get_thermal_offset，根据条件分支处理，读写参数对象字段。
// 名称：hal_mpt_ReadRFThermalMeter
// 地址：0xadddc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte hal_mpt_ReadRFThermalMeter
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;

  piVar4 = *(int **)(param_1 + 0x4558);
  if ((*piVar4 - 0x13U & 0xfffffffd) == 0) {
    uVar5 = 0x7e;
  }
  else {
    uVar5 = 0xfc00;
  }
  uVar2 = rtw_hal_read_rfreg(param_1,param_2,0x42,uVar5,param_4);
  iVar3 = phydm_get_thermal_offset(piVar4 + 0x105e);
  iVar3 = iVar3 + (uVar2 & 0xff);
  if (iVar3 < 0x40) {
    bVar1 = (byte)iVar3 & ~(byte)(iVar3 >> 0x1f);
  }
  else {
    bVar1 = 0x3f;
  }
  return bVar1;
}
