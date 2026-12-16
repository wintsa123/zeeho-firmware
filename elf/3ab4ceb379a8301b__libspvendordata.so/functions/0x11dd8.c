// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __android_log_print、vendor_data_check、free、memset、fopen64，使用字符串 "VENDORDATA"，并访问全局量 LAB_00011f2e，根据条件分支处理。
// 名称：FUN_00011dd8
// 地址：0x11dd8
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011dd8(void)

{
  uint uVar1;
  int iVar2;
  FILE *__stream;
  char *pcVar3;
  size_t sVar4;
  size_t sVar5;
  char *__s;
  ssize_t sVar6;
  void *__s_00;
  int *piVar7;
  int extraout_r1;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  __off64_t _Var13;
  undefined4 uVar14;
  uint local_144;
  int local_138;
  undefined2 local_134;
  uint local_130;
  uint local_12c;
  char local_128 [4];
  undefined4 auStack_124 [6];
  uint local_10c;

  __android_log_print(3,"VENDORDATA","%s [%s:%d] ","vendordata.c","load_initial",0x220);
  if (gVDInitial != (void *)0x0) {
    iVar2 = vendor_data_check();
    if (iVar2 != 0) {
      gVDPart = gVDInitial;
      return 0;
    }
    free(gVDInitial);
    gVDInitial = (void *)0x0;
  }
  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  local_138 = 0x7665642f;
  local_134 = 0x2f;
  memset(auStack_124,0,0xfb);
  __stream = fopen64("/proc/mtd","r");
  if (__stream == (FILE *)0x0) {
    __android_log_print(6,"VENDORDATA","%s [%s:%d] Error: cannot get partition table %s",
                        "vendordata.c","prepare_initial",0x1f7,"/proc/mtd");
LAB_00011f2e:
    __android_log_print(6,"VENDORDATA","%s [%s %d] prepare_initial failed ","vendordata.c",
                        "load_initial",0x234);
    return 0xffffffff;
  }
  do {
    pcVar3 = fgets(local_128,0xff,__stream);
    if (pcVar3 == (char *)0x0) goto LAB_00011f8a;
  } while ((gVDInfo._12_4_ != 0) ||
          (pcVar3 = strstr(local_128,"runtime_cfg"), pcVar3 == (char *)0x0));
  pcVar3 = strtok(local_128,":");
  if ((pcVar3 != (char *)0x0) && (sVar4 = strlen(pcVar3), sVar4 < 0x100)) {
    sVar5 = strlen((char *)&local_138);
    sVar5 = sVar4 + 1 + sVar5;
    __s = malloc(sVar5);
    gVDInfo._12_4_ = __s;
    if (__s == (char *)0x0) {
      __android_log_print(6,"VENDORDATA",
                          "%s [%s:%d] Error: cannot get vendor initial data mtd block path",
                          "vendordata.c","prepare_initial",0x207);
      fclose(__stream);
      goto LAB_00011f2e;
    }
    memset(__s,0,sVar5);
    sprintf(__s,"%s%s",&local_138,pcVar3);
    __android_log_print(3,"VENDORDATA","%s [%s:%d] vendordata = %s ","vendordata.c",
                        "prepare_initial",0x20d,gVDInfo._12_4_);
  }
LAB_00011f8a:
  fclose(__stream);
  iVar2 = open64((char *)gVDInfo._12_4_,0);
  if (iVar2 < 0) {
    __android_log_print(6,"VENDORDATA","%s [%s:%d] Error: open %s failed","vendordata.c",
                        "load_initial",0x23a,gVDInfo._12_4_);
    return 0xffffffff;
  }
  iVar12 = 0;
  _Var13 = lseek64(iVar2,0,0);
  if (_Var13 < 0) {
    uVar14 = 0x240;
    pcVar3 = "%s [%s:%d] Error: lseek %s to the head failed";
    sVar4 = gVDInfo._12_4_;
  }
  else {
    do {
      sVar6 = read(iVar2,(char *)((int)&local_138 + iVar12),0x10 - iVar12);
      uVar1 = local_130;
      if (sVar6 < 0) {
        uVar14 = 0x24b;
        pcVar3 = "%s [%s:%d] Error: read %s failed";
        sVar4 = gVDInfo._12_4_;
        goto LAB_00011ff0;
      }
      iVar12 = iVar12 + sVar6;
    } while (iVar12 < 0x10);
    if (local_138 != 0x54524150) {
      __android_log_print(6,"VENDORDATA","%s [%s:%d] Not isp binary generate format!!",
                          "vendordata.c","load_initial",0x253);
      goto LAB_00011ff6;
    }
    local_144 = local_12c >> 5;
    __android_log_print(3,"VENDORDATA","%s [%s:%d] binary count = %d header len = %d","vendordata.c"
                        ,"load_initial",0x25b,local_144,local_12c);
    if (~local_12c < local_130) goto LAB_00011ff6;
    sVar4 = local_12c + local_130;
    iVar12 = 0;
    if (sVar4 < 0x800) {
      sVar4 = 0x800;
    }
    _Var13 = lseek64(iVar2,0,0);
    if (_Var13 < 0) {
      uVar14 = 0x262;
      pcVar3 = "%s [%s:%d] Error: lseek %s to the head failed";
      sVar4 = gVDInfo._12_4_;
    }
    else {
      __s_00 = malloc(sVar4);
      if (__s_00 != (void *)0x0) {
        memset(__s_00,0,sVar4);
        for (; iVar12 < (int)sVar4; iVar12 = iVar12 + sVar6) {
          sVar6 = read(iVar2,(void *)((int)__s_00 + iVar12),sVar4 - iVar12);
          if (sVar6 < 0) {
            uVar14 = 0x272;
            pcVar3 = "%s [%s:%d] Error: read %s failed";
            iVar12 = gVDInfo._12_4_;
            goto LAB_000121de;
          }
        }
        puVar8 = (undefined4 *)(uVar1 + (int)__s_00);
LAB_00012114:
        if (local_144 != 0) {
          puVar9 = puVar8;
          pcVar3 = local_128;
          do {
            puVar10 = puVar9 + 2;
            uVar14 = puVar9[1];
            *(undefined4 *)pcVar3 = *puVar9;
            *(undefined4 *)(pcVar3 + 4) = uVar14;
            pcVar3 = pcVar3 + 8;
            puVar9 = puVar10;
          } while (puVar10 != puVar8 + 8);
          iVar12 = strcmp(local_128,"vendordata.bin");
          puVar8 = puVar8 + 8;
          if (iVar12 != 0) goto LAB_00012290;
          FUN_00014bbc(local_10c,gVDInfo._24_4_);
          iVar12 = local_10c - extraout_r1;
          __android_log_print(3,"VENDORDATA","%s [%s:%d] VD initial start from = %d","vendordata.c",
                              "load_initial",0x282,iVar12);
          _Var13 = lseek64(iVar2,(ulonglong)local_10c,0);
          if (_Var13 < 0) {
            piVar7 = __errno_location();
            pcVar3 = "%s [%s %d]  Error: lseek failed errno = %d";
            uVar14 = 0x285;
            iVar12 = *piVar7;
LAB_000121de:
            __android_log_print(6,"VENDORDATA",pcVar3,"vendordata.c","load_initial",uVar14,iVar12);
            goto LAB_000121e4;
          }
          iVar11 = 0;
          goto LAB_000121f2;
        }
        goto LAB_00012282;
      }
      uVar14 = 0x268;
      pcVar3 = "%s [%s:%d] ERROR: size = %d malloc failed";
    }
  }
LAB_00011ff0:
  __android_log_print(6,"VENDORDATA",pcVar3,"vendordata.c","load_initial",uVar14,sVar4);
LAB_00011ff6:
  close(iVar2);
  return 0xffffffff;
LAB_00012290:
  local_144 = local_144 - 1;
  goto LAB_00012114;
LAB_000121f2:
  sVar6 = read(iVar2,(void *)((int)__s_00 + iVar11),0x800 - iVar11);
  if (sVar6 < 0) {
    __android_log_print(6,"VENDORDATA","%s [%s:%d] Error: read initial binary failed","vendordata.c"
                        ,"load_initial",0x28d,iVar12);
LAB_000121e4:
    free(__s_00);
    goto LAB_00011ff6;
  }
  iVar11 = iVar11 + sVar6;
  if (0x7ff < iVar11) {
    iVar12 = vendor_data_check(__s_00);
    if (iVar12 != 0) {
      gVDInitial = __s_00;
      gVDPart = __s_00;
      close(iVar2);
      __android_log_print(3,"VENDORDATA","%s [%s:%d] Load initial binary successfully!!! ",
                          "vendordata.c","load_initial",0x296);
      return 0;
    }
    __android_log_print(6,"VENDORDATA","%s [%s:%d] Error: read initial wrong!!!","vendordata.c",
                        "load_initial",0x299);
LAB_00012282:
    close(iVar2);
    free(__s_00);
    return 0xffffffff;
  }
  goto LAB_000121f2;
}
