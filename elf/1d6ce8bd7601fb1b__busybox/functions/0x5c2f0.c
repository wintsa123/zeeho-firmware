// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_0008b934、FUN_00097610、FUN_0008b908、FUN_000911d4，使用字符串 "d:n:bm"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0005c2f0
// 地址：0x5c2f0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0005c2f0(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  char *local_34;
  char *local_30;
  uint local_2c [2];

  piVar2 = (int *)FUN_000976be(0x2f0);
  DAT_000d9a80 = piVar2;
  piVar2[0x45] = (int)(piVar2 + 0x1c);
  piVar2[0x46] = (int)(piVar2 + 0x30);
  puVar10 = param_2;
  while( true ) {
    puVar10 = puVar10 + 1;
    if ((char *)*puVar10 == (char *)0x0) break;
    if (*(char *)*puVar10 != '-') {
      iVar4 = FUN_0008b934();
      puVar6 = (undefined1 *)FUN_00097610(iVar4 + 2);
      uVar11 = *puVar10;
      *puVar6 = 0x2d;
      FUN_0008b908(puVar6 + 1,uVar11);
      *puVar10 = puVar6;
    }
  }
  uVar11 = 0x83633;
  local_2c[0] = FUN_000911d4(param_2,"d:n:bm",&local_30,&local_34);
  if ((local_2c[0] & 8) != 0) {
    uVar11 = 0x8021;
  }
  if ((int)(local_2c[0] << 0x1f) < 0) {
    if (*local_30 == '-') {
      local_30 = local_30 + 1;
    }
    uVar3 = FUN_000902f0(local_30);
  }
  else {
    uVar3 = 5;
  }
  iVar4 = 0;
  if ((local_2c[0] & 2) != 0) {
    if (*local_34 == '-') {
      local_34 = local_34 + 1;
    }
    iVar4 = FUN_000902d4(local_34);
  }
  FUN_00080d34("/proc");
  piVar2[0x16] = (int)&LAB_00095686_1;
  piVar2[0x17] = (int)&LAB_0009568e_1;
  piVar2[0x18] = (int)&LAB_000956a4_1;
  if ((DAT_000d9a98 & 4) == 0) {
    FUN_0009730a(0,piVar2 + 6,1);
    DAT_000d9a94 = FUN_0005b734 + 1;
  }
  else {
    DAT_000d9a98 = DAT_000d9a98 | 0x10;
  }
  FUN_00097078(0x700f44e,&DAT_00095801);
  iVar5 = FUN_0005c088(uVar11,0);
LAB_0005c3aa:
  do {
    piVar2 = DAT_000d9a80;
    if (iVar5 == 0) {
LAB_0005c44e:
      thunk_FUN_0008f50c(10);
      FUN_0005b734();
      return 0;
    }
    if ((int)(DAT_000d9a98 << 0x1d) < 0) {
      DAT_000d9a80[5] = 0x7fffffff;
LAB_0005c3be:
      local_2c[0] = 0x1be;
    }
    else {
      piVar1 = DAT_000d9a80 + 5;
      *piVar1 = 0x18;
      local_2c[0] = 0x4f;
      FUN_000805d0(1,local_2c,piVar1);
      if (((uint)piVar2[5] < 5) || (local_2c[0] < 10)) {
        FUN_0009ef76(uVar3);
        goto LAB_0005c3aa;
      }
      if (0x1be < local_2c[0]) goto LAB_0005c3be;
    }
    piVar2 = DAT_000d9a80;
    iVar13 = 0;
    DAT_000d9a80[1] = 0;
    while (iVar13 = FUN_0001cd28(iVar13,iVar5), iVar13 != 0) {
      if (iVar5 == 0x8021) {
        if (*(int *)(iVar13 + 0x5c) != 0 || *(int *)(iVar13 + 0x58) != 0) {
          iVar14 = piVar2[1];
          piVar2[1] = iVar14 + 1;
          iVar7 = FUN_0009012e(*piVar2,0x3006);
          *piVar2 = iVar7;
          iVar14 = iVar14 * 0x30;
          FUN_0008b908(iVar7 + iVar14 + 4,iVar13 + 0x94);
          iVar12 = *piVar2 + iVar14;
          *(undefined4 *)(*piVar2 + iVar14) = *(undefined4 *)(iVar13 + 0x2c);
          iVar7 = *(int *)(iVar13 + 0x58);
          *(int *)(iVar12 + 0x14) = *(int *)(iVar13 + 0x5c) + iVar7;
          *(int *)(iVar12 + 0x18) = iVar7;
          iVar8 = *(int *)(iVar13 + 100);
          iVar15 = iVar8 + *(int *)(iVar13 + 0x60);
          iVar14 = *(int *)(iVar13 + 0x68);
          iVar7 = *(int *)(iVar13 + 0x6c);
          *(int *)(iVar12 + 0x20) = iVar15;
          *(int *)(iVar12 + 0x1c) = iVar14 + iVar7 + iVar15;
          uVar11 = *(undefined4 *)(iVar13 + 0x70);
          *(int *)(iVar12 + 0x24) = iVar7 + iVar8;
          *(int *)(iVar12 + 0x28) = iVar8;
          *(undefined4 *)(iVar12 + 0x2c) = uVar11;
        }
      }
      else {
        iVar12 = piVar2[1];
        piVar2[1] = iVar12 + 1;
        iVar7 = FUN_0009012e(*piVar2,0x3006,iVar12);
        uVar11 = *(undefined4 *)(iVar13 + 0x2c);
        iVar12 = iVar12 * 0x30;
        *piVar2 = iVar7;
        iVar14 = iVar7 + iVar12;
        *(undefined4 *)(iVar14 + 0xc) = uVar11;
        *(undefined4 *)(iVar14 + 0x10) = *(undefined4 *)(iVar13 + 0x30);
        *(undefined4 *)(iVar7 + iVar12) = *(undefined4 *)(iVar13 + 0x18);
        *(int *)(iVar14 + 4) = *(int *)(iVar13 + 0x20) + *(int *)(iVar13 + 0x24);
        *(undefined4 *)(iVar14 + 0x14) = *(undefined4 *)(iVar13 + 0x3c);
        FUN_0008b908(iVar14 + 0x18,iVar13 + 0x90);
        FUN_0008b908(*piVar2 + iVar12 + 0x1c,iVar13 + 0x94);
        *(undefined4 *)(*piVar2 + iVar12 + 0x2c) = *(undefined4 *)(iVar13 + 0xa4);
      }
    }
    iVar13 = piVar2[1];
    if (iVar13 == 0) {
      FUN_000974ac("no process info in /proc");
      goto LAB_0005c44e;
    }
    if (iVar5 == 0x8021) {
      pcVar9 = (code *)&LAB_000594bc_1;
LAB_0005c56e:
      FUN_0009d744(*piVar2,iVar13,0x30,pcVar9);
      do {
        if (iVar5 == 0x8021) {
          FUN_0005b97c(DAT_000d9a80[5],local_2c[0]);
        }
        else {
          FUN_0005bb54();
        }
        if ((-1 < iVar4) && (iVar4 = iVar4 + -1, iVar4 == 0)) goto LAB_0005c44e;
        iVar13 = FUN_0005c088(iVar5,uVar3);
      } while (iVar13 == -1);
      FUN_0005b38c();
      iVar5 = iVar13;
    }
    else {
      if (piVar2[0x1a] != 0) {
        FUN_0005c248();
        pcVar9 = FUN_00059484 + 1;
        iVar13 = piVar2[1];
        goto LAB_0005c56e;
      }
      FUN_0005c248();
      FUN_0008d7fc(&DAT_000186a0);
      FUN_0005b38c();
    }
  } while( true );
}
