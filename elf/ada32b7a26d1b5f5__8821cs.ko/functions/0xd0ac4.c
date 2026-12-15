// 功能：实现 phydm_avg_rssi_evm_snr：处理相关业务逻辑；调用 phydm_find_intrvl，根据条件分支处理，读写参数对象字段。
// 名称：phydm_avg_rssi_evm_snr
// 地址：0xd0ac4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_avg_rssi_evm_snr(int param_1,int param_2,byte *param_3,undefined4 param_4)

{
  int iVar1;

  if ((param_3[2] & 0x40) != 0) {
    if (*(char *)(param_1 + 0x90) != '\0') {
      *(uint *)(param_1 + 0x640) = *(int *)(param_1 + 0x640) + (uint)*(byte *)(param_2 + 3);
    }
    *(int *)(param_1 + 0x644) = *(int *)(param_1 + 0x644) + 1;
  }
  if (*param_3 < 4) {
    *(uint *)(param_1 + 0x638) = *(int *)(param_1 + 0x638) + (uint)*(byte *)(param_2 + 3);
    *(int *)(param_1 + 0x63c) = *(int *)(param_1 + 0x63c) + 1;
  }
  else if (*param_3 < 0xc) {
    if (*(char *)(param_1 + 0x90) != '\0') {
      *(int *)(param_1 + 0x654) = *(int *)(param_1 + 0x654) + (int)*(char *)(param_2 + 0x28);
      *(uint *)(param_1 + 0x648) = *(int *)(param_1 + 0x648) + (uint)*(byte *)(param_2 + 3);
    }
    *(uint *)(param_1 + 0x650) = *(int *)(param_1 + 0x650) + (uint)*(byte *)(param_2 + 0xb);
    *(int *)(param_1 + 0x64c) = *(int *)(param_1 + 0x64c) + 1;
    iVar1 = phydm_find_intrvl(param_1,*(undefined1 *)(param_2 + 0xb),param_1 + 0x620,0xb,param_4);
    iVar1 = param_1 + iVar1 * 2;
    *(short *)(iVar1 + 0x658) = *(short *)(iVar1 + 0x658) + 1;
    iVar1 = phydm_find_intrvl(param_1,(short)*(char *)(param_2 + 0x28),param_1 + 0x60a,0xb);
    param_1 = param_1 + iVar1 * 2;
    *(short *)(param_1 + 0x670) = *(short *)(param_1 + 0x670) + 1;
  }
  else if ((param_3[2] & 0xe) == 2) {
    if (*(char *)(param_1 + 0x90) != '\0') {
      *(int *)(param_1 + 0x694) = *(int *)(param_1 + 0x694) + (int)*(char *)(param_2 + 0x28);
      *(uint *)(param_1 + 0x68c) = *(int *)(param_1 + 0x68c) + (uint)*(byte *)(param_2 + 3);
    }
    *(uint *)(param_1 + 0x690) = *(int *)(param_1 + 0x690) + (uint)*(byte *)(param_2 + 0xb);
    iVar1 = phydm_find_intrvl(param_1,*(undefined1 *)(param_2 + 0xb),param_1 + 0x620,0xb,param_4);
    iVar1 = param_1 + iVar1 * 2;
    *(short *)(iVar1 + 0x698) = *(short *)(iVar1 + 0x698) + 1;
    iVar1 = phydm_find_intrvl(param_1,(short)*(char *)(param_2 + 0x28),param_1 + 0x60a,0xb);
    iVar1 = param_1 + iVar1 * 2;
    *(short *)(iVar1 + 0x6b0) = *(short *)(iVar1 + 0x6b0) + 1;
    *(int *)(param_1 + 0x688) = *(int *)(param_1 + 0x688) + 1;
  }
  return;
}
