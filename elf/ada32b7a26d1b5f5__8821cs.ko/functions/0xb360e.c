// 功能：实现 rtl8821c_gethaldefvar：处理相关业务逻辑；调用 GetHalDefVar、rtw_halmac_get_rx_desc_size、rtw_halmac_get_rx_drv_info_sz、rtl8821c_ra_info_dump、rtw_halmac_get_rsvd_drv_pg_bndy，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：rtl8821c_gethaldefvar
// 地址：0xb360e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtl8821c_gethaldefvar(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  int local_18;
  byte local_11 [5];

  local_11[0] = 0;
  local_18 = 0;
  iVar2 = *(int *)(param_1 + 0x4558);
  switch(param_2) {
  case 1:
    *(undefined1 *)param_3 = 0;
    uVar1 = 1;
    break;
  default:
    uVar1 = GetHalDefVar(param_1,param_2,param_3);
    break;
  case 3:
    *param_3 = 0x4000;
    uVar1 = 1;
    break;
  case 4:
    rtw_halmac_get_rx_desc_size(*(undefined4 *)(param_1 + 0x14),&local_18);
    rtw_halmac_get_rx_drv_info_sz(*(undefined4 *)(param_1 + 0x14),local_11);
    *param_3 = (uint)local_11[0] + local_18;
    uVar1 = 1;
    break;
  case 0xb:
    uVar1 = 1;
    break;
  case 0xc:
    *(bool *)param_3 = FUN_00010424[iVar2 + 5] != (code)0x0;
    uVar1 = 1;
    break;
  case 0xd:
    *(bool *)param_3 = FUN_00010424[iVar2 + 4] != (code)0x0;
    uVar1 = 1;
    break;
  case 0xe:
    if (FUN_00010424[iVar2 + 1] == (code)0x0) {
      uVar3 = 0;
    }
    else if (*(byte *)(iVar2 + 0x33c) < 2) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    *(undefined1 *)param_3 = uVar3;
    uVar1 = 1;
    break;
  case 0xf:
    *(char *)param_3 = (char)*(undefined4 *)(FUN_00010424 + iVar2);
    uVar1 = 1;
    break;
  case 0x10:
    *(undefined1 *)param_3 = 0;
    uVar1 = 1;
    break;
  case 0x11:
    *(undefined1 *)param_3 = 0;
    uVar1 = 1;
    break;
  case 0x12:
    *(undefined1 *)param_3 = 0;
    uVar1 = 1;
    break;
  case 0x13:
    *(undefined1 *)param_3 = 0;
    uVar1 = 1;
    break;
  case 0x14:
    *(undefined1 *)param_3 = *(undefined1 *)(iVar2 + 0x1042f);
    uVar1 = 1;
    break;
  case 0x15:
    *(char *)param_3 = (char)*(undefined2 *)(iVar2 + 0x1042e);
    uVar1 = 1;
    break;
  case 0x17:
    rtl8821c_ra_info_dump(param_1,param_3);
    uVar1 = 1;
    break;
  case 0x1a:
    rtw_halmac_get_rsvd_drv_pg_bndy(*(undefined4 *)(param_1 + 0x14),param_3);
    uVar1 = 1;
    break;
  case 0x21:
    *param_3 = 4;
    uVar1 = 1;
  }
  return uVar1;
}
