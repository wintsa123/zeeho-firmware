// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、printf、strdup、FUN_000126dc、getopt，使用字符串 "FUSE exfat %s "，并访问全局量 LAB_0001124a，根据条件分支处理。
// 名称：FUN_00011218
// 地址：0x11218
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000113f2) */

undefined4 FUN_00011218(int param_1,char **param_2)

{
  char cVar1;
  char *__ptr;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  void *pvVar5;
  __uid_t _Var6;
  passwd *ppVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  char *local_38;
  undefined *local_34;
  undefined *local_30;
  void *pvStack_2c;
  char *local_28;
  undefined4 local_24;

  printf("FUSE exfat %s\n","1.3.0");
  __ptr = strdup("allow_other,big_writes,blkdev,default_permissions");
  pcVar2 = strdup("ro_fallback");
  if ((__ptr == (char *)0x0) || (pcVar2 == (char *)0x0)) {
    FUN_000126dc("failed to allocate options string");
    return 1;
  }
LAB_0001124a:
  iVar3 = getopt(param_1,param_2,"dno:Vv");
  if (iVar3 == -1) {
    param_1 = param_1 - optind;
    if (param_1 == 2) {
      pcVar13 = param_2[optind];
      pcVar12 = param_2[optind + 1];
      iVar3 = FUN_00012b34(&DAT_000271bc,pcVar13,pcVar2);
      if (iVar3 == 0) {
        free(pcVar2);
        sVar4 = strlen(pcVar13);
        iVar3 = DAT_00027224;
        pcVar2 = malloc(sVar4 * 2 + 1);
        if (pcVar2 == (char *)0x0) {
          free(__ptr);
          FUN_000126dc("failed to allocate escaped string for %s",pcVar13);
        }
        else {
          pcVar13 = pcVar13 + -1;
          pcVar10 = pcVar2;
          do {
            pcVar13 = pcVar13 + 1;
            if ((*pcVar13 == ',') || (pcVar9 = pcVar10, *pcVar13 == '\\')) {
              pcVar9 = pcVar10 + 1;
              *pcVar10 = '\\';
            }
            cVar1 = *pcVar13;
            pcVar10 = pcVar9 + 1;
            *pcVar9 = cVar1;
          } while (cVar1 != '\0');
          pvVar5 = (void *)FUN_0001158c(__ptr,"fsname",pcVar2);
          free(pcVar2);
          if ((pvVar5 == (void *)0x0) ||
             ((iVar3 != 0 && (pvVar5 = (void *)FUN_0001158c(pvVar5,"ro",0), pvVar5 == (void *)0x0)))
             ) goto LAB_00011330;
          _Var6 = getuid();
          if (_Var6 != 0) {
            _Var6 = getuid();
            ppVar7 = getpwuid(_Var6);
            if ((ppVar7 == (passwd *)0x0) || (ppVar7->pw_name == (char *)0x0)) {
              free(pvVar5);
              FUN_000126dc("failed to determine username");
              goto LAB_00011330;
            }
            pvVar5 = (void *)FUN_0001158c(pvVar5,&DAT_00015470);
            if (pvVar5 == (void *)0x0) goto LAB_00011330;
          }
          iVar11 = (1 << *(sbyte *)(DAT_000271c0 + 0x6c)) << *(sbyte *)(DAT_000271c0 + 0x6d);
          iVar3 = sysconf(0x1e);
          if (iVar3 < 1) {
            iVar3 = 0x1000;
          }
          if (iVar11 <= iVar3) {
            iVar3 = iVar11;
          }
          snprintf((char *)&local_38,0x14,"%ld",iVar3);
          pvVar5 = (void *)FUN_0001158c(pvVar5,"blksize",&local_38);
          if (pvVar5 != (void *)0x0) {
            local_38 = "exfat";
            local_34 = &DAT_00015487;
            local_30 = &DAT_0001548a;
            local_24 = 0;
            pvStack_2c = pvVar5;
            local_28 = pcVar12;
            uVar8 = fuse_main_real(5,&local_38,&DAT_000270e0,0xb4,0);
            free(pvVar5);
            return uVar8;
          }
        }
LAB_00011330:
        FUN_00012fec(&DAT_000271bc);
        return 1;
      }
      free(pcVar2);
LAB_000112e6:
      pcVar2 = __ptr;
LAB_000112ce:
      free(pcVar2);
      return 1;
    }
  }
  else {
    if (iVar3 == 0x6e) goto LAB_0001124a;
    if (0x6e < iVar3) goto LAB_000112b2;
    if (iVar3 == 0x56) {
      free(pcVar2);
      free(__ptr);
      puts("Copyright (C) 2010-2018  Andrew Nayenko");
      return 0;
    }
    if (iVar3 == 100) {
      __ptr = (char *)FUN_0001158c(__ptr,"debug",0);
      if (__ptr == (char *)0x0) goto LAB_000112ce;
      goto LAB_0001124a;
    }
  }
  do {
    free(pcVar2);
    free(__ptr);
    iVar3 = FUN_000115fc(*param_2);
LAB_000112b2:
    if (iVar3 == 0x6f) {
      pcVar2 = (char *)FUN_0001158c(pcVar2,optarg,0);
      if (pcVar2 == (char *)0x0) goto LAB_000112e6;
      break;
    }
  } while (iVar3 != 0x76);
  goto LAB_0001124a;
}
