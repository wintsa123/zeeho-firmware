// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41012980、calloc、FUN_41013380、malloc、FUN_4101324c，操作全局量 DAT_41028ab0、LAB_41008374，根据条件分支处理，包含循环遍历。
// 名称：FUN_41008290
// 地址：0x41008290
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void * FUN_41008290(char *param_1,undefined4 param_2,byte param_3,void *param_4,int param_5,
                   int param_6)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  int *piVar7;
  char cVar8;
  uint uVar9;
  void *pvVar10;
  uint uVar11;
  size_t sVar12;
  int iVar13;
  bool bVar14;

  iVar1 = FUN_41012980(param_2);
  uVar11 = DAT_41028ab0;
  if (DAT_41028ab0 == 0) {
    uVar11 = param_5 >> 0x19 & 0x10;
  }
  pvVar2 = calloc(iVar1 + 0x271 + uVar11 * 8,1);
  if (pvVar2 == (void *)0x0) {
    return (void *)0x0;
  }
  *(void **)((int)pvVar2 + 0x14) = pvVar2;
  iVar13 = (int)pvVar2 + uVar11 * 8 + 0x260;
  *(int *)((int)pvVar2 + 0x168) = iVar13;
  *(int *)((int)pvVar2 + 0x1c) = iVar13 + 4;
  iVar3 = FUN_41013380(iVar13 + 0x10,param_2,iVar1 + 1);
  cVar8 = *param_1;
  *(undefined4 *)(iVar13 + 0xc) = 1;
  *(int *)(iVar13 + 4) = iVar3;
  pcVar5 = (char *)(iVar3 + iVar1);
  if (cVar8 != '\0') {
    pcVar5 = param_1;
  }
  *(char **)((int)pvVar2 + 4) = pcVar5;
  *(void **)((int)pvVar2 + 0x170) = param_4;
  iVar1 = _rtld_global_ro;
  *(byte *)((int)pvVar2 + 0x198) = *(byte *)((int)pvVar2 + 0x198) & 0xfc | param_3 & 3;
  uVar9 = 0;
  if (-1 < iVar1 << 0x17) {
    *(undefined4 *)((int)pvVar2 + 0x204) = 1;
  }
  *(int *)((int)pvVar2 + 0x18) = param_6;
  if (uVar11 != 0) {
    do {
      *(void **)((int)pvVar2 + uVar9 * 8 + 0x260) = pvVar2;
      uVar9 = uVar9 + 1;
    } while (uVar11 != uVar9);
  }
  piVar7 = (int *)((int)pvVar2 + 0x1bc);
  *(int **)((int)pvVar2 + 0x1d0) = piVar7;
  *(undefined4 *)((int)pvVar2 + 0x1cc) = 4;
  pvVar10 = pvVar2;
  if (*(int *)(_rtld_global + param_6 * 0x4c) == 0) {
    bVar14 = false;
    if (param_4 != (void *)0x0) goto LAB_41008374;
LAB_41008382:
    iVar3 = (int)pvVar10 + 0x160;
  }
  else {
    iVar1 = *(int *)(_rtld_global + param_6 * 0x4c) + 0x160;
    *(int *)((int)pvVar2 + 0x1bc) = iVar1;
    if (param_4 != (void *)0x0) {
      bVar14 = true;
LAB_41008374:
      do {
        pvVar10 = param_4;
        param_4 = *(void **)((int)pvVar10 + 0x170);
      } while (*(void **)((int)pvVar10 + 0x170) != (void *)0x0);
      if (!bVar14) goto LAB_41008382;
      iVar1 = *(int *)((int)pvVar2 + 0x1bc);
    }
    iVar3 = (int)pvVar10 + 0x160;
    if (iVar3 == iVar1) goto LAB_41008388;
    if (param_5 << 0x1c < 0) {
      *(int *)((int)pvVar2 + 0x1c0) = iVar1;
    }
    else {
      piVar7 = (int *)((int)pvVar2 + 0x1c0);
    }
  }
  *piVar7 = iVar3;
LAB_41008388:
  *(int *)((int)pvVar2 + 0x1d4) = (int)pvVar2 + 0x160;
  if (cVar8 != '\0') {
    iVar1 = FUN_41012980(param_1);
    if (cVar8 == '/') {
      pcVar5 = malloc(iVar1 + 1U);
      pcVar4 = pcVar5;
      if (pcVar5 == (char *)0x0) {
        pcVar4 = (char *)0xffffffff;
      }
      else {
LAB_410083f8:
        pcVar5 = (char *)FUN_4101324c(pcVar5,param_1,iVar1 + 1U);
        do {
          pcVar6 = pcVar5;
          pcVar5 = pcVar6 + -1;
        } while (*pcVar5 != '/');
        if (pcVar4 == pcVar5) {
          pcVar5 = pcVar6;
        }
        *pcVar5 = '\0';
      }
    }
    else {
      pcVar5 = (char *)0x0;
      sVar12 = iVar1 + 1;
      do {
        pcVar4 = realloc(pcVar5,sVar12 + 0x80);
        if (pcVar4 == (char *)0x0) break;
        iVar3 = FUN_41011268(pcVar4,(sVar12 + 0x7f) - iVar1);
        if (iVar3 != 0) {
          iVar3 = FUN_41012980(pcVar4);
          pcVar5 = pcVar4 + iVar3;
          cVar8 = pcVar5[-1];
          bVar14 = cVar8 != '/';
          if (bVar14) {
            pcVar5 = pcVar5 + 1;
            cVar8 = '/';
          }
          if (bVar14) {
            pcVar4[iVar3] = cVar8;
          }
          goto LAB_410083f8;
        }
        pcVar5 = pcVar4;
        sVar12 = sVar12 + 0x80;
      } while (DAT_41029954 == 0x22);
      pcVar4 = (char *)0xffffffff;
      free(pcVar5);
    }
    *(char **)((int)pvVar2 + 0x1ac) = pcVar4;
  }
  return pvVar2;
}
