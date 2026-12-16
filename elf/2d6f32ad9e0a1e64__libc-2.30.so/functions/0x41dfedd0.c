// 功能：内部函数：中止执行流程或报告断言失败；调用 opendir、coprocessor_movefromRt、malloc、readdir64、strlen，使用字符串 "startp != data->dirbuf"，并访问全局量 LAB_41dfedf8，根据条件分支处理。
// 名称：FUN_41dfedd0
// 地址：0x41dfedd0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dfedd0(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  void *pvVar1;
  size_t __n;
  dirent64 *pdVar2;
  void *pvVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined1 *__s;
  int iVar10;
  int iVar11;
  size_t sVar12;
  int iVar13;
  undefined4 uVar14;
  DIR *__dirp;
  int iVar15;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int *local_48;
  DIR *local_34;
  int local_30;
  char *local_2c;

  iVar7 = param_1[5];
  if (param_3 == (undefined4 *)0x0) {
    puVar9 = *(undefined4 **)(*param_1 + param_1[1] * 4);
    if (puVar9 != (undefined4 *)0x0) {
      local_48 = (int *)0x0;
      goto LAB_41dfedf8;
    }
LAB_41dfeeb6:
    if (param_1[7] << 0x1d < 0) {
      pcVar4 = (char *)(param_1[3] + param_1[5]);
      if (*(char *)(param_1[3] + param_1[5]) == '\0') {
        pcVar4 = ".";
      }
    }
    else {
      pcVar4 = (char *)param_1[3];
    }
    local_34 = opendir(pcVar4);
LAB_41dfeed4:
    if (local_34 == (DIR *)0x0) {
LAB_41dff08e:
      iVar7 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (*(int *)((undefined *)0x8 + iVar7) == 0xd) {
        iVar7 = (*(code *)param_1[9])(param_1[3],param_2,2,param_1 + 5);
        return iVar7;
      }
      return -1;
    }
  }
  else {
    local_48 = param_3 + 1;
    puVar9 = *(undefined4 **)(*param_1 + param_1[1] * 4);
    if (puVar9 != (undefined4 *)0x0) {
LAB_41dfedf8:
      pvVar1 = malloc(0x400);
      if (pvVar1 == (void *)0x0) goto LAB_41dff08e;
      iVar10 = 0;
      __dirp = (DIR *)*puVar9;
      sVar12 = 0x400;
      while (pdVar2 = readdir64(__dirp), pdVar2 != (dirent64 *)0x0) {
        __n = strlen(pdVar2->d_name);
        pvVar3 = pvVar1;
        if (sVar12 <= __n + iVar10 + 2) {
          if (__n * 2 < 0x400) {
            sVar12 = sVar12 + 0x400;
          }
          else {
            sVar12 = sVar12 + __n * 2;
          }
          pvVar3 = realloc(pvVar1,sVar12);
          if (pvVar3 == (void *)0x0) {
            free(pvVar1);
            goto LAB_41dff08e;
          }
        }
        pvVar1 = (void *)((int)pvVar3 + iVar10);
        iVar10 = __n + iVar10 + 1;
        puVar5 = mempcpy(pvVar1,pdVar2->d_name,__n);
        *puVar5 = 0;
        pvVar1 = pvVar3;
      }
      *(undefined1 *)((int)pvVar1 + iVar10) = 0;
      iVar15 = param_1[1];
      iVar13 = *param_1;
      iVar11 = *(int *)(iVar13 + iVar15 * 4);
      pvVar3 = realloc(pvVar1,iVar10 + 1);
      iVar10 = *(int *)(iVar13 + iVar15 * 4);
      *(void **)(iVar11 + 8) = pvVar3;
      if (*(int *)(iVar10 + 8) == 0) {
        free(pvVar1);
        goto LAB_41dff08e;
      }
      closedir(__dirp);
      iVar11 = *param_1;
      iVar10 = param_1[1];
      puVar9 = *(undefined4 **)(iVar11 + iVar10 * 4);
      *puVar9 = 0;
      puVar9[1] = 0xffffffff;
      *(undefined4 *)(iVar11 + iVar10 * 4) = 0;
      if (local_48 == (int *)0x0) goto LAB_41dfeeb6;
    }
    if (*local_48 == -1) goto LAB_41dfeeb6;
    iVar10 = FUN_41e02bf8(*local_48,param_1[5] + param_1[3],0x4800);
    local_34 = (DIR *)0x0;
    if (iVar10 == -1) goto LAB_41dff08e;
    local_34 = fdopendir(iVar10);
    if (local_34 == (DIR *)0x0) {
      __close_nocancel(iVar10);
      goto LAB_41dfeed4;
    }
  }
  local_30 = dirfd(local_34);
  iVar11 = param_1[1] + 1;
  local_2c = (char *)0x0;
  *(DIR ***)(*param_1 + param_1[1] * 4) = &local_34;
  iVar10 = param_1[7];
  if (iVar11 == param_1[2]) {
    iVar11 = 0;
  }
  param_1[1] = iVar11;
  if (-1 < iVar10 << 0x1c) {
    iVar10 = (*(code *)param_1[9])(param_1[3],param_2,1,param_1 + 5);
    if (iVar10 != 0) goto LAB_41dff03e;
    iVar10 = param_1[7];
  }
  if (iVar10 << 0x1d < 0) {
    iVar10 = dirfd(local_34);
    iVar10 = fchdir(iVar10);
    if (iVar10 < 0) {
      iVar10 = -1;
LAB_41dff03e:
      iVar11 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      uVar14 = *(undefined4 *)((undefined *)0x8 + iVar11);
      closedir(local_34);
      iVar7 = param_1[1];
      *(undefined4 *)((undefined *)0x8 + iVar11) = uVar14;
      iVar11 = iVar7 + -1;
      param_1[1] = iVar11;
      if (iVar7 == 0) {
        iVar11 = param_1[2] + -1;
        param_1[1] = iVar11;
      }
      *(undefined4 *)(*param_1 + iVar11 * 4) = 0;
      return iVar10;
    }
  }
  __s = (undefined1 *)param_1[3];
  param_1[6] = param_1[6] + 1;
  puVar5 = rawmemchr(__s,0);
  if (__s == puVar5) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("startp != data->dirbuf","ftw.c",0x216,"ftw_dir");
  }
  puVar6 = puVar5;
  if (puVar5[-1] != '/') {
    puVar6 = puVar5 + 1;
    *puVar5 = 0x2f;
    __s = (undefined1 *)param_1[3];
  }
  param_1[5] = (int)puVar6 - (int)__s;
  do {
    if (local_34 == (DIR *)0x0) {
LAB_41dfef60:
      pcVar4 = local_2c;
      goto LAB_41dfef84;
    }
    pdVar2 = readdir64(local_34);
    if (pdVar2 == (dirent64 *)0x0) {
      iVar10 = 0;
      if (local_34 == (DIR *)0x0) goto LAB_41dfef60;
      goto LAB_41dff0c4;
    }
    sVar12 = strlen(pdVar2->d_name);
    iVar10 = FUN_41dfec18(param_1,&local_34,pdVar2->d_name,sVar12);
  } while (iVar10 == 0);
  uVar8 = (uint)(iVar10 == 3);
  if (local_34 == (DIR *)0x0) goto LAB_41dfef90;
LAB_41dff0c4:
  iVar11 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar14 = *(undefined4 *)((undefined *)0x8 + iVar11);
  if (local_2c != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("dir.content == NULL","ftw.c",0x22c,"ftw_dir");
  }
  closedir(local_34);
  local_30 = -1;
  iVar13 = param_1[1];
  *(undefined4 *)((undefined *)0x8 + iVar11) = uVar14;
  iVar11 = iVar13 + -1;
  param_1[1] = iVar11;
  if (iVar13 == 0) {
    iVar11 = param_1[2] + -1;
    param_1[1] = iVar11;
  }
  *(undefined4 *)(*param_1 + iVar11 * 4) = 0;
  uVar8 = (uint)(iVar10 == 3) & (uint)param_1[7] >> 4;
  goto joined_r0x41dfefb4;
  while( true ) {
    sVar12 = strlen(pcVar4);
    iVar10 = FUN_41dfec18(param_1,&local_34,pcVar4,sVar12);
    pcVar4 = pcVar4 + sVar12 + 1;
    if (iVar10 != 0) break;
LAB_41dfef84:
    if (*pcVar4 == '\0') {
      iVar10 = 0;
      uVar8 = 0;
      goto LAB_41dfef90;
    }
  }
  uVar8 = (uint)(iVar10 == 3);
LAB_41dfef90:
  iVar11 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  uVar14 = *(undefined4 *)((undefined *)0x8 + iVar11);
  free(local_2c);
  *(undefined4 *)((undefined *)0x8 + iVar11) = uVar14;
  uVar8 = uVar8 & (uint)param_1[7] >> 4;
joined_r0x41dfefb4:
  if (uVar8 == 0) {
    *(undefined1 *)(param_1[3] + param_1[5] + -1) = 0;
    param_1[5] = iVar7;
    param_1[6] = param_1[6] + -1;
    if (iVar10 == 0) goto LAB_41dfefce;
LAB_41dff130:
    if (param_3 == (undefined4 *)0x0) {
      return iVar10;
    }
    if (-1 < param_1[7] << 0x1d) {
      return iVar10;
    }
    if (iVar10 != 0) {
      if (-1 < param_1[7] << 0x1b) {
        return iVar10;
      }
      if ((iVar10 + 1U & 0xfffffffd) == 0) {
        return iVar10;
      }
      goto LAB_41dfefe4;
    }
  }
  else {
    *(undefined1 *)(param_1[3] + param_1[5] + -1) = 0;
    param_1[5] = iVar7;
    param_1[6] = param_1[6] + -1;
LAB_41dfefce:
    if ((param_1[7] & 8U) != 0) {
      iVar10 = (*(code *)param_1[9])(param_1[3],param_2,5,param_1 + 5);
      goto LAB_41dff130;
    }
    if (param_3 == (undefined4 *)0x0) {
      return 0;
    }
    if ((param_1[7] & 4U) == 0) {
      return 0;
    }
  }
  iVar10 = 0;
LAB_41dfefe4:
  if ((DIR *)*param_3 != (DIR *)0x0) {
    iVar7 = dirfd((DIR *)*param_3);
    iVar7 = fchdir(iVar7);
    if (iVar7 == 0) {
      return iVar10;
    }
  }
  if (param_1[5] == 1) {
    iVar7 = chdir("/");
  }
  else {
    iVar7 = chdir("..");
  }
  if (iVar7 < 0) {
    return -1;
  }
  return iVar10;
}
