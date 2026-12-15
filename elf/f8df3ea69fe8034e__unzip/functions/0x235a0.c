// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strcpy、free、FUN_00018790、sprintf、strlen，使用字符串 "checkdir warning: path too long; truncating …"，并访问全局量 DAT_000d2b20，根据条件分支处理。
// 名称：FUN_000235a0
// 地址：0x235a0
// 组件：unzip
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000235a0(char *param_1,uint param_2)

{
  char cVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined1 *puVar4;
  size_t sVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int *piVar10;
  char *pcVar11;
  size_t sVar12;

  param_2 = param_2 & 7;
  if (param_2 != 2) {
    if (param_2 == 4) {
      strcpy(param_1,DAT_000d2b20);
      free(DAT_000d2b20);
      _DAT_000d2b20 = 0;
      return 0;
    }
    if (param_2 == 3) {
      pcVar6 = DAT_000d2b24;
      do {
        cVar1 = *param_1;
        *pcVar6 = cVar1;
        uVar2 = _DAT_000d2b20;
        if (cVar1 == '\0') {
          return 0;
        }
        puVar4 = DAT_000d2b24;
        pcVar6 = DAT_000d2b24 + 1;
        _DAT_000d2b20 = CONCAT44(pcVar6,DAT_000d2b20);
        param_1 = param_1 + 1;
      } while ((int)pcVar6 - (int)DAT_000d2b20 < 0x1000);
      _DAT_000d2b20 = uVar2;
      *puVar4 = 0;
      pcVar3 = DAT_000d2aec;
      pcVar6 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
      pcVar9 = (char *)FUN_00018790(DAT_000d2b20,&DAT_000cd8b0,0x4000);
      iVar8 = sprintf((char *)&DAT_000c18b0,
                      "checkdir warning:  path too long; truncating\n                   %s\n                -> %s\n"
                      ,pcVar6,pcVar9);
      (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar8,0x201);
      return 0x100;
    }
    if (param_2 == 1) {
      sVar12 = strlen(&DAT_000d1a04);
      sVar5 = DAT_000d3b30;
      pcVar6 = malloc(sVar12 + DAT_000d3b30 + 1);
      _DAT_000d2b20 = CONCAT44(DAT_000d2b24,pcVar6);
      if (pcVar6 == (char *)0x0) {
        return 0xa00;
      }
      if (((int)sVar5 < 1) || (DAT_000d2b18 != 0)) {
        _DAT_000d2b20 = CONCAT44(pcVar6,pcVar6);
        *pcVar6 = '\0';
        return 0;
      }
      strcpy(pcVar6,DAT_000d2b1c);
      _DAT_000d2b20 = CONCAT44(pcVar6 + sVar5,DAT_000d2b20);
      return 0;
    }
    if (param_2 != 0) {
      if (param_2 != 5) {
        return 0x6300;
      }
      if ((int)DAT_000d3b30 < 1) {
        return 0;
      }
      free(DAT_000d2b1c);
      DAT_000d3b30 = 0;
      return 0;
    }
    if (param_1 == (char *)0x0) {
      DAT_000d3b30 = 0;
      return 0;
    }
    if (((int)DAT_000d3b30 < 1) && (sVar5 = strlen(param_1), DAT_000d3b30 = sVar5, sVar5 != 0)) {
      pcVar6 = malloc(sVar5 + 2);
      if (pcVar6 == (char *)0x0) {
        DAT_000d3b30 = 0;
        return 0xa00;
      }
      strcpy(pcVar6,param_1);
      sVar12 = sVar5 - 1;
      if ((pcVar6[sVar12] != '/') || (DAT_000d3b30 = sVar12, pcVar6[sVar12] = '\0', sVar12 != 0)) {
        iVar7 = __xstat(3,pcVar6,(stat *)&DAT_000d1960);
        iVar8 = DAT_00041878;
        if ((iVar7 != 0) || ((DAT_000d1970 & 0xf000) != 0x4000)) {
          if (DAT_00041878 == 0) {
            free(pcVar6);
            DAT_000d3b30 = iVar8;
            return 0x200;
          }
          iVar8 = mkdir(pcVar6,0x1ff);
          pcVar3 = DAT_000d2aec;
          if (iVar8 == -1) {
            pcVar9 = (char *)FUN_00018790(pcVar6,&DAT_000c98b0,0x4000);
            piVar10 = __errno_location();
            pcVar11 = strerror(*piVar10);
            iVar8 = sprintf((char *)&DAT_000c18b0,
                            "checkdir:  cannot create extraction directory: %s\n           %s\n",
                            pcVar9,pcVar11);
            (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar8,1);
            free(pcVar6);
            DAT_000d3b30 = 0;
            return 0x300;
          }
        }
        sVar5 = DAT_000d3b30 + 1;
        sVar12 = DAT_000d3b30;
      }
      pcVar6[sVar12] = '/';
      pcVar6[sVar5] = '\0';
      DAT_000d3b30 = sVar5;
      DAT_000d2b1c = realloc(pcVar6,sVar12 + 2);
      if (DAT_000d2b1c == (char *)0x0) {
        free(pcVar6);
        DAT_000d3b30 = 0;
        return 0xa00;
      }
    }
    return 0;
  }
  cVar1 = *param_1;
  *DAT_000d2b24 = cVar1;
  uVar2 = _DAT_000d2b20;
  while( true ) {
    DAT_000d2b20 = (char *)uVar2;
    DAT_000d2b24 = (char *)((ulonglong)uVar2 >> 0x20);
    iVar8 = (int)DAT_000d2b24;
    if (cVar1 == '\0') break;
    param_1 = param_1 + 1;
    _DAT_000d2b20 = CONCAT44((int)DAT_000d2b24 + 1,DAT_000d2b20);
    cVar1 = *param_1;
    *(char *)(iVar8 + 1) = cVar1;
    uVar2 = _DAT_000d2b20;
  }
  iVar7 = (int)DAT_000d2b24 - (int)DAT_000d2b20;
  pcVar6 = DAT_000d2b20;
  _DAT_000d2b20 = uVar2;
  iVar8 = __xstat(3,pcVar6,(stat *)&DAT_000d1960);
  pcVar3 = DAT_000d2aec;
  if (iVar8 == 0) {
    if ((DAT_000d1970 & 0xf000) != 0x4000) {
      pcVar6 = (char *)FUN_00018790(DAT_000d2b20,&DAT_000cd8b0,0x4000);
      pcVar9 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
      iVar8 = sprintf((char *)&DAT_000c18b0,
                      "checkdir error:  %s exists but is not directory\n                 unable to process %s.\n"
                      ,pcVar6,pcVar9);
      (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar8,1);
      free(DAT_000d2b20);
      return 0x300;
    }
    if (0xffd < iVar7) {
LAB_000237a2:
      pcVar6 = (char *)FUN_00018790(DAT_000d2b20,&DAT_000c98b0);
      iVar8 = sprintf((char *)&DAT_000c18b0,"checkdir error:  path too long: %s\n",pcVar6);
      (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar8,1);
      free(DAT_000d2b20);
      return 0x400;
    }
  }
  else {
    if (DAT_00041878 == 0) {
      free(DAT_000d2b20);
      return 0x200;
    }
    if (0xffd < iVar7) goto LAB_000237a2;
    iVar8 = mkdir(DAT_000d2b20,0x1ff);
    pcVar3 = DAT_000d2aec;
    if (iVar8 == -1) {
      pcVar6 = (char *)FUN_00018790(DAT_000d2b20,&DAT_000cd8b0,0x4000);
      piVar10 = __errno_location();
      pcVar9 = strerror(*piVar10);
      pcVar11 = (char *)FUN_00018790(&DAT_000d1a04,&DAT_000c98b0,0x4000);
      iVar8 = sprintf((char *)&DAT_000c18b0,
                      "checkdir error:  cannot create %s\n                 %s\n                 unable to process %s.\n"
                      ,pcVar6,pcVar9,pcVar11);
      (*pcVar3)(&DAT_000417e0,&DAT_000c18b0,iVar8,1);
      free(DAT_000d2b20);
      return 0x300;
    }
    DAT_000d2b14 = 1;
  }
  puVar4 = DAT_000d2b24 + 1;
  *DAT_000d2b24 = 0x2f;
  DAT_000d2b24 = puVar4;
  *DAT_000d2b24 = 0;
  return 0;
}
