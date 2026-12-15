// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_00097514、FUN_00084db4、FUN_00096946、FUN_000976be，使用字符串 "col"，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_000776d8
// 地址：0x776d8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000776d8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  int *piVar14;
  char *local_4c;
  int *local_44;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  DAT_000d9228 = "col";
  DAT_000d922c = &LAB_000b8fa8;
  DAT_000d9230 = &LAB_000b8fac;
  DAT_000d9234 = &LAB_000b8fba;
  iVar1 = FUN_000911d4(param_2,&DAT_000ba15a);
  iVar8 = DAT_000d91f4;
  local_4c = (char *)FUN_00097514(&LAB_000b8fbe_1);
  local_34 = 0;
  uVar2 = FUN_00084db4(&LAB_000b8fe4);
  puVar3 = (undefined4 *)FUN_00096946(0,&local_34,uVar2);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_000976be(8);
    *puVar3 = &LAB_000b8fec;
  }
  iVar4 = FUN_00090b98(&LAB_000b8ff4_1,0x804c5);
  if ((iVar4 == 0) && (iVar4 = FUN_00090b98(&LAB_000b9004_1,0x804c5), iVar4 == 0)) {
    iVar4 = FUN_00090b98(&LAB_000b9012_1,0x804c5);
  }
  while (iVar6 = FUN_0001d8e8(iVar4,&local_30,0x470002,&DAT_000aa7bc), iVar5 = local_2c,
        uVar2 = local_30, iVar6 != 0) {
    if (local_2c != 0) {
      iVar6 = FUN_0008b8ec(&LAB_000b9024);
      if (iVar6 == 0) {
        DAT_000d9228 = (char *)FUN_0009690e(DAT_000d922c,"col",iVar5);
        DAT_000d922c = (undefined1 *)FUN_0009690e(DAT_000d922c,&LAB_000b8fa8,local_2c);
        DAT_000d9230 = (undefined1 *)FUN_0009690e(DAT_000d9230,&LAB_000b902a_1,local_2c);
        DAT_000d9234 = (undefined1 *)FUN_0009690e(DAT_000d9234,&LAB_000b9030_1,local_2c);
      }
      else {
        iVar6 = FUN_0008b8ec(&LAB_000b8fe4);
        if ((iVar6 == 0) || (iVar6 = FUN_0008b8ec(&LAB_000b8fda,uVar2), iVar6 == 0)) {
          puVar3 = (undefined4 *)FUN_00096946(puVar3,&local_34,iVar5);
        }
      }
      iVar5 = FUN_0008b8ec(&LAB_000b9036_1,local_30);
      if (iVar5 == 0) {
        FUN_0008603c(local_4c);
        local_4c = (char *)FUN_00097514(local_2c);
      }
    }
  }
  FUN_00090b6e(iVar4);
  puVar7 = (undefined1 *)FUN_00084db4(&LAB_000b903e_1);
  if ((puVar7 != (undefined1 *)0x0) ||
     (puVar7 = (undefined1 *)FUN_00084db4(&LAB_000b9042), puVar7 != (undefined1 *)0x0)) {
    DAT_000d9234 = puVar7;
  }
  iVar4 = FUN_0009ed0e(1);
  if (iVar4 == 0) {
    FUN_00098612(&LAB_000b9048);
    DAT_000d9234 = (undefined1 *)FUN_000974ee(&LAB_000b9056_1,DAT_000d9228);
  }
  uVar2 = 0;
  piVar14 = (int *)(param_2 + iVar8 * 4);
  do {
    iVar4 = *piVar14;
    iVar8 = FUN_0008b864(iVar4,0x2f);
    if (iVar8 == 0) {
      local_44 = puVar3 + -1;
      uVar12 = 0;
      while( true ) {
        local_44 = local_44 + 1;
        iVar8 = *local_44;
        if (iVar8 == 0) break;
        pcVar13 = local_4c;
        do {
          iVar4 = 0;
          pcVar9 = (char *)FUN_0008b878(pcVar13,0x3a);
          do {
            uVar10 = FUN_000974ee(&LAB_000b9062_1,iVar8,&DAT_000ba162 + iVar4 * 4,
                                  (int)pcVar9 - (int)pcVar13,pcVar13,*piVar14,
                                  (int)pcVar9 - (int)pcVar13,pcVar13);
            uVar11 = FUN_0007764c(uVar10,iVar4,0);
            uVar12 = uVar12 | uVar11;
            iVar4 = iVar4 + uVar11 + 1;
            FUN_0008603c(uVar10);
          } while (iVar4 < 2);
          if ((uVar12 != 0) && (-1 < iVar1 << 0x1f)) goto LAB_000778d0;
          do {
            pcVar13 = pcVar9;
            pcVar9 = pcVar13 + 1;
          } while (*pcVar13 == ':');
        } while (*pcVar13 != '\0');
      }
    }
    else {
      uVar12 = FUN_0007764c(iVar4,1,0);
    }
    if (uVar12 == 0) {
      uVar2 = 1;
      FUN_000974ac(&LAB_000b9074_1,*piVar14);
    }
LAB_000778d0:
    piVar14 = piVar14 + 1;
    if (*piVar14 == 0) {
      return uVar2;
    }
  } while( true );
}
