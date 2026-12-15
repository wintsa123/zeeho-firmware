// 功能：实现 rtw_hal_construct_NullFunctionData：处理相关业务逻辑；调用 get_my_bssid、_rtw_memcpy，根据条件分支处理，读写参数对象字段。
// 名称：rtw_hal_construct_NullFunctionData
// 地址：0x97864
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_construct_NullFunctionData
               (int param_1,ushort *param_2,undefined4 *param_3,int param_4,byte param_5,
               byte param_6,char param_7)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  ushort uVar3;
  int iVar4;
  undefined2 local_26;
  undefined4 local_24;

  local_26 = 0;
  local_24 = 0;
  *param_2 = 0;
  uVar3 = 0;
  if (param_7 != '\0') {
    uVar3 = 0x1000;
  }
  *param_2 = uVar3;
  iVar4 = param_1 + 0xb86;
  puVar1 = (undefined2 *)get_my_bssid(iVar4);
  if (puVar1 == (undefined2 *)0x0) {
    _rtw_memcpy(&local_26,param_1 + 0x47c8,6);
    puVar1 = &local_26;
  }
  if (*(int *)(param_1 + 0x171) == 1) {
    *param_2 = *param_2 | 0x100;
    uVar2 = get_my_bssid(iVar4);
    _rtw_memcpy(param_2 + 2,uVar2,6);
    _rtw_memcpy(param_2 + 5,param_1 + 0x47c8,6);
    _rtw_memcpy(param_2 + 8,puVar1,6);
  }
  else if (*(int *)(param_1 + 0x171) == 4) {
    *param_2 = *param_2 | 0x200;
    _rtw_memcpy(param_2 + 2,puVar1,6);
    uVar2 = get_my_bssid(iVar4);
    _rtw_memcpy(param_2 + 5,uVar2,6);
    _rtw_memcpy(param_2 + 8,param_1 + 0x47c8,6);
  }
  else {
    _rtw_memcpy(param_2 + 2,puVar1,6);
    _rtw_memcpy(param_2 + 5,param_1 + 0x47c8,6);
    uVar2 = get_my_bssid(iVar4);
    _rtw_memcpy(param_2 + 8,uVar2,6);
  }
  param_2[0xb] = param_2[0xb] & 0xf;
  param_2[1] = 0;
  if (param_4 == 1) {
    *param_2 = *param_2 & 0xff03 | 200;
    param_2[0xc] = param_5 & 0xf | param_2[0xc] & 0xffe0 | (param_6 & 1) << 4;
    uVar2 = 0x1a;
  }
  else {
    *param_2 = *param_2 & 0xff03 | 0x48;
    uVar2 = 0x18;
  }
  *param_3 = uVar2;
  return;
}
