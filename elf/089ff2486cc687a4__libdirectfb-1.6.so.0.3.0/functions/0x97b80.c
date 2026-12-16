// 功能：实现 Genefx_Aop_xy：处理相关业务逻辑；操作全局量 LAB_00097c12、LAB_00097c00，根据条件分支处理，读写参数对象字段，使用常量 0x108、0x100、0x7fffff。
// 名称：Genefx_Aop_xy
// 地址：0x97b80
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void Genefx_Aop_xy(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  iVar5 = *(int *)(param_1 + 0x8c);
  uVar4 = *(uint *)(param_1 + 0xb4) & 0x80;
  iVar3 = *(int *)(param_1 + 0xa4);
  *(uint *)(param_1 + 0x108) = param_3;
  *(int *)(param_1 + 0xd8) = iVar5;
  if (uVar4 != 0) {
    *(uint *)(param_1 + 0x100) = param_3 & 1;
    if ((param_3 & 1) != 0) {
      iVar5 = iVar5 + *(int *)(param_1 + 0xcc);
    }
    param_3 = (int)param_3 / 2;
  }
  uVar1 = *(uint *)(param_1 + 0xc0);
  iVar2 = iVar3 * param_3;
  *(int *)(param_1 + 0xd8) =
       iVar2 + ((int)(param_2 * ((uVar1 & 0x7fffff) >> 0x11) + 7) >> 3) + iVar5;
  if ((uVar1 & 0x3c000000) == 0) {
    return;
  }
  uVar6 = *(uint *)(param_1 + 0xcc);
  if (uVar1 == 0x10100810) {
LAB_00097c12:
    param_2 = param_2 & 0xfffffffe;
  }
  else if ((int)uVar1 < 0x10100811) {
    if (uVar1 == 0x810060f) {
LAB_00097c00:
      uVar6 = (int)uVar6 / 2;
      iVar2 = iVar3 * ((int)param_3 / 2);
      goto LAB_00097c12;
    }
    if ((int)uVar1 < 0x8100610) {
      if (uVar1 + 0xf7eff9f7 < 2) {
        uVar1 = uVar6 & ~((int)uVar6 >> 0x20);
        if ((int)uVar6 < 0) {
          uVar1 = uVar6 + 3;
        }
        param_2 = (int)param_2 / 2;
        iVar2 = ((int)param_3 / 2) * (iVar3 / 2);
        iVar3 = *(int *)(param_1 + 0x90);
        iVar5 = *(int *)(param_1 + 0x94);
        uVar6 = (int)uVar1 >> 2;
        *(int *)(param_1 + 0xe0) = iVar5;
        goto joined_r0x00097c6e;
      }
    }
    else if (uVar1 == 0x8100614) goto LAB_00097c00;
  }
  else if (uVar1 == 0x10100824) {
    uVar6 = (int)uVar6 / 2;
    param_2 = (int)param_2 / 2;
    iVar2 = param_3 * (iVar3 / 2);
    iVar3 = *(int *)(param_1 + 0x90);
    iVar5 = *(int *)(param_1 + 0x94);
    *(int *)(param_1 + 0xe0) = iVar5;
    goto joined_r0x00097c6e;
  }
  iVar3 = *(int *)(param_1 + 0x90);
  iVar5 = *(int *)(param_1 + 0x94);
  *(int *)(param_1 + 0xe0) = iVar5;
joined_r0x00097c6e:
  if ((uVar4 != 0) && (*(int *)(param_1 + 0x100) != 0)) {
    iVar3 = iVar3 + uVar6;
    iVar5 = iVar5 + uVar6;
  }
  *(uint *)(param_1 + 0xdc) = iVar3 + param_2 + iVar2;
  *(uint *)(param_1 + 0xe0) = param_2 + iVar2 + iVar5;
  return;
}
