// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SUB168、FUN_000f615c，操作全局量 LAB_000f6392、LAB_000f63c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_000f6348
// 地址：0xf6348
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000f6348(undefined4 param_1,short *param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  short *psVar3;
  uint uVar4;
  short *psVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0x8080808080808080;
  auVar1 = auVar1 << 0x40 | auVar1;
  uVar11 = *(undefined4 *)auVar1;
  uVar12 = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
  uVar13 = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
  uVar14 = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
  uVar9 = 1;
  psVar6 = param_2 + 0x500;
  do {
    iVar7 = 0;
    iVar8 = 0;
    uVar10 = 0x80;
    local_48 = uVar11;
    uStack_44 = uVar12;
    uStack_40 = uVar13;
    uStack_3c = uVar14;
    local_38 = uVar11;
    uStack_34 = uVar12;
    local_30 = uVar11;
    uStack_2c = uVar12;
    while( true ) {
      iVar2 = FUN_000f615c(param_1,&local_48);
      uVar4 = iVar2 + 1;
      if (uVar10 < uVar4) break;
LAB_000f6392:
      if (uVar4 != 0) {
        psVar3 = param_2 + iVar8;
        do {
          psVar5 = psVar3 + 1;
          *psVar3 = (short)uVar9 * (short)iVar7;
          psVar3 = psVar5;
        } while (param_2 + iVar2 + iVar8 + 1 != psVar5);
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + 1 + iVar2;
        if (iVar8 < 0x80) goto code_r0x000f63b6;
        psVar3 = param_2 + 0x100;
        psVar5 = param_2;
        do {
          psVar5 = psVar5 + 1;
          psVar3 = psVar3 + -1;
          *psVar3 = -*psVar5;
        } while (param_2 + 0x7f != psVar5);
        param_2[0x80] = -param_2[0x7f];
        uVar9 = (iVar7 * 2 + -1) * uVar9;
        goto joined_r0x000f6416;
      }
      iVar7 = iVar7 + 1;
    }
LAB_000f63c8:
    uVar9 = uVar9 * -0x41444e49;
joined_r0x000f6416:
    if (0x8000 < uVar9) {
      return -0x41444e49;
    }
    param_2 = param_2 + 0x100;
    if (psVar6 == param_2) {
      return (int)(uVar9 + 1) >> 1;
    }
  } while( true );
code_r0x000f63b6:
  iVar2 = FUN_000f615c(param_1,&local_48);
  uVar10 = 0x80 - iVar8;
  uVar4 = iVar2 + 1;
  if (uVar10 < uVar4) goto LAB_000f63c8;
  goto LAB_000f6392;
}
