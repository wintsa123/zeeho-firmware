// 功能：实现 _nss_compat_getpwuid_r：处理相关业务逻辑；调用 memset、__pthread_mutex_lock、FUN_0001183c、__pthread_mutex_unlock、FUN_00011714，操作全局量 DAT_000251dc、DAT_000251c8，根据条件分支处理，包含循环遍历。
// 名称：_nss_compat_getpwuid_r
// 地址：0x124d4
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

int _nss_compat_getpwuid_r
              (int param_1,undefined4 *param_2,char *param_3,uint param_4,undefined4 *param_5)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  ushort **ppuVar5;
  byte *pbVar6;
  int iVar7;
  size_t sVar8;
  int iVar9;
  size_t sVar10;
  uint uVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined1 local_b0 [12];
  undefined1 *local_a4;
  int local_a0;
  undefined4 *local_9c;
  fpos_t fStack_94;
  undefined1 auStack_88 [2];
  undefined1 local_86;
  undefined4 local_84;
  FILE *local_80;

  local_a0 = param_1;
  local_9c = param_2;
  memset(auStack_88,0,0x60);
  local_86 = 1;
  local_84 = 1;
  __pthread_mutex_lock(&DAT_000251dc);
  if (DAT_000251c8 == 0) {
    FUN_0001183c();
  }
  __pthread_mutex_unlock(&DAT_000251dc);
  iVar3 = FUN_00011714(auStack_88,0);
  if (iVar3 == 1) {
    pcVar12 = param_3 + (param_4 - 1);
    puVar15 = (undefined4 *)local_b0;
LAB_00012552:
    do {
      do {
        do {
          if (param_4 < 3) goto LAB_000125e8;
          fgetpos(local_80,&fStack_94);
          *pcVar12 = -1;
          pbVar4 = (byte *)fgets_unlocked(param_3,param_4,local_80);
          if (pbVar4 == (byte *)0x0) {
            if (-1 < local_80->_flags << 0x1b) goto LAB_000125e2;
            goto LAB_00012636;
          }
          if (*pcVar12 != -1) goto LAB_000125e2;
          *pcVar12 = '\0';
          ppuVar5 = __ctype_b_loc();
          do {
            pbVar6 = pbVar4;
            uVar11 = (uint)*pbVar6;
            pbVar4 = pbVar6 + 1;
          } while ((int)((uint)(*ppuVar5)[uVar11] << 0x12) < 0);
        } while (uVar11 == 0x23 || uVar11 == 0);
        *puVar15 = param_5;
        iVar7 = _nss_files_parse_pwent(pbVar6,local_9c,param_3,param_4);
      } while (iVar7 == 0);
      if (iVar7 == -1) {
LAB_000125e2:
        fsetpos(local_80,&fStack_94);
LAB_000125e8:
        iVar3 = -2;
        *param_5 = 0x22;
        goto LAB_0001253c;
      }
      pcVar13 = (char *)*local_9c;
      cVar1 = *pcVar13;
      if ((cVar1 - 0x2bU & 0xfd) != 0) {
        if (local_a0 == local_9c[2]) goto LAB_0001253c;
        goto LAB_00012552;
      }
      if (cVar1 == '-') {
        if (pcVar13[1] == 0x40) {
          if (pcVar13[2] == '\0') goto LAB_00012552;
          local_a4 = (undefined1 *)puVar15;
          sVar10 = strlen(pcVar13);
          pcVar13 = pcVar13 + 2;
          sVar8 = sVar10 - 1;
          puVar16 = (undefined4 *)((int)puVar15 - (sVar10 + 6 & 0xfffffff8));
        }
        else {
          if ((pcVar13[1] & 0xbfU) == 0) goto LAB_00012552;
          local_a4 = (undefined1 *)puVar15;
          sVar8 = strlen(pcVar13);
          pcVar13 = pcVar13 + 1;
          puVar16 = (undefined4 *)((int)puVar15 - (sVar8 + 7 & 0xfffffff8));
        }
        memcpy(puVar16 + 2,pcVar13,sVar8);
        *puVar16 = param_5;
        iVar7 = FUN_00011b24(local_a0,local_9c,param_3,param_4);
        if ((iVar7 == 1) &&
           (iVar7 = innetgr((char *)(puVar16 + 2),(char *)0x0,(char *)*local_9c,(char *)0x0),
           iVar7 != 0)) {
          iVar3 = 0;
          goto LAB_0001253c;
        }
LAB_00012684:
        puVar15 = (undefined4 *)local_a4;
        goto LAB_00012552;
      }
      if (cVar1 != '+') goto LAB_00012552;
      bVar2 = pcVar13[1];
      if (bVar2 == 0x40) {
        if (pcVar13[2] != '\0') {
          local_a4 = (undefined1 *)puVar15;
          sVar8 = strlen(pcVar13);
          iVar7 = -(sVar8 + 6 & 0xfffffff8);
          pcVar14 = (char *)((int)puVar15 + iVar7 + 8);
          memcpy(pcVar14,pcVar13 + 2,sVar8 - 1);
          *(undefined4 **)((int)puVar15 + iVar7) = param_5;
          iVar7 = FUN_00011b24(local_a0,local_9c,param_3,param_4);
          if ((iVar7 == 2) ||
             ((iVar7 == 1 &&
              (iVar9 = innetgr(pcVar14,(char *)0x0,(char *)*local_9c,(char *)0x0), iVar9 == 0))))
          goto LAB_00012684;
          iVar3 = iVar7;
          goto LAB_0001253c;
        }
        goto LAB_00012552;
      }
      if ((bVar2 & 0xbf) != 0) {
        local_a4 = (undefined1 *)puVar15;
        sVar8 = strlen(pcVar13);
        iVar7 = -(sVar8 + 7 & 0xfffffff8);
        pcVar14 = (char *)((int)puVar15 + iVar7 + 8);
        memcpy(pcVar14,pcVar13 + 1,sVar8);
        *(undefined4 **)((int)puVar15 + iVar7) = param_5;
        iVar7 = FUN_00011b24(local_a0,local_9c,param_3,param_4);
        if ((iVar7 == 2) ||
           ((iVar7 == 1 && (iVar9 = strcmp(pcVar14,(char *)*local_9c), iVar9 != 0))))
        goto LAB_00012684;
        iVar3 = iVar7;
        goto LAB_0001253c;
      }
    } while (bVar2 != 0);
    *puVar15 = param_5;
    iVar3 = FUN_00011b24(local_a0,local_9c,param_3,param_4);
    if ((iVar3 != 1) && (iVar3 == 2)) {
LAB_00012636:
      iVar3 = 0;
    }
  }
LAB_0001253c:
  FUN_000117b0(auStack_88);
  return iVar3;
}
