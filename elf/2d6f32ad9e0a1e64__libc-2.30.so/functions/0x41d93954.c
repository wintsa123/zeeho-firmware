// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 coprocessor_movefromRt、FUN_41d92640、tfind、FUN_41d9308c、strcmp，使用字符串 "/usr/share/locale"，并访问全局量 DAT_41e6467c，根据条件分支处理。
// 名称：FUN_41d93954
// 地址：0x41d93954
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_41d93954(char *param_1,char *param_2,char *param_3,int param_4,int param_5,uint param_6)

{
  byte bVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  size_t sVar8;
  void *__dest;
  undefined4 *puVar9;
  char *pcVar10;
  int iVar11;
  int *piVar12;
  char cVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  char *pcVar17;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int aiStack_90 [2];
  char *local_88;
  char *local_84;
  char *local_80;
  char *local_7c;
  int local_78;
  undefined4 local_74;
  int *local_70;
  size_t local_6c;
  char *local_68;
  int local_64;
  undefined4 *local_60;
  int local_5c;
  char *local_58;
  char *local_54;
  char *local_50;
  undefined4 local_4c;
  char *local_48;
  uint local_44;
  char *local_40;
  undefined4 local_38;
  char *local_2c;

  local_50 = (char *)0x0;
  if (param_2 != (char *)0x0) {
    if (param_6 < 0xd && param_6 != 6) {
      local_78 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      local_74 = *(undefined4 *)((undefined *)0x8 + local_78);
      local_68 = param_3;
      local_64 = param_4;
      if ((DAT_41e6467c != 0) &&
         ((*(code *)(DAT_41e64648 ^ __pointer_chk_guard))(&DAT_41e62390), DAT_41e6467c != 0)) {
        (*(code *)(DAT_41e64648 ^ __pointer_chk_guard))(&DAT_41e62484);
      }
      if (param_1 == (char *)0x0) {
        param_1 = DAT_41e619a8;
      }
      local_38 = 0;
      local_44 = param_6;
      local_48 = param_1;
      local_2c = param_2;
      local_7c = (char *)FUN_41d92640();
      local_40 = local_7c;
      if (DAT_41e6467c != 0) {
        (*(code *)(DAT_41e64648 ^ __pointer_chk_guard))(&DAT_41e624a4);
      }
      local_70 = tfind(&local_48,(void **)&DAT_41e62468,FUN_41d9304c + 1);
      if (DAT_41e6467c != 0) {
        (*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e624a4);
      }
      if ((local_70 != (int *)0x0) &&
         (iVar11 = *local_70, *(int *)(iVar11 + 0xc) == _nl_msg_cat_cntr)) {
        if (local_64 == 0) {
          local_54 = *(char **)(iVar11 + 0x14);
        }
        else {
          local_54 = (char *)FUN_41d9308c(*(undefined4 *)(*(int *)(iVar11 + 0x10) + 8),param_5,
                                          *(undefined4 *)(iVar11 + 0x14),
                                          *(undefined4 *)(iVar11 + 0x18));
        }
        if ((DAT_41e6467c != 0) &&
           ((*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e62484), DAT_41e6467c != 0)) {
          (*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e62390);
        }
        *(undefined4 *)((undefined *)0x8 + local_78) = local_74;
        return local_54;
      }
      piVar15 = _nl_domain_bindings;
      if (_nl_domain_bindings == (int *)0x0) {
        pcVar17 = "/usr/share/locale";
      }
      else {
        do {
          iVar11 = strcmp(param_1,(char *)(piVar15 + 3));
          if (iVar11 == 0) {
            pcVar17 = (char *)piVar15[1];
            if (*pcVar17 == '/') goto LAB_41d93a7a;
            pcVar2 = getcwd((char *)0x0,0);
            if (pcVar2 == (char *)0x0) goto LAB_41d93b58;
            iVar11 = asprintf(&local_50,"%s/%s",pcVar2,pcVar17);
            free(pcVar2);
            if (iVar11 < 0) goto LAB_41d93b58;
            pcVar17 = local_50;
            goto LAB_41d93a7a;
          }
          if (iVar11 < 0) {
            piVar15 = (int *)0x0;
            pcVar17 = "/usr/share/locale";
            goto LAB_41d93a7a;
          }
          piVar15 = (int *)*piVar15;
        } while (piVar15 != (int *)0x0);
        pcVar17 = "/usr/share/locale";
      }
LAB_41d93a7a:
      bVar1 = (&DAT_41e306f4)[param_6];
      pcVar2 = (char *)FUN_41d92640();
      if ((((*pcVar2 != 'C') || (pcVar2[1] != '\0')) &&
          (pcVar4 = getenv("LANGUAGE"), pcVar4 != (char *)0x0)) && (*pcVar4 != '\0')) {
        pcVar2 = pcVar4;
      }
      local_54 = "POSIX";
      local_6c = strlen(param_1);
      sVar3 = strlen("LC_COLLATE" + bVar1);
      local_60 = &local_4c;
      iVar11 = -(sVar3 + local_6c + 0xc & 0xfffffff8);
      local_58 = (char *)((int)aiStack_90 + iVar11 + 8);
      pcVar4 = stpcpy(local_58,"LC_COLLATE" + bVar1);
      pcVar4[0] = '/';
      pcVar4[1] = '\0';
      puVar5 = mempcpy(pcVar4 + 1,param_1,local_6c);
      *puVar5 = 0x6f6d2e;
      sVar3 = strlen(pcVar2);
      iVar16 = -(sVar3 + 8 & 0xfffffff8);
      pcVar4 = (char *)((int)aiStack_90 + iVar16 + iVar11 + 8);
LAB_41d93b04:
      for (; cVar13 = *pcVar2, cVar13 == ':'; pcVar2 = pcVar2 + 1) {
      }
      if (cVar13 != '\0') goto LAB_41d93cbc;
      pcVar4[0] = 'C';
      pcVar4[1] = '\0';
      goto LAB_41d93b16;
    }
    if (param_5 != 1 && param_4 != 0) {
      return param_3;
    }
  }
  return param_2;
LAB_41d93cbc:
  pcVar7 = pcVar4;
  do {
    pcVar2 = pcVar2 + 1;
    pcVar10 = pcVar7 + 1;
    *pcVar7 = cVar13;
    cVar13 = *pcVar2;
    pcVar7 = pcVar10;
  } while (cVar13 != '\0' && cVar13 != ':');
  *pcVar10 = '\0';
  if ((__libc_enable_secure == 0) || (pcVar7 = strchr(pcVar4,0x2f), pcVar7 == (char *)0x0)) {
LAB_41d93b16:
    if (((*pcVar4 == 'C') && (pcVar4[1] == '\0')) || (iVar6 = strcmp(pcVar4,local_54), iVar6 == 0))
    goto LAB_41d93b58;
    iVar6 = FUN_41d94018(pcVar17,pcVar4,local_58,piVar15);
    local_5c = iVar6;
    if (iVar6 != 0) {
      *(undefined4 **)((int)aiStack_90 + iVar16 + iVar11) = local_60;
      pcVar7 = (char *)FUN_41d930c0(iVar6,piVar15,param_2,1);
      puVar5 = local_60;
      if (pcVar7 != (char *)0x0) {
        if (pcVar7 != (char *)0xffffffff) {
LAB_41d93dc8:
          local_54 = pcVar7;
          free(local_50);
          iVar16 = DAT_41e6467c;
          iVar11 = _nl_msg_cat_cntr;
          if (local_70 == (int *)0x0) {
            sVar8 = strlen(param_2);
            sVar3 = strlen(local_7c);
            puVar5 = malloc(sVar3 + local_6c + 0x1e + sVar8 + 1);
            sVar3 = local_6c;
            if (puVar5 == (undefined4 *)0x0) {
              iVar16 = DAT_41e6467c;
            }
            else {
              __dest = mempcpy(puVar5 + 7,param_2,sVar8 + 1);
              pcVar17 = (char *)((int)__dest + sVar3 + 1);
              memcpy(__dest,param_1,sVar3 + 1);
              strcpy(pcVar17,local_7c);
              *puVar5 = __dest;
              puVar5[1] = param_6;
              puVar5[2] = pcVar17;
              iVar16 = DAT_41e6467c;
              iVar11 = _nl_msg_cat_cntr;
              puVar5[4] = local_5c;
              puVar5[3] = iVar11;
              puVar5[6] = local_4c;
              puVar5[5] = local_54;
              if (iVar16 != 0) {
                (*(code *)(DAT_41e6464c ^ __pointer_chk_guard))(&DAT_41e624a4);
              }
              puVar9 = tsearch(puVar5,(void **)&DAT_41e62468,FUN_41d9304c + 1);
              if (DAT_41e6467c != 0) {
                (*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e624a4);
              }
              iVar16 = DAT_41e6467c;
              if ((puVar9 == (undefined4 *)0x0) || ((undefined4 *)*puVar9 != puVar5)) {
                free(puVar5);
              }
            }
          }
          else {
            iVar6 = *local_70;
            *(char **)(iVar6 + 0x14) = local_54;
            *(int *)(iVar6 + 0x10) = local_5c;
            *(int *)(iVar6 + 0xc) = iVar11;
            *(undefined4 *)(iVar6 + 0x18) = local_4c;
          }
          *(undefined4 *)((undefined *)0x8 + local_78) = local_74;
          if (local_64 != 0) {
            local_54 = (char *)FUN_41d9308c(*(undefined4 *)(local_5c + 8),param_5,local_54,local_4c)
            ;
          }
          if (iVar16 == 0) {
            return local_54;
          }
          (*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e62484);
          if (DAT_41e6467c == 0) {
            return local_54;
          }
          (*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e62390);
          return local_54;
        }
LAB_41d93b58:
        free(local_50);
        if ((DAT_41e6467c != 0) &&
           ((*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e62484), DAT_41e6467c != 0)) {
          (*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e62390);
        }
        *(undefined4 *)((undefined *)0x8 + local_78) = local_74;
        if (local_64 == 0 || param_5 == 1) {
          return param_2;
        }
        return local_68;
      }
      iVar6 = *(int *)(local_5c + 0x10);
      if (iVar6 != 0) {
        piVar12 = (int *)(local_5c + 0x10);
        iVar14 = 0;
        local_88 = pcVar4;
        local_84 = pcVar17;
        local_80 = pcVar2;
        do {
          *(undefined4 **)((int)aiStack_90 + iVar16 + iVar11) = puVar5;
          pcVar7 = (char *)FUN_41d930c0(iVar6,piVar15,param_2,1);
          if (pcVar7 == (char *)0xffffffff) goto LAB_41d93b58;
          if (pcVar7 != (char *)0x0) {
            local_5c = *(int *)(local_5c + (iVar14 + 4) * 4);
            goto LAB_41d93dc8;
          }
          piVar12 = piVar12 + 1;
          iVar6 = *piVar12;
          iVar14 = iVar14 + 1;
        } while (iVar6 != 0);
        pcVar2 = local_80;
        pcVar4 = local_88;
        pcVar17 = local_84;
      }
    }
  }
  goto LAB_41d93b04;
}
