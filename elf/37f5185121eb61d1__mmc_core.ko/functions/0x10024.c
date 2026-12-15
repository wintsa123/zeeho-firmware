// 功能：实现 mmc_set_data_timeout：执行同步、等待或加解锁操作；调用 __aeabi_uidiv，根据条件分支处理，读写参数对象字段。
// 名称：mmc_set_data_timeout
// 地址：0x10024
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_set_data_timeout(uint *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  if (param_2[0x52] == 2) {
    *param_1 = 1000000000;
    param_1[1] = 0;
    return;
  }
  uVar6 = param_1[5];
  if (param_2[0x52] == 1) {
    iVar2 = 100;
  }
  else {
    iVar2 = 10;
  }
  uVar7 = uVar6 & 0x100;
  if (uVar7 != 0) {
    iVar2 = iVar2 << (param_2[0x7f] & 0xffU);
  }
  iVar3 = param_2[0x7d];
  *param_1 = iVar3 * iVar2;
  uVar1 = *(ushort *)(param_2 + 0x7c);
  param_1[1] = iVar2 * (uint)uVar1;
  if (param_2[0x52] == 1) {
    uVar5 = (uint)(iVar3 * iVar2) / 1000;
    if (*(uint *)(*param_2 + 0x198) != 0) {
      iVar2 = __aeabi_uidiv(iVar2 * (uint)uVar1 * 1000,*(uint *)(*param_2 + 0x198) / 1000);
      uVar5 = uVar5 + iVar2;
    }
    uVar4 = 3000000;
    if (uVar7 == 0) {
      uVar4 = 100000;
    }
    if ((uVar4 < uVar5) || (param_2[0x53] << 0x1d < 0)) {
      *param_1 = uVar4 * 1000;
      param_1[1] = 0;
    }
    if (uVar5 == 0) {
      *param_1 = uVar4 * 1000;
    }
  }
  if ((param_2[0x54] << 0x16 < 0) && ((int)(uVar6 << 0x16) < 0)) {
    *param_1 = 600000000;
    param_1[1] = 0;
  }
  if (*(int *)(*param_2 + 0x174) << 0x1b < 0) {
    if (uVar7 == 0) {
      if (*param_1 < 100000000) {
        *param_1 = 100000000;
      }
      return;
    }
    if (*param_1 < 1000000000) {
      *param_1 = 1000000000;
    }
  }
  return;
}
