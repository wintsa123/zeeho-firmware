// 功能：实现 gcoOS_AllocateVideoMemory：初始化、分配或创建对象并建立所需关联；调用 gcoHAL_GetHardwareType、gcoHAL_SetHardwareType、gcoOS_DeviceControl，根据条件分支处理，读写参数对象字段。
// 名称：gcoOS_AllocateVideoMemory
// 地址：0x36af4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoOS_AllocateVideoMemory
              (undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,
              undefined4 *param_5,undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 local_16c;
  undefined4 local_168 [2];
  int local_160;
  undefined4 local_148;
  int local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_128;

  if (param_4 == (undefined4 *)0x0 || (param_5 == (undefined4 *)0x0 || param_6 == (undefined4 *)0x0)
     ) {
    iVar1 = -1;
  }
  else {
    gcoHAL_GetHardwareType(0,&local_16c);
    gcoHAL_SetHardwareType(0,1);
    local_148 = *param_4;
    if (param_3 == 0) {
      local_13c = 1;
    }
    else {
      local_13c = 3;
    }
    local_168[0] = 7;
    local_144 = 0x40;
    local_138 = 1;
    local_140 = 6;
    iVar1 = gcoOS_DeviceControl(0,30000,local_168,0x140,local_168,0x140);
    if (-1 < iVar1) {
      *param_4 = local_148;
      local_148 = local_134;
      local_168[0] = 0xd;
      *param_7 = local_134;
      local_144 = param_3;
      iVar1 = gcoOS_DeviceControl(0,30000,local_168,0x140,local_168,0x140);
      if ((-1 < iVar1) && (iVar1 = local_160, -1 < local_160)) {
        *param_5 = local_128;
        *param_6 = local_138;
        gcoHAL_SetHardwareType(0,local_16c);
        return 0;
      }
    }
    gcoHAL_SetHardwareType(0,local_16c);
  }
  return iVar1;
}
