// 功能：实现 rtw_process_vht_op_mode_notify：解析输入并执行相应处理流程；调用 rtw_vht_mcsmap_to_nss、hal_is_bw_support、rtw_vht_nss_to_mcsmap、_rtw_memcpy、rtw_hal_update_sta_ra_info，操作全局量 LAB_00042e3c、LAB_00042e70，根据条件分支处理，读写参数对象字段。
// 名称：rtw_process_vht_op_mode_notify
// 地址：0x42e08
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_process_vht_op_mode_notify(int param_1,byte *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 local_1a;

  if (*(char *)(param_1 + 0x5bd) == '\0') {
    return;
  }
  uVar4 = *param_2 & 3;
  uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x4558) + 0x33d);
  uVar3 = ((*param_2 & 0x7f) >> 4) + 1;
  if (uVar2 <= uVar3) {
    uVar3 = uVar2;
  }
  if (uVar4 == *(uint *)(param_3 + 0x1c)) {
LAB_00042e3c:
    uVar2 = rtw_vht_mcsmap_to_nss(param_3 + 0xb97);
    if (uVar3 == uVar2) {
      return;
    }
  }
  else {
    iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 0x104);
    iVar1 = hal_is_bw_support(param_1,uVar4);
    if ((iVar1 == 0) || (*(byte *)(iVar5 + 0x2eb9) >> 4 < uVar4)) goto LAB_00042e3c;
    *(uint *)(param_3 + 0x1c) = uVar4;
    uVar2 = rtw_vht_mcsmap_to_nss(param_3 + 0xb97);
    if (uVar3 == uVar2) goto LAB_00042e70;
  }
  local_1a = 0;
  rtw_vht_nss_to_mcsmap(uVar3,&local_1a,param_3 + 0xb97);
  _rtw_memcpy(param_3 + 0xb97,&local_1a,2);
  rtw_hal_update_sta_ra_info(param_1,param_3);
LAB_00042e70:
  rtw_dm_ra_mask_wk_cmd(param_1,param_3);
  return;
}
