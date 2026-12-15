// 功能：实现 gcoHAL_QueryChipFeature：查询、读取或获取所需数据；调用 gcoHAL_GetHardwareType、gcoHAL_SetHardwareType、FUN_0002ef10，操作全局量 DAT_0005549c、LAB_0001f7e6，根据条件分支处理，返回处理结果。
// 名称：gcoHAL_QueryChipFeature
// 地址：0x1f79c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoHAL_QueryChipFeature(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_1c [2];

  local_1c[0] = 0;
  if (param_2 < 3) {
    uVar2 = *(uint *)(DAT_0005549c + param_2 * 4 + 0xd4);
    gcoHAL_GetHardwareType(0,local_1c);
    gcoHAL_SetHardwareType(0,uVar2);
    if ((param_3 & uVar2) != 0) {
      if (uVar2 - 1 < 3) {
        uVar1 = FUN_0002ef10(0,param_4);
      }
      else {
        uVar1 = 0xffffffff;
      }
      goto LAB_0001f7e6;
    }
  }
  else {
    gcoHAL_GetHardwareType(0,local_1c);
    gcoHAL_SetHardwareType(0,0);
  }
  uVar1 = 1;
LAB_0001f7e6:
  gcoHAL_SetHardwareType(0,local_1c[0]);
  return uVar1;
}
