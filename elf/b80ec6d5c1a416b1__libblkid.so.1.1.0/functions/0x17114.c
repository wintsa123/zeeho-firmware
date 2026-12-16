// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 access、blkid_verify、__ctype_b_loc、FUN_0002996c、FUN_00018308，使用字符串 "/dev/mapper"，并访问全局量 LAB_0001724a，根据条件分支处理。
// 名称：FUN_00017114
// 地址：0x17114
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00017114(int *param_1,char *param_2,int param_3,int param_4,int param_5,char **param_6,
                 int param_7)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  ushort **ppuVar4;
  int iVar5;
  DIR *__dirp;
  dirent64 *pdVar6;
  size_t sVar7;
  DIR *__dirp_00;
  char *pcVar8;
  int *piVar9;
  int unaff_r10;
  char **ppcVar10;
  int unaff_r11;
  bool bVar11;
  char *local_1ac;
  stat64 sStack_1a8;
  char acStack_13c [280];

  piVar9 = (int *)*param_1;
  bVar11 = piVar9 != param_1;
  ppcVar10 = &local_1ac;
  if (bVar11) {
    unaff_r10 = param_3;
    unaff_r11 = param_4;
    ppcVar10 = param_6;
  }
  local_1ac = (char *)0x0;
  piVar2 = (int *)*piVar9;
  while (bVar11) {
    if (piVar9[0xb] == unaff_r11 && piVar9[10] == unaff_r10) {
      if ((ppcVar10 != (char **)0x0) && (iVar3 = access((char *)piVar9[5],0), iVar3 == 0)) {
        return;
      }
      iVar3 = blkid_verify(param_1,piVar9);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x38) << 0x1f < 0)) {
        if (*(int *)(iVar3 + 0x2c) == param_4 && *(int *)(iVar3 + 0x28) == param_3)
        goto LAB_0001724a;
        break;
      }
    }
    bVar11 = param_1 != piVar2;
    piVar9 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  if ((((*param_2 == 'd') && (param_2[1] == 'm')) && (param_2[2] == '-')) &&
     (ppuVar4 = __ctype_b_loc(), (int)((uint)(*ppuVar4)[param_2[3]] << 0x14) < 0)) {
    local_1ac = (char *)FUN_0002996c(param_2);
    if ((local_1ac != (char *)0x0) ||
       (FUN_00018308("/dev/mapper",0,param_3,param_4,0,&local_1ac), local_1ac != (char *)0x0))
    goto LAB_00017236;
    if (DAT_0004f404 != (char *)0x0) goto LAB_000171a4;
  }
  else {
    if (DAT_0004f404 != (char *)0x0) {
LAB_000171a4:
      ppcVar10 = &DAT_0004f404;
      pcVar8 = DAT_0004f404;
      do {
        snprintf(acStack_13c,0x100,"%s/%s",pcVar8,param_2);
        iVar3 = blkid_get_dev(param_1,acStack_13c,0);
        if ((iVar3 != 0) && (*(int *)(iVar3 + 0x2c) == param_4 && *(int *)(iVar3 + 0x28) == param_3)
           ) goto LAB_0001724a;
        iVar3 = __xstat64(3,acStack_13c,&sStack_1a8);
        if (iVar3 == 0) {
          if ((sStack_1a8.st_mode & 0xf000) == 0x6000) {
            if (sStack_1a8.st_rdev._4_4_ == param_4 && (int)sStack_1a8.st_rdev == param_3)
            goto LAB_0001721c;
          }
          else if (((((sStack_1a8.st_mode & 0xf000) == 0x2000) && (*param_2 == 'u')) &&
                   (param_2[1] == 'b')) &&
                  ((param_2[2] == 'i' &&
                   (sStack_1a8.st_rdev._4_4_ == param_4 && (int)sStack_1a8.st_rdev == param_3)))) {
LAB_0001721c:
            local_1ac = strdup(acStack_13c);
            goto LAB_00017236;
          }
        }
        ppcVar10 = ppcVar10 + 1;
        pcVar8 = *ppcVar10;
      } while (pcVar8 != (char *)0x0);
    }
    if (local_1ac != (char *)0x0) goto LAB_00017236;
  }
  FUN_00018308("/dev/mapper",0,param_3,param_4,0,&local_1ac);
  if ((local_1ac == (char *)0x0) &&
     (local_1ac = (char *)blkid_devno_to_devname(param_3,param_4), local_1ac == (char *)0x0)) {
    return;
  }
LAB_00017236:
  iVar3 = blkid_get_dev(param_1,local_1ac,3);
  free(local_1ac);
  if (iVar3 != 0) {
LAB_0001724a:
    if (param_5 == 0) {
      iVar5 = strncmp(*(char **)(iVar3 + 0x14),"/dev/mapper/",0xc);
      if (iVar5 == 0) {
        *(undefined4 *)(iVar3 + 0x20) = 0x28;
        __dirp = opendir("/sys/block");
        if (__dirp != (DIR *)0x0) {
LAB_00017348:
          pdVar6 = readdir64(__dirp);
          if (pdVar6 != (dirent64 *)0x0) {
            pcVar8 = pdVar6->d_name;
            if (pdVar6->d_name[0] == '.') goto LAB_000173c2;
            cVar1 = pdVar6->d_name[0];
            goto joined_r0x000173d0;
          }
          closedir(__dirp);
          *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 5;
        }
      }
      else if ((*param_2 == 'm') && (param_2[1] == 'd')) {
        *(undefined4 *)(iVar3 + 0x20) = 10;
      }
    }
    else {
      *(int *)(iVar3 + 0x20) = param_5;
    }
LAB_00017252:
    if (param_7 != 0) {
      *(uint *)(iVar3 + 0x38) = *(uint *)(iVar3 + 0x38) | 8;
    }
  }
  return;
LAB_000173c2:
  if (pdVar6->d_name[1] != '\0') {
    cVar1 = pdVar6->d_name[0];
joined_r0x000173d0:
    if ((((cVar1 != '.') || (pdVar6->d_name[1] != '.')) || (pdVar6->d_name[2] != '\0')) &&
       (((iVar5 = strcmp(pcVar8,param_2), iVar5 != 0 && (cVar1 == 'd')) &&
        ((pdVar6->d_name[1] == 'm' &&
         ((pdVar6->d_name[2] == '-' && (sVar7 = strlen(pcVar8), sVar7 < 0xf3)))))))) {
      sprintf(acStack_13c,"/sys/block/%s/slaves",pcVar8);
      __dirp_00 = opendir(acStack_13c);
      if (__dirp_00 != (DIR *)0x0) {
        while( true ) {
          pdVar6 = readdir64(__dirp_00);
          if (pdVar6 == (dirent64 *)0x0) break;
          iVar5 = strcmp(pdVar6->d_name,param_2);
          if (iVar5 == 0) {
            closedir(__dirp_00);
            closedir(__dirp);
            goto LAB_00017252;
          }
        }
        closedir(__dirp_00);
      }
    }
  }
  goto LAB_00017348;
}
