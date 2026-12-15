// 功能：实现 phydm_fa_cnt_cal_fa_duration：处理相关业务逻辑；调用 __aeabi_idiv，根据条件分支处理，读写参数对象字段。
// 名称：phydm_fa_cnt_cal_fa_duration
// 地址：0xd713a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_fa_cnt_cal_fa_duration(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(param_1 + 0x3e00);
  *(int *)(param_1 + 0x3e5c) =
       (*(int *)(param_1 + 0x3ddc) + *(int *)(param_1 + 0x3de0) + *(int *)(param_1 + 0x3de8)) * 0x1c
       + (*(int *)(param_1 + 0x3e10) + *(int *)(param_1 + 0x3e14)) * 0xc +
         iVar2 * 0x50 + *(int *)(param_1 + 0x3de4) * 0x14 + *(int *)(param_1 + 0x3df4) * 0x24 +
         *(int *)(param_1 + 0x3df0) * 0x20;
  *(int *)(param_1 + 0x3e60) = *(int *)(param_1 + 0x3df8) * 0xc + iVar2 * 0xaf;
  *(undefined4 *)(param_1 + 0x3e64) = 0;
  *(undefined4 *)(param_1 + 0x3e68) = 0;
  if (((*(byte *)(param_1 + 0x3f00) & 4) != 0) &&
     ((iVar2 == 0 || (*(char *)(param_1 + 0x3f73) != '\0')))) {
    uVar3 = 0;
    if (*(short *)(param_1 + 0x3f9c) != 0) {
      bVar1 = __aeabi_idiv(2000000);
      uVar3 = (uint)bVar1;
    }
    *(uint *)(param_1 + 0x3e68) = uVar3 * *(ushort *)(param_1 + 0x3f98);
  }
  return;
}
