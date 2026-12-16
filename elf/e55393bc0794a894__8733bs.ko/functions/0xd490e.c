// 功能：实现 phydm_fa_cnt_cal_fa_duration：处理相关业务逻辑；调用 __aeabi_idiv，根据条件分支处理，读写参数对象字段。
// 名称：phydm_fa_cnt_cal_fa_duration
// 地址：0xd490e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_fa_cnt_cal_fa_duration(int param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x6020);
  *(int *)(param_1 + 0x607c) =
       (*(int *)(param_1 + 0x5ffc) + *(int *)(param_1 + 0x6000) + *(int *)(param_1 + 0x6008)) * 0x1c
       + (*(int *)(param_1 + 0x6030) + *(int *)(param_1 + 0x6034)) * 0xc +
         iVar4 * 0x50 + *(int *)(param_1 + 0x6004) * 0x14 + *(int *)(param_1 + 0x6014) * 0x24 +
         *(int *)(param_1 + 0x6010) * 0x20;
  *(int *)(param_1 + 0x6080) = *(int *)(param_1 + 0x6018) * 0xc + iVar4 * 0xaf;
  *(undefined4 *)(param_1 + 0x6084) = 0;
  *(undefined4 *)(param_1 + 0x6088) = 0;
  bVar2 = *(byte *)(param_1 + 0x6120);
  if ((bVar2 & 8) != 0) {
    uVar3 = 0;
    if (*(short *)(param_1 + 0x61d0) != 0) {
      bVar1 = __aeabi_idiv(2000000);
      uVar3 = (uint)bVar1;
    }
    *(uint *)(param_1 + 0x6084) =
         uVar3 * ((uint)*(ushort *)(param_1 + 0x61f2) + (uint)*(ushort *)(param_1 + 0x61ee));
  }
  if (((bVar2 & 4) != 0) && ((iVar4 == 0 || (*(char *)(param_1 + 0x6193) != '\0')))) {
    uVar3 = 0;
    if (*(short *)(param_1 + 0x61bc) != 0) {
      bVar2 = __aeabi_idiv(2000000);
      uVar3 = (uint)bVar2;
    }
    *(uint *)(param_1 + 0x6088) = uVar3 * *(ushort *)(param_1 + 0x61b8);
  }
  return;
}
