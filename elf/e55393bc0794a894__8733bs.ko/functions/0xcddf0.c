// 功能：实现 phydm_avg_rssi_evm_snr：处理相关业务逻辑；调用 phydm_find_intrvl，根据条件分支处理，读写参数对象字段。
// 名称：phydm_avg_rssi_evm_snr
// 地址：0xcddf0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_avg_rssi_evm_snr(int param_1,int param_2,byte *param_3,undefined4 param_4)

{
  int iVar1;

  if ((param_3[2] & 0x40) != 0) {
    if (*(char *)(param_1 + 0x90) != '\0') {
      *(uint *)(param_1 + 0x26b8) = *(int *)(param_1 + 0x26b8) + (uint)*(byte *)(param_2 + 3);
    }
    *(int *)(param_1 + 0x26bc) = *(int *)(param_1 + 0x26bc) + 1;
  }
  if (*param_3 < 4) {
    *(uint *)(param_1 + 0x26b0) = *(int *)(param_1 + 0x26b0) + (uint)*(byte *)(param_2 + 3);
    *(int *)(param_1 + 0x26b4) = *(int *)(param_1 + 0x26b4) + 1;
  }
  else if (*param_3 < 0xc) {
    if (*(char *)(param_1 + 0x90) != '\0') {
      *(int *)(param_1 + 0x26cc) = *(int *)(param_1 + 0x26cc) + (int)*(char *)(param_2 + 0x28);
      *(int *)(param_1 + 0x26c0) = *(int *)(param_1 + 0x26c0) + (uint)*(byte *)(param_2 + 3);
    }
    *(uint *)(param_1 + 0x26c8) = *(int *)(param_1 + 0x26c8) + (uint)*(byte *)(param_2 + 0xb);
    *(int *)(param_1 + 0x26c4) = *(int *)(param_1 + 0x26c4) + 1;
    iVar1 = phydm_find_intrvl(param_1,*(undefined1 *)(param_2 + 0xb),param_1 + 0x2674,0xb,param_4);
    iVar1 = param_1 + iVar1 * 2;
    *(short *)(iVar1 + 0x26d0) = *(short *)(iVar1 + 0x26d0) + 1;
    iVar1 = phydm_find_intrvl(param_1,(short)*(char *)(param_2 + 0x28),param_1 + 0x265e,0xb);
    param_1 = param_1 + iVar1 * 2;
    *(short *)(param_1 + 0x26e8) = *(short *)(param_1 + 0x26e8) + 1;
  }
  else if ((param_3[2] & 0xe) == 2) {
    if (*(char *)(param_1 + 0x90) != '\0') {
      *(int *)(param_1 + 0x270c) = *(int *)(param_1 + 0x270c) + (int)*(char *)(param_2 + 0x28);
      *(uint *)(param_1 + 0x2704) = *(int *)(param_1 + 0x2704) + (uint)*(byte *)(param_2 + 3);
    }
    *(uint *)(param_1 + 0x2708) = *(int *)(param_1 + 0x2708) + (uint)*(byte *)(param_2 + 0xb);
    iVar1 = phydm_find_intrvl(param_1,*(undefined1 *)(param_2 + 0xb),param_1 + 0x2674,0xb,param_4);
    iVar1 = param_1 + iVar1 * 2;
    *(short *)(iVar1 + 10000) = *(short *)(iVar1 + 10000) + 1;
    iVar1 = phydm_find_intrvl(param_1,(short)*(char *)(param_2 + 0x28),param_1 + 0x265e,0xb);
    iVar1 = param_1 + iVar1 * 2;
    *(short *)(iVar1 + 0x2728) = *(short *)(iVar1 + 0x2728) + 1;
    *(int *)(param_1 + 0x2700) = *(int *)(param_1 + 0x2700) + 1;
  }
  return;
}
