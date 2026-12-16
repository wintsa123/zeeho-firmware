// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_00080d34、FUN_000971b6、FUN_0008be0c、FUN_000911d4，使用字符串 "/proc"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0005d898
// 地址：0x5d898
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005d898(undefined4 param_1,int param_2)

{
  byte bVar1;
  longlong lVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int extraout_r2;
  byte *pbVar12;
  int *piVar13;
  byte *pbVar14;
  uint uVar15;
  int *piVar16;
  undefined4 local_34;
  undefined1 auStack_30 [31];
  undefined1 local_11;

  iVar4 = FUN_000976be(0x6c);
  DAT_000d9a80 = iVar4;
  *(undefined1 *)(iVar4 + 0xc) = 10;
  *(undefined4 *)(iVar4 + 0x14) = 1000000;
  *(undefined4 *)(iVar4 + 0x18) = 1000000;
  *(undefined4 **)(iVar4 + 0x10) = &DAT_000d9228;
  FUN_00080d34("/proc");
  iVar5 = FUN_000971b6("version",auStack_30,0x1f);
  if (0 < iVar5) {
    local_11 = 0;
    iVar5 = FUN_0008be0c(auStack_30," 2.4.");
    *(uint *)(iVar4 + 4) = (uint)(iVar5 == 0);
  }
  iVar5 = FUN_000911d4(param_2,"d:",&local_34);
  if (iVar5 != 0) {
    iVar5 = FUN_000902b2(local_34);
    uVar6 = iVar5 * 1000;
    *(uint *)(iVar4 + 0x14) = uVar6;
    if ((int)uVar6 < 1) {
      uVar6 = 1;
    }
    *(uint *)(iVar4 + 0x18) = uVar6;
    *(uint *)(iVar4 + 8) = (uint)(uVar6 * (int)(1000000 / (ulonglong)uVar6) != 1000000);
  }
  if (*(int *)(param_2 + DAT_000d91f4 * 4) != 0) goto LAB_0005d92a;
LAB_0005d926:
  FUN_000812cc();
LAB_0005d92a:
  piVar16 = (int *)0x0;
  piVar13 = (int *)0x0;
  pbVar7 = (byte *)FUN_00097514();
  do {
    pbVar12 = pbVar7;
    while( true ) {
      puVar8 = (undefined1 *)FUN_0008b864(pbVar12,0x25);
      if (puVar8 == (undefined1 *)0x0) {
        piVar9 = piVar13;
        if (*pbVar7 != 0) {
          piVar9 = (int *)FUN_000976be(0xc);
          piVar9[1] = (int)&LAB_000956ca_1;
          piVar9[2] = (int)pbVar7;
          if (piVar13 != (int *)0x0) {
            *piVar16 = (int)piVar9;
            piVar9 = piVar13;
          }
        }
        iVar5 = iVar4 + 0x1c;
        FUN_00059568(piVar9);
        *(undefined4 **)(DAT_000d9a80 + 0x10) = &DAT_000d9228;
        if (-1 < *(int *)(iVar4 + 0x14)) {
          FUN_0009e806(iVar5,0);
          iVar10 = 1000000;
          if (*(int *)(iVar4 + 0x14) < 0xf4241) {
            iVar10 = *(int *)(iVar4 + 0x14) -
                     (*(uint *)(iVar4 + 0x20) -
                     *(uint *)(iVar4 + 0x18) * (*(uint *)(iVar4 + 0x20) / *(uint *)(iVar4 + 0x18)));
          }
          FUN_0008d7fc(iVar10);
        }
        do {
          FUN_0009e806(iVar5,0);
          FUN_00059568(piVar9);
          FUN_00059520(*(undefined1 *)(iVar4 + 0xc));
          iVar10 = DAT_000d9a80;
          if (0 < *(int *)(DAT_000d9a80 + 0x10) + -0xd9228) {
            FUN_00080e00(1,&DAT_000d9228);
            *(undefined4 **)(iVar10 + 0x10) = &DAT_000d9228;
          }
          if (-1 < *(int *)(iVar4 + 0x14)) {
            FUN_0009e806(iVar5,0);
            uVar15 = *(uint *)(iVar4 + 0x14);
            uVar6 = *(uint *)(iVar4 + 0x20);
            uVar11 = *(uint *)(iVar4 + 0x18);
            if (*(int *)(iVar4 + 8) == 0) {
              iVar10 = uVar6 - uVar11 * (uVar6 / uVar11);
            }
            else {
              lVar2 = (longlong)*(int *)(iVar4 + 0x1c) * 1000000 + (longlong)(int)uVar6;
              FUN_0008f66c((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),uVar11,0);
              iVar10 = extraout_r2;
            }
            uVar6 = uVar15 - iVar10;
            if (uVar6 < uVar15 >> 7) {
              uVar6 = uVar6 + uVar15;
            }
            FUN_0008d7fc(uVar6);
          }
        } while( true );
      }
      pbVar12 = puVar8 + 1;
      if (*pbVar12 != 0x25) break;
      FUN_00090798(puVar8,pbVar12);
    }
    *puVar8 = 0;
    if (*pbVar12 == 0x5b) {
      pbVar14 = puVar8 + 2;
      while( true ) {
        bVar1 = *pbVar14;
        if (bVar1 == 0x5d) break;
        pbVar14 = pbVar14 + 1;
        if (bVar1 == 0) goto LAB_0005d926;
      }
      iVar5 = FUN_0008b864("ncmsfixptbr",puVar8[2]);
      pbVar12 = puVar8 + 3;
      *pbVar14 = 0;
    }
    else {
      pbVar3 = pbVar12;
      do {
        pbVar14 = pbVar3;
        pbVar3 = pbVar14 + 1;
      } while (*pbVar14 - 0x30 < 10);
      if (*pbVar14 == 0) goto LAB_0005d926;
      iVar5 = FUN_0008b864("ncmsfixptbr");
      *pbVar14 = 0;
    }
    pbVar14 = pbVar14 + 1;
    if (iVar5 == 0) goto LAB_0005d926;
    piVar9 = (int *)(*(code *)(&PTR_LAB_0005b6ac_1_000a3d64)[iVar5 + -0xb247a])(pbVar12);
    if (piVar9 == (int *)0x0) {
      iVar5 = FUN_0008b934(pbVar7);
      FUN_00090798(pbVar7 + iVar5,pbVar14);
    }
    else {
      piVar9[2] = (int)pbVar7;
      pbVar7 = pbVar14;
      if (piVar13 == (int *)0x0) {
        piVar16 = piVar9;
        piVar13 = piVar9;
      }
      else {
        *piVar16 = (int)piVar9;
        piVar16 = piVar9;
      }
    }
  } while( true );
}
