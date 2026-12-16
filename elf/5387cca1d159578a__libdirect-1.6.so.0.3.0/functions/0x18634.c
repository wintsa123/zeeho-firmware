// 功能：实现 DirectGetInterface：查询、读取或获取所需数据；调用 direct_mutex_lock、strcmp、direct_messages_info、direct_mutex_unlock、strlen，使用字符串 "Direct/Interface: Using \'%s\' implementation…"，并访问全局量 DAT_00035668，根据条件分支处理。
// 名称：DirectGetInterface
// 地址：0x18634
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
DirectGetInterface(undefined4 *param_1,char *param_2,char *param_3,code *param_4,undefined4 param_5)

{
  code *pcVar1;
  dirent *pdVar2;
  char *pcVar3;
  int iVar4;
  size_t sVar5;
  size_t sVar6;
  DIR *__dirp;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  char *pcVar11;
  undefined *puVar12;
  undefined4 *puVar13;
  char *pcVar14;
  int *piVar15;
  undefined1 auStack_1178 [8];
  char acStack_1170 [4];
  char *local_116c;
  undefined *local_1168;
  int local_1164;
  char *local_1160;
  undefined *local_115c;
  int local_1158;
  char *local_1154;
  char *local_1150;
  char *local_114c;
  char *local_1148;
  code *local_1144;
  int *local_1140;
  undefined4 *local_113c;
  dirent *local_1138;
  dirent dStack_1134;
  char acStack_1028 [4100];

  local_1138 = (dirent *)0x0;
  local_114c = param_3;
  local_1144 = param_4;
  local_113c = param_1;
  direct_mutex_lock(&DAT_00035668);
  pcVar1 = local_1144;
  pcVar14 = local_114c;
  puVar12 = DAT_00035680;
  if (param_2 == (char *)0x0 || param_3 != (char *)0x0) goto joined_r0x0001870e;
  local_1140 = (int *)&direct_config;
  puVar13 = (undefined4 *)direct_config[0x2e];
  if (puVar13 == (undefined4 *)0x0) {
    if (DAT_00035680 != (undefined *)0x0) {
      do {
        if ((((param_2 == (char *)0x0) ||
             (iVar4 = strcmp(param_2,*(char **)(puVar12 + 0x1c)), iVar4 == 0)) &&
            ((pcVar14 == (char *)0x0 ||
             (iVar4 = strcmp(pcVar14,*(char **)(puVar12 + 0x20)), iVar4 == 0)))) &&
           ((pcVar1 == (code *)0x0 ||
            (iVar4 = (*pcVar1)(*(undefined4 *)(puVar12 + 0x18),param_5), iVar4 != 0)))) {
          iVar4 = *(int *)(puVar12 + 0x24);
          *local_113c = *(undefined4 *)(puVar12 + 0x18);
          *(int *)(puVar12 + 0x24) = iVar4 + 1;
          if ((iVar4 + 1 == 1) && (-1 < *direct_config << 0x1e)) {
            direct_messages_info
                      ("Direct/Interface: Using \'%s\' implementation of \'%s\'.\n",
                       *(undefined4 *)(puVar12 + 0x20),*(undefined4 *)(puVar12 + 0x1c));
          }
          goto LAB_00018758;
        }
        puVar12 = *(undefined **)(puVar12 + 4);
joined_r0x0001870e:
      } while (puVar12 != (undefined *)0x0);
      if (param_2 == (char *)0x0) {
        direct_mutex_unlock(&DAT_00035668);
        return 0x192fa3b9;
      }
      local_1140 = (int *)&direct_config;
    }
  }
  else {
    pcVar3 = (char *)*puVar13;
    pcVar14 = (char *)0x0;
    while (local_1144 = pcVar1, pcVar3 != (char *)0x0) {
      iVar4 = strcmp(pcVar3,param_2);
      pcVar1 = local_1144;
      pcVar11 = pcVar14 + 1;
      if (iVar4 == 0) {
        if (puVar12 == (undefined *)0x0) {
          piVar9 = (int *)*local_1140;
        }
        else {
          piVar9 = (int *)*local_1140;
          local_1148 = pcVar11;
          do {
            pcVar3 = *(char **)(piVar9[0x2f] + (int)pcVar14 * 4);
            if ((pcVar3 == (char *)0x0) ||
               (iVar4 = strcmp(pcVar3,*(char **)(puVar12 + 0x20)), iVar4 == 0)) {
              if (pcVar1 != (code *)0x0) {
                iVar4 = (*pcVar1)(*(undefined4 *)(puVar12 + 0x18),param_5);
                if (iVar4 == 0) {
                  piVar9 = (int *)*local_1140;
                  goto LAB_00018984;
                }
                piVar9 = (int *)*local_1140;
              }
              iVar4 = *piVar9;
              iVar10 = *(int *)(puVar12 + 0x24);
              *local_113c = *(undefined4 *)(puVar12 + 0x18);
              *(int *)(puVar12 + 0x24) = iVar10 + 1;
              if (-1 < iVar4 << 0x1e) {
                direct_messages_info
                          ("Direct/Interface: Using \'%s\' cached default implementation of \'%s\'.\n"
                           ,*(undefined4 *)(puVar12 + 0x20),*(undefined4 *)(puVar12 + 0x1c));
              }
              goto LAB_00018758;
            }
LAB_00018984:
            puVar12 = *(undefined **)(puVar12 + 4);
          } while (puVar12 != (undefined *)0x0);
          pcVar11 = local_1148;
          puVar12 = DAT_00035680;
        }
        puVar13 = (undefined4 *)piVar9[0x2e];
      }
      pcVar14 = pcVar11;
      pcVar1 = local_1144;
      pcVar3 = (char *)puVar13[(int)pcVar11];
    }
    if (puVar12 != (undefined *)0x0) {
      do {
        iVar4 = strcmp(param_2,*(char **)(puVar12 + 0x1c));
        if ((iVar4 == 0) &&
           ((pcVar1 == (code *)0x0 ||
            (iVar4 = (*pcVar1)(*(undefined4 *)(puVar12 + 0x18),param_5), iVar4 != 0)))) {
          iVar4 = *(int *)(puVar12 + 0x24);
          *local_113c = *(undefined4 *)(puVar12 + 0x18);
          *(int *)(puVar12 + 0x24) = iVar4 + 1;
          if ((iVar4 + 1 == 1) && (-1 < *(int *)*local_1140 << 0x1e)) {
            direct_messages_info
                      ("Direct/Interface: Using \'%s\' implementation of \'%s\'.\n",
                       *(undefined4 *)(puVar12 + 0x20),*(undefined4 *)(puVar12 + 0x1c));
          }
LAB_00018758:
          direct_mutex_unlock(&DAT_00035668);
          return 0;
        }
        puVar12 = *(undefined **)(puVar12 + 4);
      } while (puVar12 != (undefined *)0x0);
    }
  }
  pcVar14 = *(char **)(*local_1140 + 0x14);
  if (pcVar14 == (char *)0x0) {
    sVar5 = strlen(param_2);
    pcVar14 =
    "/home/feng.yang/8269/8368-xu-prebuitsrc/prebuiltsrc/thirdparty/DirectFB-1.6.3/_install//usr/local/lib/directfb-1.6-0-pure"
    ;
    pcVar3 = "/";
    iVar10 = sVar5 + 0x86;
    iVar4 = -(sVar5 + 0x8d & 0xfffffff8);
    piVar9 = (int *)(auStack_1178 + iVar4);
    local_1150 = acStack_1170 + iVar4;
  }
  else {
    sVar5 = strlen(pcVar14);
    sVar6 = strlen(param_2);
    iVar10 = sVar5 + sVar6 + 0xd;
    iVar4 = -(sVar5 + sVar6 + 0x14 & 0xfffffff8);
    piVar9 = (int *)(auStack_1178 + iVar4);
    local_1150 = acStack_1170 + iVar4;
    if (pcVar14[sVar5 - 1] == '/') {
      pcVar3 = "";
    }
    else {
      pcVar3 = "/";
      piVar9 = (int *)(auStack_1178 + iVar4);
    }
  }
  pcVar11 = local_1150;
  *piVar9 = (int)pcVar3;
  piVar9[1] = (int)param_2;
  direct_snprintf(pcVar11,iVar10,"%s%sinterfaces/%s",pcVar14);
  __dirp = opendir(pcVar11);
  if (__dirp == (DIR *)0x0) {
    direct_mutex_unlock(&DAT_00035668);
    piVar9 = __errno_location();
    uVar8 = errno2result(*piVar9);
    return uVar8;
  }
  piVar15 = *(int **)(*local_1140 + 0xb8);
  if ((piVar15 != (int *)0x0) && (pcVar14 = (char *)*piVar15, pcVar14 != (char *)0x0)) {
    local_115c = &DAT_00035668;
    local_1160 = "%s/%s";
    local_116c = "Direct/Interface: Unable to dlopen `%s\'!\n";
    local_1168 = &DAT_00035668;
    iVar4 = 0;
    do {
      iVar10 = strcmp(pcVar14,param_2);
      if (iVar10 == 0) {
        local_1158 = iVar4 << 2;
        local_1148 = param_2;
        while( true ) {
          iVar10 = readdir_r(__dirp,&dStack_1134,&local_1138);
          pdVar2 = local_1138;
          param_2 = local_1148;
          if ((iVar10 != 0) || (local_1138 == (dirent *)0x0)) break;
          pcVar3 = local_1138->d_name;
          sVar5 = strlen(pcVar3);
          puVar12 = local_115c;
          pcVar14 = local_1160;
          if ((3 < sVar5) &&
             ((pdVar2->d_name[sVar5 - 1] == 'o' && (pdVar2->d_name[sVar5 - 2] == 's')))) {
            iVar10 = *(int *)(local_115c + 0x18);
            *piVar9 = (int)pcVar3;
            local_1164 = iVar10;
            direct_snprintf(acStack_1028,0x1000,pcVar14,local_1150);
            for (iVar10 = *(int *)(puVar12 + 0x18); iVar10 != 0; iVar10 = *(int *)(iVar10 + 4)) {
              if ((*(char **)(iVar10 + 0x10) != (char *)0x0) &&
                 (iVar7 = strcmp(*(char **)(iVar10 + 0x10),acStack_1028), iVar7 == 0)) {
                local_1154 = *(char **)(iVar10 + 0x14);
                workaround_func();
                if (local_1154 == (char *)0x0) goto LAB_00018a24;
                goto LAB_00018a4a;
              }
            }
            workaround_func();
LAB_00018a24:
            iVar7 = dlopen(acStack_1028,2);
            if (iVar7 == 0) {
              if (-1 < *(int *)*local_1140 << 0x1c) {
                uVar8 = dlerror();
                direct_messages_dlerror(uVar8,local_116c,acStack_1028);
              }
            }
            else {
              iVar10 = *(int *)(local_1168 + 0x18);
              if (local_1164 == iVar10) {
                dlclose();
              }
              else {
                local_1154 = (char *)iVar7;
                pcVar14 = direct_strdup(acStack_1028);
                *(char **)(iVar10 + 0x10) = pcVar14;
                *(char **)(iVar10 + 0x14) = local_1154;
LAB_00018a4a:
                pcVar3 = *(char **)(iVar10 + 0x20);
                pcVar14 = *(char **)(*(int *)(*local_1140 + 0xbc) + local_1158);
                iVar7 = strcmp(pcVar3,pcVar14);
                if ((((iVar7 == 0) &&
                     (iVar7 = strcmp(local_1148,*(char **)(iVar10 + 0x1c)), iVar7 == 0)) &&
                    (iVar7 = strcmp(pcVar14,pcVar3), iVar7 == 0)) &&
                   ((local_1144 == (code *)0x0 ||
                    (iVar7 = (*local_1144)(*(undefined4 *)(iVar10 + 0x18),param_5), iVar7 != 0)))) {
                  iVar4 = *(int *)(iVar10 + 0x24) + 1;
                  *local_113c = *(undefined4 *)(iVar10 + 0x18);
                  *(int *)(iVar10 + 0x24) = iVar4;
                  if ((iVar4 == 1) && (-1 < *(int *)*local_1140 << 0x1e)) {
                    direct_messages_info
                              ("Direct/Interface: Loaded \'%s\' implementation of \'%s\'.\n",
                               *(undefined4 *)(iVar10 + 0x20),*(undefined4 *)(iVar10 + 0x1c));
                  }
                  closedir(__dirp);
                  direct_mutex_unlock(&DAT_00035668);
                  return 0;
                }
              }
            }
          }
        }
        rewinddir(__dirp);
        piVar15 = *(int **)(*local_1140 + 0xb8);
      }
      pcVar14 = (char *)piVar15[iVar4 + 1];
      iVar4 = iVar4 + 1;
    } while (pcVar14 != (char *)0x0);
  }
  local_1148 = "%s/%s";
  local_1154 = "Direct/Interface: Unable to dlopen `%s\'!\n";
  do {
    do {
      iVar4 = readdir_r(__dirp,&dStack_1134,&local_1138);
      pdVar2 = local_1138;
      if ((iVar4 != 0) || (local_1138 == (dirent *)0x0)) {
        closedir(__dirp);
        direct_mutex_unlock(&DAT_00035668);
        return 0x192fa3b9;
      }
      pcVar14 = local_1138->d_name;
      sVar5 = strlen(pcVar14);
    } while (((sVar5 < 4) || (pdVar2->d_name[sVar5 - 1] != 'o')) ||
            (pdVar2->d_name[sVar5 - 2] != 's'));
    *piVar9 = (int)pcVar14;
    local_115c = DAT_00035680;
    direct_snprintf(acStack_1028,0x1000,local_1148,local_1150);
    if (DAT_00035680 != (undefined *)0x0) {
      puVar12 = DAT_00035680;
      do {
        if ((*(char **)(puVar12 + 0x10) != (char *)0x0) &&
           (iVar4 = strcmp(*(char **)(puVar12 + 0x10),acStack_1028), iVar4 == 0)) {
          local_1158 = *(int *)(puVar12 + 0x14);
          workaround_func();
          if (local_1158 != 0) goto LAB_00018b86;
          goto LAB_000188d8;
        }
        puVar12 = *(undefined **)(puVar12 + 4);
      } while (puVar12 != (undefined *)0x0);
    }
    workaround_func();
LAB_000188d8:
    iVar4 = dlopen(acStack_1028,2);
    puVar12 = DAT_00035680;
    if (iVar4 == 0) {
      if (-1 < *(int *)*local_1140 << 0x1c) {
        uVar8 = dlerror();
        direct_messages_dlerror(uVar8,local_1154,acStack_1028);
      }
    }
    else if (local_115c == DAT_00035680) {
      dlclose();
    }
    else {
      local_1158 = iVar4;
      pcVar14 = direct_strdup(acStack_1028);
      *(char **)(puVar12 + 0x10) = pcVar14;
      *(int *)(puVar12 + 0x14) = local_1158;
LAB_00018b86:
      iVar4 = strcmp(param_2,*(char **)(puVar12 + 0x1c));
      if (((iVar4 == 0) &&
          ((local_114c == (char *)0x0 ||
           (iVar4 = strcmp(local_114c,*(char **)(puVar12 + 0x20)), iVar4 == 0)))) &&
         ((local_1144 == (code *)0x0 ||
          (iVar4 = (*local_1144)(*(undefined4 *)(puVar12 + 0x18),param_5), iVar4 != 0)))) {
        iVar4 = *(int *)(puVar12 + 0x24);
        *local_113c = *(undefined4 *)(puVar12 + 0x18);
        *(int *)(puVar12 + 0x24) = iVar4 + 1;
        if ((iVar4 + 1 == 1) && (-1 < *(int *)*local_1140 << 0x1e)) {
          direct_messages_info
                    ("Direct/Interface: Loaded \'%s\' implementation of \'%s\'.\n",
                     *(undefined4 *)(puVar12 + 0x20),*(undefined4 *)(puVar12 + 0x1c));
        }
        closedir(__dirp);
        direct_mutex_unlock(&DAT_00035668);
        return 0;
      }
    }
  } while( true );
}
