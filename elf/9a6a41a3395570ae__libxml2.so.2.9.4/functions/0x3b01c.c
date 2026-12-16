// 功能：实现 xmlParseEntityValue：解析输入并执行相应处理流程；调用 FUN_00035ac8、xmlErrMemory、FUN_00037af0、xmlNextChar、xmlCurrentChar，使用字符串 "EntityValue: \'%c\' forbidden except for enti…"，并访问全局量 LAB_0003b2b2，根据条件分支处理。
// 名称：xmlParseEntityValue
// 地址：0x3b01c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlParseEntityValue(int param_1,undefined4 *param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  undefined4 local_3c;
  int local_30;
  char *local_2c [2];

  local_2c[0] = (char *)0x0;
  uVar11 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
  if ((uVar11 != 0x22) && (uVar11 != 0x27)) {
    FUN_00035ac8(param_1,0x24);
    return 0;
  }
  pcVar1 = (char *)(*xmlMallocAtomic)(100);
  if (pcVar1 == (char *)0x0) {
    xmlErrMemory(param_1,0);
    return 0;
  }
  iVar6 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0xac) = 0xb;
  if (((*(int *)(param_1 + 0x124) == 0) && (*(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0x10) < 0xfa))
     && (FUN_00037af0(param_1), *(int *)(param_1 + 0xac) == -1)) {
LAB_0003b2b2:
    (*xmlFree)(pcVar1);
    return 0;
  }
  xmlNextChar(param_1);
  iVar10 = 100;
  uVar2 = xmlCurrentChar(param_1,&local_30);
  iVar9 = 0;
joined_r0x0003b088:
  if ((int)uVar2 < 0x100) {
    if ((!(1 < uVar2 - 9 && ((int)uVar2 < 0x20 && uVar2 != 0xd))) &&
       ((uVar11 != uVar2 || (*(int *)(param_1 + 0x24) != iVar6)))) goto LAB_0003b0ba;
LAB_0003b1a0:
    pcVar1[iVar9] = '\0';
    if (*(int *)(param_1 + 0xac) == -1) goto LAB_0003b2b2;
    cVar8 = *pcVar1;
    local_2c[0] = pcVar1;
    if (cVar8 == '\0') goto LAB_0003b22e;
    goto LAB_0003b1e0;
  }
  uVar7 = uVar2 - 0xe000;
  bVar13 = 0x1ffc < uVar7;
  bVar12 = uVar7 == 0x1ffd;
  if (0x1ffd < uVar7) {
    bVar13 = 0xd6fe < uVar2 - 0x100;
    bVar12 = uVar2 - 0x100 == 0xd6ff;
  }
  if ((bVar13 && !bVar12) && (0xfffff < uVar2 - 0x10000)) goto LAB_0003b1a0;
LAB_0003b0ba:
  if (*(int *)(param_1 + 0xac) == -1) goto LAB_0003b1a0;
  pcVar3 = pcVar1;
  if (iVar10 <= iVar9 + 5) {
    iVar10 = iVar10 << 1;
    pcVar3 = (char *)(*xmlRealloc)(pcVar1,iVar10);
    if (pcVar3 == (char *)0x0) goto LAB_0003b35a;
  }
  if (local_30 == 1) {
    pcVar3[iVar9] = (char)uVar2;
    iVar9 = iVar9 + 1;
  }
  else {
    iVar4 = xmlCopyCharMultiByte(pcVar3 + iVar9,uVar2);
    iVar9 = iVar9 + iVar4;
  }
  iVar4 = *(int *)(param_1 + 0x24);
  pcVar1 = *(char **)(iVar4 + 0x10);
  if (*pcVar1 == '\n') {
    *(undefined4 *)(iVar4 + 0x20) = 1;
    *(int *)(iVar4 + 0x1c) = *(int *)(iVar4 + 0x1c) + 1;
  }
  else {
    *(int *)(iVar4 + 0x20) = *(int *)(iVar4 + 0x20) + 1;
  }
  pcVar5 = pcVar1 + local_30;
  *(char **)(iVar4 + 0x10) = pcVar5;
  cVar8 = pcVar1[local_30];
  if (cVar8 == '%') {
    xmlParserHandlePEReference(param_1);
    iVar4 = *(int *)(param_1 + 0x24);
    pcVar5 = *(char **)(iVar4 + 0x10);
    cVar8 = *pcVar5;
  }
  while ((cVar8 == '\0' && (1 < *(int *)(param_1 + 0x28)))) {
    xmlPopInput(param_1);
    iVar4 = *(int *)(param_1 + 0x24);
    pcVar5 = *(char **)(iVar4 + 0x10);
    cVar8 = *pcVar5;
  }
  if ((*(int *)(param_1 + 0x124) == 0) && (*(int *)(iVar4 + 0x14) - (int)pcVar5 < 0xfa)) {
    FUN_00037af0(param_1);
  }
  uVar2 = xmlCurrentChar(param_1,&local_30);
  pcVar1 = pcVar3;
  if (uVar2 == 0) {
    if ((*(int *)(param_1 + 0x124) == 0) &&
       (*(int *)(*(int *)(param_1 + 0x24) + 0x14) - *(int *)(*(int *)(param_1 + 0x24) + 0x10) < 0xfa
       )) {
      FUN_00037af0(param_1);
    }
    uVar2 = xmlCurrentChar(param_1,&local_30);
  }
  goto joined_r0x0003b088;
LAB_0003b35a:
  xmlErrMemory(param_1,0);
  local_3c = 0;
  goto LAB_0003b2d2;
LAB_0003b1e0:
  do {
    if (cVar8 == '%') {
      local_2c[0] = local_2c[0] + 1;
      iVar6 = FUN_000370e4(param_1,local_2c);
      if (iVar6 == 0) {
        FUN_00036aa4(param_1,0x57,"EntityValue: \'%c\' forbidden except for entities references\n",
                     0x25);
LAB_0003b30c:
        if (*(int *)(param_1 + 0xd8) == 1) goto LAB_0003b324;
      }
      else {
        if (*local_2c[0] != ';') {
          FUN_00036aa4(param_1,0x57,"EntityValue: \'%c\' forbidden except for entities references\n"
                       ,0x25);
          goto LAB_0003b30c;
        }
        if (*(int *)(param_1 + 0xd8) != 1) goto LAB_0003b218;
LAB_0003b324:
        if (*(int *)(param_1 + 0x28) == 1) {
          FUN_00035ac8(param_1,0x58,0);
        }
      }
      if (iVar6 != 0) {
LAB_0003b218:
        (*xmlFree)(iVar6);
      }
LAB_0003b224:
      if (*local_2c[0] == '\0') break;
    }
    else if ((cVar8 == '&') && (local_2c[0][1] != '#')) {
      local_2c[0] = local_2c[0] + 1;
      iVar6 = FUN_000370e4(param_1,local_2c);
      if (iVar6 != 0) {
        if (*local_2c[0] != ';') {
          FUN_00036aa4(param_1,0x57,"EntityValue: \'%c\' forbidden except for entities references\n"
                       ,0x26);
        }
        goto LAB_0003b218;
      }
      FUN_00036aa4(param_1,0x57,"EntityValue: \'%c\' forbidden except for entities references\n",
                   0x26);
      goto LAB_0003b224;
    }
    pcVar3 = local_2c[0] + 1;
    cVar8 = local_2c[0][1];
    local_2c[0] = pcVar3;
  } while (cVar8 != '\0');
LAB_0003b22e:
  if (uVar11 == uVar2) {
    xmlNextChar(param_1);
    *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
    local_3c = xmlStringDecodeEntities(param_1,pcVar1,2,0,0,0);
    *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + -1;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = pcVar1;
      return local_3c;
    }
  }
  else {
    local_3c = 0;
    FUN_00035ac8(param_1,0x25);
  }
LAB_0003b2d2:
  (*xmlFree)(pcVar1);
  return local_3c;
}
