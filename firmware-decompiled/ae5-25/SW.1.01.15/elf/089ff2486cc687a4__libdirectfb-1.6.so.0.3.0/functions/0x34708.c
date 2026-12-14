// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_pixelformat_for_depth、dfb_window_resize、CoreLayerContext_SetConfiguration，操作全局量 LAB_0003475a、LAB_00034866，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00034708
// 地址：0x34708
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int FUN_00034708(int *param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 local_3c;
  int local_38;
  int local_34;
  uint uStack_30;
  undefined4 local_2c;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  iVar3 = *param_1;
  if (iVar3 == 0) {
    return 0x192fa3ac;
  }
  iVar2 = param_4;
  if (0 < param_4) {
    iVar2 = param_3;
  }
  if ((param_2 < 1 || iVar2 < 1) || (uVar1 = dfb_pixelformat_for_depth(param_4), uVar1 == 0)) {
    return 0x192fa3b1;
  }
  if (((((uVar1 == 0x211780 || uVar1 == 0x200801) || (uVar1 == 0x300c02 || uVar1 == 0x400c03)) ||
       (uVar1 == 0x418c04 || uVar1 == 0x100407)) ||
      ((uVar1 == 0x80418c0d || uVar1 == 0x212711 || (uVar1 - 0x214612 < 2)))) ||
     ((uVar1 == 0x311917 || uVar1 == 0x316918 || (uVar1 == 0x300919 || uVar1 == 0x20061b)))) {
LAB_0003475a:
    uVar4 = 1;
  }
  else {
    bVar5 = 0x417c25 < uVar1;
    if (uVar1 != 0x417c26) {
      bVar5 = uVar1 != 0x20079c;
    }
    if (!bVar5 || (uVar1 == 0x417c26 || uVar1 == 0x20079d)) goto LAB_0003475a;
    if ((uVar1 - 0x200806 & 0xfffffffd) == 0) {
LAB_00034866:
      uVar4 = 2;
    }
    else {
      if (uVar1 + 0xf7eff9f7 < 0xc) {
        if (-1 < (int)((0x843U >> (uVar1 + 0xf7eff9f7 & 0xff)) << 0x1f)) goto LAB_000348a4;
        goto LAB_00034866;
      }
      if (((uVar1 == 0x10100810) || (uVar1 == 0x418c15)) ||
         ((uVar1 == 0x20100c1f || (uVar1 == 0x418c21)))) goto LAB_00034866;
LAB_000348a4:
      if ((uVar1 == 0x300c22) || (uVar1 == 0x10100824)) goto LAB_00034866;
      uVar4 = 0;
    }
  }
  if (*(int *)(iVar3 + 8) == 0) {
    if (*(int *)(iVar3 + 0x28) == 0) goto LAB_00034784;
    iVar2 = dfb_window_resize(*(int *)(iVar3 + 0x28),param_2,param_3);
  }
  else {
    if (1 < *(int *)(iVar3 + 8) - 1U) goto LAB_00034784;
    local_3c = 7;
    local_38 = param_2;
    local_34 = param_3;
    uStack_30 = uVar1;
    local_2c = uVar4;
    iVar2 = CoreLayerContext_SetConfiguration(*(undefined4 *)(iVar3 + 0x48),&local_3c);
  }
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_00034784:
  *(int *)(iVar3 + 0x18) = param_2;
  *(int *)(iVar3 + 0x1c) = param_3;
  *(uint *)(iVar3 + 0x20) = uVar1;
  *(undefined4 *)(iVar3 + 0x24) = uVar4;
  *(undefined4 *)(iVar3 + 0x4c) = 0x20;
  return 0;
}
