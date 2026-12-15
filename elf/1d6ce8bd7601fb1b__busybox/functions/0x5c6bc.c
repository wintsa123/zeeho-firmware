// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097514、FUN_0008b864、FUN_00085074、FUN_0001c64c、FUN_0009ea74，使用字符串 "error: \'%s\' must be of the form name=value"，并访问全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_0005c6bc
// 地址：0x5c6bc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 FUN_0005c6bc(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  char cVar8;
  undefined1 uVar9;
  char *pcVar10;
  undefined *puVar11;

  uVar2 = DAT_000d9a98;
  puVar4 = param_1;
  iVar3 = FUN_00097514();
  pcVar7 = (char *)(iVar3 + -1);
  while( true ) {
    pcVar7 = pcVar7 + 1;
    if (*pcVar7 == '\0') break;
    if (*pcVar7 == '/') {
      *pcVar7 = '.';
    }
  }
  puVar4 = (undefined1 *)FUN_0008b864(param_1,0x3d,0x2e,pcVar7,puVar4,param_2,param_3);
  if (puVar4 == (undefined1 *)0x0) {
    if ((uVar2 & 0x20) != 0) {
      pcVar7 = "error: \'%s\' must be of the form name=value";
      goto LAB_0005c806;
    }
    iVar5 = FUN_00085074(param_1,0);
    bVar1 = false;
    if (-1 < iVar5) {
      pcVar7 = (char *)FUN_0001c64c(iVar5,0);
      FUN_0009ea74(iVar5);
      if (pcVar7 != (char *)0x0) {
        pcVar10 = pcVar7;
LAB_0005c7cc:
        cVar8 = *pcVar10;
        if (cVar8 != '\0') {
          if ((int)(DAT_000d9a98 << 0x1f) < 0) {
            FUN_0008a950("%s = ",iVar3);
          }
          puVar11 = &DAT_000d9120;
          do {
            pcVar10 = pcVar10 + 1;
            FUN_0009fd26(cVar8,puVar11);
            if (cVar8 == '\n') break;
            cVar8 = *pcVar10;
          } while (cVar8 != '\0');
          goto LAB_0005c7cc;
        }
        FUN_0008603c(pcVar7);
        uVar9 = 0;
        goto LAB_0005c7d8;
      }
      FUN_000977ac("error reading key \'%s\'",iVar3);
LAB_0005c76a:
      uVar9 = 0;
      goto LAB_0005c7d8;
    }
LAB_0005c6fc:
    piVar6 = (int *)FUN_000986b4();
    if (*piVar6 == 2) {
      if ((int)(DAT_000d9a98 << 0x1e) < 0) {
        pcVar7 = "error: \'%s\' is an unknown key";
        goto LAB_0005c806;
      }
    }
    else {
      if (*piVar6 == 0xd) goto LAB_0005c76a;
      pcVar7 = "sett";
      if (!bVar1) {
        pcVar7 = "read";
      }
      FUN_000977ac("error %sing key \'%s\'",pcVar7,iVar3);
    }
  }
  else {
    if ((param_1 != puVar4) && (puVar4[1] != '\0')) {
      *puVar4 = 0;
      puVar4[iVar3 - (int)param_1] = 0;
      iVar5 = FUN_00085074(param_1,0x241,0x1b6);
      if (iVar5 < 0) {
        bVar1 = true;
        goto LAB_0005c6fc;
      }
      FUN_0009774c(iVar5,puVar4 + 1);
      FUN_0009ea74(iVar5);
      uVar9 = 0;
      if ((int)(DAT_000d9a98 << 0x19) < 0) goto LAB_0005c7d8;
      if ((int)(DAT_000d9a98 << 0x1f) < 0) {
        FUN_0008a950("%s = ",iVar3);
      }
      FUN_0008f540(puVar4 + 1);
      goto LAB_0005c76a;
    }
    pcVar7 = "error: malformed setting \'%s\'";
LAB_0005c806:
    FUN_000974ac(pcVar7,iVar3);
  }
  uVar9 = 1;
LAB_0005c7d8:
  FUN_0008603c(iVar3);
  return uVar9;
}
