// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002603c、FUN_00091444、FUN_000104c8、FUN_000299c4、FUN_00097514，使用字符串 "%*x formats are not supported"，并访问全局量 LAB_0002b162，根据条件分支处理。
// 名称：FUN_0002b084
// 地址：0x2b084
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002b084(undefined4 param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 extraout_s1;
  undefined4 local_34 [2];
  undefined1 auStack_2c [8];

  iVar11 = 0;
  local_34[0] = param_1;
  uVar3 = FUN_0002603c(1);
  uVar4 = FUN_00091444(local_34);
  FUN_000104c8(uVar4,uVar3);
  FUN_000299c4();
  pbVar5 = (byte *)FUN_00097514();
  iVar10 = 0;
  pbVar12 = pbVar5;
  do {
    if (*pbVar12 == 0) {
      FUN_0008603c(pbVar5);
      FUN_000260bc(uVar3);
      iVar11 = FUN_00097564(iVar11,iVar10 + 1);
      *(undefined1 *)(iVar11 + iVar10) = 0;
      return;
    }
    for (pbVar9 = pbVar12;
        (*pbVar9 != 0 &&
        ((pbVar13 = pbVar9 + 1, *pbVar9 != 0x25 || (pbVar9 = pbVar9 + 1, *pbVar13 == 0x25))));
        pbVar9 = pbVar9 + 1) {
    }
    while( true ) {
      uVar8 = (uint)*pbVar9;
      if ((uVar8 == 0) || ((uVar8 | 0x20) - 0x61 < 0x1a)) break;
      pbVar9 = pbVar9 + 1;
      if (uVar8 == 0x2a) {
                    /* WARNING: Subroutine does not return */
        FUN_00025f94("%*x formats are not supported");
      }
    }
    pbVar13 = pbVar9 + (0xf0 - (int)pbVar12);
    iVar11 = FUN_00091564(iVar11,pbVar13 + iVar10,auStack_2c);
    bVar1 = *pbVar9;
    if (bVar1 != 0) {
      pbVar9 = pbVar9 + 1;
    }
    bVar2 = *pbVar9;
    *pbVar9 = 0;
    uVar4 = FUN_00091444(local_34);
    puVar6 = (uint *)FUN_000104c8(uVar4,uVar3);
    if ((bVar1 == 99) || (bVar1 == 0)) {
      FUN_0009182a(puVar6);
      if (((*puVar6 ^ 0x4000) & 0x4201) == 0) {
        pbVar13 = (byte *)FUN_000299c4(puVar6);
        uVar8 = (uint)*pbVar13;
      }
      else {
        uVar4 = FUN_0009182a();
        uVar8 = (uint)(0.0 < (double)CONCAT44(extraout_s1,uVar4)) *
                (int)(longlong)(double)CONCAT44(extraout_s1,uVar4) & 0xff;
      }
LAB_0002b162:
      iVar7 = FUN_0009d060(iVar11 + iVar10,pbVar12,uVar8);
    }
    else {
      if (bVar1 == 0x73) {
        uVar8 = FUN_000299c4();
        iVar7 = FUN_0008b934();
        iVar11 = FUN_00091564(iVar11,pbVar13 + iVar10 + iVar7,auStack_2c);
        goto LAB_0002b162;
      }
      FUN_0009182a();
      iVar7 = FUN_00029914(iVar11 + iVar10,pbVar13,pbVar12,0);
    }
    *pbVar9 = bVar2;
    pbVar12 = pbVar9;
    if (iVar10 < iVar7 + iVar10) {
      iVar10 = iVar7 + iVar10;
    }
  } while( true );
}
