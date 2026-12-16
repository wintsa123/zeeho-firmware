// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_0003f2c0、FUN_0008b8ec、FUN_0008b864、FUN_00090396，使用字符串 "auto"，并访问全局量 LAB_0003f3fc，根据条件分支处理。
// 名称：FUN_0003f38c
// 地址：0x3f38c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0003f38c(undefined4 *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  char *pcVar13;
  char *pcVar14;
  undefined1 *puVar15;
  undefined *puVar16;
  int *piVar17;
  undefined *local_c0;
  int local_bc;
  char *local_b8 [4];
  uint local_a8;

  local_c0 = (undefined1 *)0x0;
  piVar3 = (int *)FUN_000986b4();
  *piVar3 = 0;
  uVar4 = FUN_0003f2c0(param_1[3],&local_c0);
  if ((param_1[2] != 0) && (iVar5 = FUN_0008b8ec(param_1[2],"auto"), iVar5 == 0)) {
    param_1[2] = 0;
  }
  pcVar13 = (char *)*param_1;
  iVar5 = FUN_0008b864(pcVar13,0x23);
  if (iVar5 != 0) {
    iVar5 = 1;
    pcVar14 = pcVar13;
    while( true ) {
      pcVar8 = pcVar14;
      pcVar14 = pcVar8 + 1;
      if ((*pcVar8 == '\0') || (0x20 < iVar5)) break;
      if (*pcVar8 == '#') {
        if (*pcVar14 != '#') {
          *pcVar8 = '\0';
          local_b8[iVar5] = pcVar14;
          iVar5 = iVar5 + 1;
        }
      }
    }
    local_b8[iVar5] = (char *)param_1[1];
    local_b8[iVar5 + 1] = (char *)0x0;
    local_b8[0] = pcVar13;
    iVar6 = FUN_00090396(local_b8);
    goto LAB_0003f3fc;
  }
  iVar5 = param_1[2];
  if ((iVar5 == 0) || (iVar7 = FUN_0008b8ec(iVar5,&DAT_000abcef), iVar7 == 0)) {
    cVar1 = *pcVar13;
    if (((cVar1 != '/') && (cVar1 != '\\')) || (pcVar13[1] != cVar1)) {
      if (iVar5 != 0) goto LAB_0003f51a;
      goto LAB_0003f524;
    }
    pcVar13 = pcVar13 + 2;
    iVar5 = FUN_0008ec00(pcVar13,&DAT_000abcf4);
    if (iVar5 != 0) {
      pcVar14 = pcVar13 + iVar5 + 1;
      cVar1 = pcVar14[-1];
      if ((cVar1 != '\0') && (pcVar13[iVar5 + 1] != '\0')) {
        pcVar14[-1] = '\0';
        iVar5 = FUN_0008ec00(pcVar14,&DAT_000abcf4);
        pcVar8 = "unc=\\\\%s\\%.*s";
        if (pcVar14[iVar5] != '\0') {
          pcVar8 = "unc=\\\\%s\\%.*s,prefixpath=%s";
        }
        uVar9 = FUN_000974ee(pcVar8,pcVar13,iVar5,pcVar14,pcVar14 + iVar5 + 1);
        FUN_0003f2c0(uVar9,&local_c0);
        iVar5 = FUN_0001be38(pcVar13,0,0,0);
        puVar16 = local_c0;
        pcVar14[-1] = cVar1;
        if (iVar5 != 0) {
          iVar7 = FUN_00097a30(local_c0,&DAT_000abcf8);
          if ((iVar7 == 0) && (iVar7 = FUN_0008be0c(puVar16,&DAT_000abcf7), iVar7 == 0)) {
            uVar9 = FUN_00090168(iVar5 + 4);
            uVar9 = FUN_000974ee("ip=%s",uVar9);
            FUN_0003f2c0(uVar9,&local_c0);
          }
          param_1[2] = &DAT_000abcef;
          puVar16 = local_c0;
          goto LAB_0003f50a;
        }
      }
    }
    iVar6 = -1;
    goto LAB_0003f3fc;
  }
LAB_0003f51a:
  iVar7 = FUN_00097a30(iVar5,&DAT_000abd02);
  if (iVar7 != 0) {
LAB_0003f524:
    iVar7 = FUN_0008b864(pcVar13,0x3a);
    if (iVar7 != 0) {
      if (iVar5 == 0) {
        param_1[2] = &DAT_000abd02;
      }
      iVar5 = FUN_0008b864(pcVar13,0x5d);
      if ((iVar5 == 0) || (*(char *)(iVar5 + 1) != ':')) {
        puVar15 = (undefined1 *)FUN_0008b864(pcVar13,0x3a);
      }
      else {
        puVar15 = (undefined1 *)(iVar5 + 1);
      }
      puVar16 = local_c0;
      *puVar15 = 0;
      iVar5 = FUN_00090826(*param_1);
      *puVar15 = 0x3a;
      uVar9 = FUN_00090168(iVar5 + 4);
      if (puVar16 == (undefined1 *)0x0) {
        puVar16 = &DAT_000a750b;
        puVar15 = &DAT_000a750b;
      }
      else {
        puVar15 = &LAB_000bc3be_1;
      }
      puVar16 = (undefined *)FUN_000974ee("%s%saddr=%s",puVar16,puVar15,uVar9);
LAB_0003f50a:
      iVar6 = FUN_0003e6c8(param_1,uVar4,puVar16);
      goto LAB_0003f3fc;
    }
  }
  iVar5 = FUN_0009c2f6(pcVar13,local_b8);
  if ((uVar4 & 0x3020) == 0 && iVar5 == 0) {
    if ((local_a8 & 0xf000) != 0x8000) {
      if (((local_a8 & 0xf000) == 0x4000) && (param_1[2] == 0)) {
        uVar4 = uVar4 | 0x1000;
      }
      goto LAB_0003f5fe;
    }
    iVar5 = FUN_00090766(*param_1);
    *param_1 = 0;
    iVar7 = FUN_0001dc6c(param_1,iVar5,0,0,uVar4 & 1 | 4);
    if (iVar7 < 0) {
      if ((*piVar3 == 1) || (*piVar3 == 0xd)) {
        FUN_000974ac("permission denied (are you root?)");
      }
      else {
        FUN_000977ac("can\'t setup loop device");
      }
      return *piVar3;
    }
  }
  else {
LAB_0003f5fe:
    iVar5 = 0;
    iVar7 = -1;
  }
  if ((param_1[2] == 0) && ((uVar4 & 0x3020) == 0)) {
    if (DAT_000d922c == 0) {
      pcVar13 = "/etc/filesystems";
      local_bc = DAT_000d922c;
      bVar2 = false;
      while( true ) {
        iVar6 = FUN_000804c4(pcVar13);
        if (iVar6 != 0) {
          while (iVar11 = FUN_0009125c(iVar6), iVar11 != 0) {
            iVar10 = FUN_00097a30(iVar11,"nodev");
            if ((iVar10 == 0) ||
               ((bVar12 = *(char *)(iVar11 + 5) - 9, bVar12 != 0x17 && (4 < bVar12)))) {
              pcVar14 = (char *)FUN_000976f2(iVar11);
              cVar1 = *pcVar14;
              if ((cVar1 != '#') && ((cVar1 != '*' && (cVar1 != '\0')))) {
                uVar9 = FUN_00097514();
                FUN_00097878(&local_bc,uVar9);
              }
            }
            FUN_0008603c(iVar11);
          }
        }
        pcVar13 = pcVar13 + 0x12;
        if (bVar2) break;
        bVar2 = true;
      }
      DAT_000d922c = local_bc;
    }
    iVar6 = -1;
    for (piVar17 = (int *)DAT_000d922c; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
      param_1[2] = piVar17[1];
      iVar6 = FUN_0003e6c8(param_1,uVar4,local_c0);
      if (iVar6 == 0) goto LAB_0003f63a;
    }
  }
  else {
    while( true ) {
      puVar15 = (undefined1 *)0x0;
      if ((param_1[2] != 0) &&
         (puVar15 = (undefined1 *)FUN_0008b864(param_1[2],0x2c), puVar15 != (undefined1 *)0x0)) {
        *puVar15 = 0;
      }
      iVar6 = FUN_0003e6c8(param_1,uVar4,local_c0);
      if (iVar6 == 0) goto LAB_0003f63a;
      if (puVar15 == (undefined1 *)0x0) break;
      param_1[2] = puVar15 + 1;
    }
  }
  if (iVar5 != 0) {
    FUN_00090c58(*param_1);
  }
LAB_0003f63e:
  if (iVar7 != -1) {
    FUN_0009ea74(iVar7);
  }
LAB_0003f3fc:
  if (*piVar3 == 0x10) {
    if (param_2 != 0) {
      return 0;
    }
  }
  else if ((*piVar3 == 2) && ((int)(uVar4 << 3) < 0)) {
    return 0;
  }
  if (iVar6 != 0) {
    FUN_000977ac("mounting %s on %s failed",*param_1,param_1[1]);
  }
  return iVar6;
LAB_0003f63a:
  iVar6 = 0;
  goto LAB_0003f63e;
}
