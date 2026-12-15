// 功能：实现 nis_getnames：处理相关业务逻辑；调用 nis_local_directory、strlen、malloc、strdup、free，使用字符串 "NIS_PATH"，并访问全局量 LAB_00014726，根据条件分支处理。
// 名称：nis_getnames
// 地址：0x14494
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

nis_name * nis_getnames(const_nis_name __name)

{
  nis_name pcVar1;
  size_t sVar2;
  nis_name *param0;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  nis_name *ppcVar6;
  char *pcVar7;
  int iVar8;
  char cVar9;
  undefined2 *puVar10;
  char *pcVar12;
  char *pcVar11;
  int iVar13;
  nis_name *ppcVar14;
  int iVar15;
  undefined4 *puVar16;
  bool bVar17;
  undefined1 auStack_58 [8];
  undefined2 local_50 [4];
  int local_48;
  char **local_44;
  size_t local_40;
  char *local_3c;
  size_t local_38;
  int local_34;
  char *local_2c [2];

  pcVar3 = (char *)local_50;
  pcVar1 = nis_local_directory();
  iVar13 = 0;
  local_40 = strlen(pcVar1);
  sVar2 = strlen(__name);
  local_2c[0] = (char *)0x0;
  local_38 = sVar2;
  param0 = malloc(0xc);
  if (param0 != (nis_name *)0x0) {
    local_48 = sVar2 - 1;
    pcVar7 = __name + local_48;
    cVar9 = __name[local_48];
    if (cVar9 == '.') {
      pcVar3 = strdup(__name);
      *param0 = pcVar3;
      if (pcVar3 != (char *)0x0) {
        param0[1] = (nis_name)0x0;
        return param0;
      }
LAB_00014726:
      free(param0);
      return (nis_name *)0x0;
    }
    if (2 < local_40) {
      pcVar12 = pcVar1 + (local_40 - 2);
      while( true ) {
        pcVar7 = pcVar7 + -1;
        pcVar11 = pcVar12 + -1;
        if (*pcVar12 != cVar9) break;
        if (cVar9 == '.') {
          iVar13 = 1;
        }
        if (pcVar11 < pcVar1) {
          if ((pcVar7 < __name) || (*pcVar7 == '.')) goto LAB_000146f0;
          iVar13 = 0;
          goto LAB_0001450e;
        }
        if (pcVar7 < __name) {
          iVar13 = 0;
          if (*pcVar11 == '.') goto LAB_000146f0;
          goto LAB_0001450e;
        }
        cVar9 = *pcVar7;
        pcVar12 = pcVar11;
      }
      bVar17 = iVar13 != 0;
      iVar13 = 0;
      if (bVar17) {
LAB_000146f0:
        pcVar7 = malloc(local_38 + 2);
        *param0 = pcVar7;
        if (pcVar7 == (char *)0x0) goto LAB_00014726;
        iVar13 = 1;
        pcVar7 = __stpcpy(pcVar7,__name);
        pcVar7[0] = '.';
        pcVar7[1] = '\0';
      }
    }
LAB_0001450e:
    pcVar7 = getenv("NIS_PATH");
    if (pcVar7 == (char *)0x0) {
      puVar16 = (undefined4 *)auStack_58;
      local_50[0] = 0x24;
    }
    else {
      sVar2 = strlen(pcVar7);
      iVar15 = -(sVar2 + 8 & 0xfffffff8);
      puVar16 = (undefined4 *)((int)local_50 + iVar15);
      pcVar3 = memcpy((void *)((int)local_50 + iVar15 + 8),pcVar7,sVar2 + 1);
    }
    local_44 = local_2c;
    pcVar3 = __strtok_r(pcVar3,":",local_44);
    if (pcVar3 != (char *)0x0) {
      iVar15 = 2;
      local_34 = local_40 + local_38 + 2;
      local_3c = pcVar1;
      do {
        if ((*pcVar3 != '$') || (pcVar3[1] != '\0')) {
          sVar2 = strlen(pcVar3);
          if (pcVar3[sVar2 - 1] == '$') {
            pcVar1 = malloc(local_34 + sVar2);
            if (pcVar1 != (char *)0x0) {
              pcVar7 = __stpcpy(pcVar1,__name);
              *pcVar7 = '.';
              pcVar3 = __mempcpy(pcVar7 + 1,pcVar3,sVar2);
              if (pcVar3[-2] == '.') {
                pcVar3 = pcVar3 + -1;
              }
              else {
                pcVar3[-1] = '.';
              }
              strcpy(pcVar3,local_3c);
              if (iVar15 <= iVar13) goto LAB_000146ca;
              goto LAB_00014682;
            }
LAB_00014738:
            if (iVar13 == 0) goto LAB_00014726;
          }
          else {
            pcVar1 = malloc(local_38 + 3 + sVar2);
            if (pcVar1 == (nis_name)0x0) goto LAB_00014738;
            puVar4 = __mempcpy(pcVar1,__name,local_38);
            *puVar4 = 0x2e;
            puVar5 = __mempcpy(puVar4 + 1,pcVar3,sVar2);
            puVar4 = puVar5;
            if (puVar5[-1] != '.') {
              puVar4 = puVar5 + 1;
              *puVar5 = 0x2e;
            }
            *puVar4 = 0;
            if (iVar13 < iVar15) {
LAB_00014682:
              param0[iVar13] = pcVar1;
              iVar13 = iVar13 + 1;
              goto LAB_000145d8;
            }
LAB_000146ca:
            iVar8 = iVar15 + 6;
            iVar15 = iVar15 + 5;
            ppcVar6 = realloc(param0,iVar8 * 4);
            ppcVar14 = param0;
            if (ppcVar6 != (nis_name *)0x0) {
              param0 = ppcVar6;
              goto LAB_00014682;
            }
LAB_0001470e:
            param0 = ppcVar14;
          }
          ppcVar14 = param0 + iVar13 + -1;
          iVar13 = iVar13 + -1;
          do {
            free(*ppcVar14);
            bVar17 = 0 < iVar13;
            ppcVar14 = ppcVar14 + -1;
            iVar13 = iVar13 + -1;
          } while (bVar17);
          goto LAB_00014726;
        }
        cVar9 = *local_3c;
        pcVar3 = local_3c;
        while( true ) {
          ppcVar14 = param0;
          if (cVar9 == '\0') break;
          while( true ) {
            iVar8 = 0;
            pcVar7 = pcVar3;
            do {
              bVar17 = cVar9 == '.';
              pcVar7 = pcVar7 + 1;
              cVar9 = *pcVar7;
              if (bVar17) {
                iVar8 = iVar8 + 1;
              }
            } while (cVar9 != '\0');
            param0 = ppcVar14;
            if (iVar8 < 2) goto LAB_000145d8;
            if (iVar15 <= iVar13) {
              iVar8 = iVar15 + 6;
              iVar15 = iVar15 + 5;
              param0 = realloc(ppcVar14,iVar8 * 4);
              if (param0 == (nis_name *)0x0) goto LAB_0001470e;
            }
            sVar2 = strlen(pcVar3);
            pcVar7 = malloc(sVar2 + local_34);
            if (pcVar7 == (char *)0x0) goto LAB_00014738;
            param0[iVar13] = pcVar7;
            pcVar7 = __stpcpy(pcVar7,__name);
            *pcVar7 = '.';
            if (pcVar3[1] == '\0') break;
            strcpy(pcVar7 + 1,pcVar3);
            cVar9 = *pcVar3;
            if (cVar9 != '.' && cVar9 != '\0') {
              do {
                pcVar3 = pcVar3 + 1;
                cVar9 = *pcVar3;
              } while (cVar9 != '.' && cVar9 != '\0');
            }
            if ((cVar9 == '\0') || (cVar9 = pcVar3[1], cVar9 == '\0')) goto LAB_000145d2;
            pcVar3 = pcVar3 + 1;
            iVar13 = iVar13 + 1;
            ppcVar14 = param0;
          }
          pcVar3 = pcVar3 + 1;
LAB_000145d2:
          iVar13 = iVar13 + 1;
          cVar9 = *pcVar3;
        }
LAB_000145d8:
        pcVar3 = __strtok_r((char *)0x0,":",local_44);
      } while (pcVar3 != (char *)0x0);
      pcVar1 = local_3c;
    }
    if (iVar13 == 0) {
      if (__name[local_48] == '.') {
        pcVar3 = "";
      }
      else {
        pcVar3 = ".";
      }
      if (pcVar1[local_40 - 1] == '.') {
        puVar10 = (undefined2 *)&DAT_0001a930;
      }
      else {
        puVar10 = &DAT_0001a484;
      }
      *puVar16 = pcVar1;
      puVar16[1] = puVar10;
      iVar13 = __asprintf(param0,"%s%s%s%s",__name,pcVar3,(char *)*puVar16,(char *)puVar16[1]);
      if (iVar13 < 0) {
        free(*param0);
        goto LAB_00014726;
      }
      iVar13 = 4;
    }
    else {
      iVar13 = iVar13 << 2;
    }
    *(undefined4 *)((int)param0 + iVar13) = 0;
  }
  return param0;
}
