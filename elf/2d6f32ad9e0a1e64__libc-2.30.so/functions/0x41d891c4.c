// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strchr、memcpy、strlen、strtok_r、strcasecmp_l，使用字符串 "TRANSLIT"，并访问全局量 DAT_41e612d4，根据条件分支处理。
// 名称：FUN_41d891c4
// 地址：0x41d891c4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_41d891c4(uint *param_1,__locale_t param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  undefined2 *puVar3;
  uint *puVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  size_t sVar12;
  char *pcVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 local_50 [8];
  undefined1 auStack_48 [4];
  undefined4 local_44;
  __locale_t local_40;
  int *local_3c;
  uint *local_38;
  char *local_34;
  uint local_30;
  char *local_2c [2];

  puVar15 = local_50;
  local_3c = param_3;
  local_34 = (char *)param_4;
  pcVar2 = strchr((char *)param_1,0x2f);
  if ((pcVar2 == (char *)0x0) || (pcVar2 = strchr(pcVar2 + 1,0x2f), pcVar2 == (char *)0x0)) {
    uVar9 = 0;
    uVar10 = uVar9;
  }
  else {
    uVar9 = 0;
    uVar10 = 0;
    puVar15 = local_50;
    if (pcVar2[1] != '\0') {
      pcVar2 = pcVar2 + 1;
      sVar12 = (int)pcVar2 - (int)param_1;
      uVar9 = 0;
      local_2c[0] = (char *)0x0;
      iVar6 = -(sVar12 + 8 & 0xfffffff8);
      *(undefined1 *)(sVar12 + ((uint)(auStack_48 + iVar6 + 7) & 0xfffffff8)) = 0;
      param_1 = memcpy((void *)((uint)(auStack_48 + iVar6 + 7) & 0xfffffff8),param_1,sVar12);
      sVar12 = strlen(pcVar2);
      iVar1 = -(sVar12 + 8 & 0xfffffff8);
      puVar15 = local_50 + iVar1 + iVar6;
      pcVar2 = memcpy(auStack_48 + iVar1 + iVar6,pcVar2,sVar12 + 1);
      pcVar2 = strtok_r(pcVar2,",",local_2c);
      if (pcVar2 == (char *)0x0) {
        uVar9 = 0;
        uVar10 = 0;
      }
      else {
        uVar10 = 0;
        local_40 = param_2;
        local_38 = param_1;
        do {
          iVar7 = strcasecmp_l(pcVar2,"TRANSLIT",(__locale_t)&DAT_41e612d4);
          if (iVar7 == 0) {
            uVar9 = 1;
          }
          else {
            iVar7 = strcasecmp_l(pcVar2,"IGNORE",(__locale_t)&DAT_41e612d4);
            if (iVar7 == 0) {
              uVar10 = 2;
            }
          }
          pcVar2 = strtok_r((char *)0x0,",",local_2c);
        } while (pcVar2 != (char *)0x0);
        param_1 = local_38;
        param_2 = local_40;
        puVar15 = local_50 + iVar1 + iVar6;
      }
    }
  }
  pcVar2 = strchr((char *)param_2,0x2f);
  puVar14 = puVar15;
  if (((pcVar2 != (char *)0x0) && (pcVar2 = strchr(pcVar2 + 1,0x2f), pcVar2 != (char *)0x0)) &&
     (pcVar2[1] != '\0')) {
    pcVar2 = pcVar2 + (1 - (int)param_2);
    iVar6 = -((uint)(pcVar2 + 8) & 0xfffffff8);
    puVar14 = puVar15 + iVar6;
    puVar15[(int)(pcVar2 + iVar6 + 8)] = 0;
    param_2 = memcpy(puVar15 + iVar6 + 8,param_2,(size_t)pcVar2);
  }
  puVar15 = puVar14;
  if (((*(char *)param_1 == '/') && (*(char *)((int)param_1 + 1) == '/')) &&
     (*(char *)((int)param_1 + 2) == '\0')) {
    puVar8 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    pcVar2 = *(char **)(*(int *)*puVar8 + 0x5c);
    sVar12 = strlen(pcVar2);
    iVar6 = -(sVar12 + 10 & 0xfffffff8);
    puVar15 = puVar14 + iVar6;
    param_1 = (uint *)(puVar14 + iVar6 + 8);
    puVar3 = mempcpy(param_1,pcVar2,sVar12);
    *puVar3 = 0x2f2f;
    *(undefined1 *)(puVar3 + 1) = 0;
  }
  puVar8 = (undefined4 *)puVar15;
  if (((*(char *)param_2->__locales == '/') && (*(char *)((int)param_2->__locales + 1) == '/')) &&
     (*(char *)((int)param_2->__locales + 2) == '\0')) {
    puVar8 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    pcVar2 = *(char **)(*(int *)*puVar8 + 0x5c);
    sVar12 = strlen(pcVar2);
    iVar6 = -(sVar12 + 10 & 0xfffffff8);
    puVar8 = (undefined4 *)(puVar15 + iVar6);
    param_2 = (__locale_t)(puVar15 + iVar6 + 8);
    puVar3 = mempcpy(param_2,pcVar2,sVar12);
    *puVar3 = 0x2f2f;
    *(undefined1 *)(puVar3 + 1) = 0;
  }
  *puVar8 = local_34;
  local_34 = (char *)FUN_41d89e98(param_1,param_2,&local_30,local_2c);
  pcVar2 = local_2c[0];
  if (local_34 == (char *)0x0) {
    sVar12 = (int)local_2c[0] * 0x20;
    puVar4 = malloc(sVar12 + 8);
    pcVar13 = local_34;
    if (puVar4 == (uint *)0x0) {
      iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar11 = *(undefined4 *)((undefined *)0x8 + iVar6);
LAB_41d894e2:
      local_34 = (char *)0x3;
      local_38 = (uint *)0x0;
      FUN_41d8a068(local_30,local_2c[0]);
      *(undefined4 *)((undefined *)0x8 + iVar6) = uVar11;
    }
    else {
      puVar4[1] = local_30;
      *puVar4 = (uint)pcVar2;
      local_38 = puVar4;
      memset(puVar4 + 2,(int)local_34,sVar12);
      if (pcVar2 != (char *)0x0) {
        local_40 = (__locale_t)&DAT_41e612d4;
        local_44 = "INTERNAL";
        do {
          puVar4[7] = (uint)(puVar4 + 8);
          pcVar2 = local_2c[0];
          if ((uVar9 != 0) &&
             (iVar6 = strcasecmp_l(*(char **)((int)pcVar13 * 0x3c + local_30 + 0xc),local_44,
                                   local_40), pcVar2 = local_2c[0], iVar6 == 0)) {
            uVar10 = uVar10 | 8;
          }
          if (pcVar2 + -1 <= pcVar13) {
            local_38[(int)pcVar13 * 8 + 4] = uVar10 | 1;
            break;
          }
          puVar4[4] = uVar10;
          sVar12 = *(int *)((int)pcVar13 * 0x3c + local_30 + 0x30) * 0x1fe0;
          local_2c[0] = pcVar2;
          pvVar5 = malloc(sVar12);
          puVar4[2] = (uint)pvVar5;
          if (pvVar5 == (void *)0x0) {
            iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
            uVar11 = *(undefined4 *)((undefined *)0x8 + iVar6);
            if (pcVar13 != (char *)0x0) {
              puVar4 = local_38 + (int)pcVar13 * 8;
              do {
                pcVar13 = pcVar13 + -1;
                free((void *)puVar4[-6]);
                puVar4 = puVar4 + -8;
              } while (pcVar13 != (char *)0x0);
            }
            free(local_38);
            goto LAB_41d894e2;
          }
          pcVar13 = pcVar13 + 1;
          puVar4[3] = (uint)((int)pvVar5 + sVar12);
          puVar4 = puVar4 + 8;
        } while (pcVar13 < pcVar2);
      }
    }
  }
  else {
    local_38 = (uint *)0x0;
  }
  *local_3c = (int)local_38;
  return local_34;
}
