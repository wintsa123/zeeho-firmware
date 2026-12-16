// 功能：实现 dfb_gfxcard_calc_buffer_size：检查条件或比较数据并返回判断结果；调用 __aeabi_uidivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dfb_gfxcard_calc_buffer_size
// 地址：0x4e634
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfxcard_calc_buffer_size(int param_1,int param_2,uint *param_3,int *param_4)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_30;
  int local_2c [2];

  iVar5 = *(int *)(param_2 + 200);
  if ((*(code **)(card + 0xe0) == (code *)0x0) ||
     (iVar1 = (**(code **)(card + 0xe0))
                        (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),param_2,&local_30
                         ,local_2c), iVar1 != 0)) {
    uVar3 = *(uint *)(iVar5 + 0x160);
    if ((int)*(uint *)(iVar5 + 0x160) < (int)*(uint *)(iVar5 + 0xd0)) {
      uVar3 = *(uint *)(iVar5 + 0xd0);
    }
    uVar4 = uVar3;
    if (uVar3 < *(uint *)(param_1 + 0x3c)) {
      uVar7 = *(uint *)(iVar5 + 0xd4);
      if (uVar7 < *(uint *)(param_1 + 0x44)) {
        uVar6 = 0;
        do {
          uVar4 = uVar6;
          uVar6 = uVar4 + 1;
        } while ((int)uVar3 >> (uVar6 & 0xff) != 0);
        uVar4 = 1 << (uVar4 & 0xff);
        if ((int)uVar4 < (int)uVar3) {
          uVar4 = 1 << (uVar6 & 0xff);
        }
      }
    }
    else {
      uVar7 = *(uint *)(iVar5 + 0xd4);
    }
    if (1 < *(uint *)(param_1 + 0x34)) {
      iVar1 = uVar4 + (*(uint *)(param_1 + 0x34) - 1);
      __aeabi_uidivmod(iVar1);
      uVar4 = iVar1 - extraout_r1;
    }
    uVar6 = *(uint *)(param_2 + 0xd4);
    uVar3 = (int)(uVar4 * ((uVar6 & 0x7fffff) >> 0x11) + 7) >> 3;
    local_30 = uVar3;
    if ((uVar3 < *(uint *)(param_1 + 0x40)) && (uVar7 < *(uint *)(param_1 + 0x44))) {
      uVar4 = 0;
      do {
        uVar2 = uVar4;
        uVar4 = uVar2 + 1;
      } while ((int)uVar3 >> (uVar4 & 0xff) != 0);
      local_30 = 1 << (uVar2 & 0xff);
      if ((int)local_30 < (int)uVar3) {
        local_30 = 1 << (uVar4 & 0xff);
      }
    }
    if (1 < *(uint *)(param_1 + 0x38)) {
      iVar1 = local_30 + (*(uint *)(param_1 + 0x38) - 1);
      __aeabi_uidivmod(iVar1);
      local_30 = iVar1 - extraout_r1_00;
    }
    if ((int)uVar7 < (int)*(uint *)(iVar5 + 0x164)) {
      uVar7 = *(uint *)(iVar5 + 0x164);
    }
    local_2c[0] = (int)(local_30 * uVar7 * (((uVar6 & 0x3fffffff) >> 0x1a) + 4)) >> 2;
    if (1 < *(uint *)(param_1 + 0x30)) {
      iVar5 = local_2c[0] + (*(uint *)(param_1 + 0x30) - 1);
      __aeabi_uidivmod(iVar5);
      local_2c[0] = iVar5 - extraout_r1_01;
    }
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = local_30;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = local_2c[0];
  }
  return;
}
