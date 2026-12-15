// 功能：内部函数：中止执行流程或报告断言失败；调用 getenv、strcmp、strlen、memmem、memchr，使用字符串 "LC_ALL"，并访问全局量 DAT_41e306f4，根据条件分支处理。
// 名称：FUN_41d90f48
// 地址：0x41d90f48
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41d90f48(char *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  char cVar3;
  byte bVar4;
  char *pcVar5;
  int iVar6;
  size_t sVar7;
  void *pvVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  char *__string;
  byte *pbVar12;
  undefined4 *puVar13;
  char *pcVar14;
  int *piVar15;
  int *piVar16;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int aiStack_60 [8];
  char *local_40;
  undefined4 local_3c;
  char *local_38;
  undefined4 local_34;
  char *local_30;
  void *local_2c [2];

  local_40 = (char *)*param_4;
  if (*local_40 == '\0') {
    local_40 = getenv("LC_ALL");
    if (((local_40 == (char *)0x0) || (*local_40 == '\0')) &&
       ((local_40 = getenv("LC_COLLATE" + (byte)(&DAT_41e306f4)[param_3]), local_40 == (char *)0x0
        || (*local_40 == '\0')))) {
      local_40 = getenv("LANG");
      if (local_40 != (char *)0x0) {
        cVar3 = *local_40;
        goto joined_r0x41d9103a;
      }
    }
    else {
      cVar3 = *local_40;
joined_r0x41d9103a:
      if (cVar3 != '\0') goto LAB_41d90f62;
    }
    local_40 = "C";
  }
LAB_41d90f62:
  pcVar14 = local_40;
  iVar6 = strcmp(local_40,"C");
  if ((iVar6 == 0) || (iVar6 = strcmp(pcVar14,"POSIX"), iVar6 == 0)) {
    *param_4 = &DAT_41e429f0;
    return (&DAT_41e612d4)[param_3];
  }
  sVar7 = strlen(pcVar14);
  if ((0xff < sVar7) || (pvVar8 = memmem(pcVar14,sVar7,&DAT_41e425ec,4), pvVar8 != (void *)0x0))
  goto LAB_41d91008;
  if (sVar7 == 2) {
    if (*pcVar14 != '.') goto LAB_41d90fba;
    if ((pcVar14[1] == '.') || (pvVar8 = memchr(pcVar14,0x2f,2), pvVar8 != (void *)0x0))
    goto LAB_41d91008;
  }
  else {
    if ((2 < sVar7) &&
       ((((*pcVar14 == '.' && (pcVar14[1] == '.')) && (pcVar14[2] == '/')) ||
        (((pcVar14[sVar7 - 3] == '/' && (pcVar14[sVar7 - 2] == '.')) && (pcVar14[sVar7 - 1] == '.'))
        )))) goto LAB_41d91008;
LAB_41d90fba:
    pvVar8 = memchr(pcVar14,0x2f,sVar7);
    if ((pvVar8 != (void *)0x0) && (*pcVar14 != '/')) {
LAB_41d91008:
      iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar6) = 0x16;
      return 0;
    }
  }
  *param_4 = local_40;
  if (param_1 == (char *)0x0) {
    iVar6 = FUN_41d91730(param_3,param_4);
    if (iVar6 != 0) {
      return iVar6;
    }
    local_40 = (char *)FUN_41d95558(*param_4);
    if (local_40 != (char *)0x0) {
      iVar6 = FUN_41d91730(param_3,&local_40);
      if (iVar6 != 0) {
        return iVar6;
      }
      param_2 = 0x10;
      param_1 = "/usr/lib/locale";
      goto LAB_41d9109c;
    }
    param_2 = 0x10;
    param_1 = "/usr/lib/locale";
LAB_41d91232:
    local_40 = (char *)*param_4;
  }
  else {
    local_40 = (char *)FUN_41d95558();
LAB_41d9109c:
    if (local_40 == (char *)0x0) goto LAB_41d91232;
  }
  pcVar14 = local_40;
  sVar7 = strlen(local_40);
  iVar6 = -(sVar7 + 8 & 0xfffffff8);
  pvVar8 = memcpy((void *)((int)aiStack_60 + iVar6 + 0x20),pcVar14,sVar7 + 1);
  *(void ***)((int)aiStack_60 + iVar6 + 4) = local_2c;
  *(char ***)((int)aiStack_60 + iVar6) = &local_30;
  uVar9 = FUN_41d95bfc(pvVar8,&local_3c,&local_38,&local_34);
  if (uVar9 == 0xffffffff) {
LAB_41d91298:
    iVar6 = 0;
  }
  else {
    *(undefined4 *)((int)aiStack_60 + iVar6 + 0x18) = 0;
    pcVar14 = local_38;
    bVar4 = (&DAT_41e306f4)[param_3];
    *(undefined4 *)((int)aiStack_60 + iVar6) = local_3c;
    *(char **)((int)aiStack_60 + iVar6 + 0x10) = pcVar14;
    pvVar8 = local_2c[0];
    *(char **)((int)aiStack_60 + iVar6 + 0x14) = "LC_COLLATE" + bVar4;
    *(void **)((int)aiStack_60 + iVar6 + 0xc) = pvVar8;
    *(char **)((int)aiStack_60 + iVar6 + 8) = local_30;
    *(undefined4 *)((int)aiStack_60 + iVar6 + 4) = local_34;
    puVar10 = (undefined4 *)FUN_41d957a4(&DAT_41e644b4 + param_3,param_1,param_2,uVar9);
    pvVar8 = local_2c[0];
    pcVar14 = local_30;
    if (puVar10 == (undefined4 *)0x0) {
      *(char **)((int)aiStack_60 + iVar6 + 0x10) = local_38;
      *(void **)((int)aiStack_60 + iVar6 + 0xc) = pvVar8;
      *(char **)((int)aiStack_60 + iVar6 + 0x14) = "LC_COLLATE" + bVar4;
      *(undefined4 *)((int)aiStack_60 + iVar6 + 4) = local_34;
      *(char **)((int)aiStack_60 + iVar6 + 8) = pcVar14;
      *(undefined4 *)((int)aiStack_60 + iVar6) = local_3c;
      *(undefined4 *)((int)aiStack_60 + iVar6 + 0x18) = 1;
      puVar10 = (undefined4 *)FUN_41d957a4(&DAT_41e644b4 + param_3,param_1,param_2,uVar9);
      if (puVar10 == (undefined4 *)0x0) goto LAB_41d91298;
    }
    if ((uVar9 & 1) != 0) {
      free(local_2c[0]);
    }
    if (puVar10[1] == 0) {
      FUN_41d91530(puVar10,param_3);
    }
    piVar15 = (int *)puVar10[2];
    puVar13 = puVar10;
    if (piVar15 == (int *)0x0) {
      iVar11 = puVar10[4];
      if (iVar11 != 0) {
        piVar16 = puVar10 + 4;
        do {
          if (*(int *)(iVar11 + 4) == 0) {
            FUN_41d91530(iVar11,param_3);
          }
          puVar13 = (undefined4 *)*piVar16;
          piVar15 = (int *)puVar13[2];
          if (piVar15 != (int *)0x0) {
            puVar10[4] = puVar13;
            goto LAB_41d91142;
          }
          iVar11 = piVar16[1];
          piVar16 = piVar16 + 1;
        } while (iVar11 != 0);
      }
      puVar10[4] = 0;
      return 0;
    }
LAB_41d91142:
    if (local_30 != (char *)0x0) {
      pcVar14 = (char *)piVar15[*(int *)(&DAT_41e30704 + param_3 * 4) + 9];
      if (pcVar14 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("locale_codeset != NULL","findlocale.c",0x11e,"_nl_find_locale");
      }
      sVar7 = strlen(pcVar14);
      iVar11 = -(sVar7 + 10 & 0xfffffff8);
      pbVar1 = (byte *)((int)aiStack_60 + iVar11 + iVar6 + 0x20);
      FUN_41d90e9c(pbVar1,pcVar14);
      sVar7 = strlen(local_30);
      pbVar2 = (byte *)((int)aiStack_60 + ((iVar11 + iVar6) - (sVar7 + 10 & 0xfffffff8)) + 0x20);
      FUN_41d90e9c(pbVar2,local_30);
      pbVar12 = pbVar2;
      do {
        bVar4 = (&DAT_41e31a8c)[(uint)*pbVar12 * 4];
        *pbVar12 = bVar4;
        pbVar12 = pbVar12 + 1;
      } while (bVar4 != 0);
      pbVar12 = pbVar1;
      do {
        bVar4 = (&DAT_41e31a8c)[(uint)*pbVar12 * 4];
        *pbVar12 = bVar4;
        pbVar12 = pbVar12 + 1;
      } while (bVar4 != 0);
      iVar6 = FUN_41d89e20(pbVar2,pbVar1);
      if (iVar6 != 0) goto LAB_41d91298;
      piVar15 = (int *)puVar13[2];
    }
    if (*piVar15 == 0) {
      pcVar14 = rindex((char *)*puVar13,0x2f);
      __string = pcVar14 + -1;
      if (pcVar14[-2] == '/') {
        sVar7 = 1;
      }
      else {
        pcVar5 = pcVar14 + -2;
        do {
          __string = pcVar5;
          pcVar5 = __string + -1;
        } while (__string[-1] != '/');
        sVar7 = (int)pcVar14 - (int)__string;
      }
      pcVar14 = strndup(__string,sVar7);
      *piVar15 = (int)pcVar14;
    }
    if (local_38 == (char *)0x0) {
      iVar6 = puVar13[2];
    }
    else {
      iVar11 = strcasecmp_l(local_38,"TRANSLIT",(__locale_t)&DAT_41e612d4);
      iVar6 = puVar13[2];
      if (iVar11 == 0) {
        *(undefined4 *)(iVar6 + 0x1c) = 1;
      }
    }
    if (*(uint *)(iVar6 + 0x18) < 0xfffffffe) {
      *(uint *)(iVar6 + 0x18) = *(uint *)(iVar6 + 0x18) + 1;
    }
  }
  return iVar6;
}
