// 功能：实现 Genefx_Bop_xy：处理相关业务逻辑；操作全局量 LAB_0009821a、LAB_00098208，根据条件分支处理，读写参数对象字段，使用常量 0x10c、0x104、0x7fffff。
// 名称：Genefx_Bop_xy
// 地址：0x98188
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void Genefx_Bop_xy(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  iVar5 = *(int *)(param_1 + 0x98);
  uVar4 = *(uint *)(param_1 + 0xb8) & 0x80;
  iVar3 = *(int *)(param_1 + 0xa8);
  *(uint *)(param_1 + 0x10c) = param_3;
  *(int *)(param_1 + 0xe4) = iVar5;
  if (uVar4 != 0) {
    *(uint *)(param_1 + 0x104) = param_3 & 1;
    if ((param_3 & 1) != 0) {
      iVar5 = iVar5 + *(int *)(param_1 + 0xd0);
    }
    param_3 = (int)param_3 / 2;
  }
  uVar1 = *(uint *)(param_1 + 0xbc);
  iVar2 = iVar3 * param_3;
  *(int *)(param_1 + 0xe4) =
       iVar2 + ((int)(param_2 * ((uVar1 & 0x7fffff) >> 0x11) + 7) >> 3) + iVar5;
  if ((uVar1 & 0x3c000000) == 0) {
    return;
  }
  uVar6 = *(uint *)(param_1 + 0xd0);
  if (uVar1 == 0x10100810) {
LAB_0009821a:
    param_2 = param_2 & 0xfffffffe;
  }
  else if ((int)uVar1 < 0x10100811) {
    if (uVar1 == 0x810060f) {
LAB_00098208:
      uVar6 = (int)uVar6 / 2;
      iVar2 = iVar3 * ((int)param_3 / 2);
      goto LAB_0009821a;
    }
    if ((int)uVar1 < 0x8100610) {
      if (uVar1 + 0xf7eff9f7 < 2) {
        uVar1 = uVar6 & ~((int)uVar6 >> 0x20);
        if ((int)uVar6 < 0) {
          uVar1 = uVar6 + 3;
        }
        param_2 = (int)param_2 / 2;
        iVar2 = ((int)param_3 / 2) * (iVar3 / 2);
        iVar3 = *(int *)(param_1 + 0x9c);
        iVar5 = *(int *)(param_1 + 0xa0);
        uVar6 = (int)uVar1 >> 2;
        *(int *)(param_1 + 0xec) = iVar5;
        goto joined_r0x00098276;
      }
    }
    else if (uVar1 == 0x8100614) goto LAB_00098208;
  }
  else if (uVar1 == 0x10100824) {
    uVar6 = (int)uVar6 / 2;
    param_2 = (int)param_2 / 2;
    iVar2 = param_3 * (iVar3 / 2);
    iVar3 = *(int *)(param_1 + 0x9c);
    iVar5 = *(int *)(param_1 + 0xa0);
    *(int *)(param_1 + 0xec) = iVar5;
    goto joined_r0x00098276;
  }
  iVar3 = *(int *)(param_1 + 0x9c);
  iVar5 = *(int *)(param_1 + 0xa0);
  *(int *)(param_1 + 0xec) = iVar5;
joined_r0x00098276:
  if ((uVar4 != 0) && (*(int *)(param_1 + 0x104) != 0)) {
    iVar3 = iVar3 + uVar6;
    iVar5 = iVar5 + uVar6;
  }
  *(uint *)(param_1 + 0xe8) = iVar3 + param_2 + iVar2;
  *(uint *)(param_1 + 0xec) = param_2 + iVar2 + iVar5;
  return;
}
