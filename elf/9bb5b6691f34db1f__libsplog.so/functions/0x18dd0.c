// 功能：实现 repairLogDatFile：输出日志或调试信息；调用 splog::LogService::repairLogDatFile、clock、regcomp、last_、log_，使用字符串 "^last_([0-9]+)$"，并访问全局量 DAT_0001bc28，根据条件分支处理。
// 名称：repairLogDatFile
// 地址：0x18dd0
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* splog::LogService::repairLogDatFile() */

undefined4 __thiscall splog::LogService::repairLogDatFile(LogService *this)

{
  clock_t cVar1;
  int iVar2;
  DIR *pDVar3;
  int *piVar4;
  char *pcVar5;
  dirent64 *pdVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  clock_t cVar10;
  LogService *__name;
  uint param4;
  uint in_fpscr;
  double dVar11;
  uint local_190;
  uint local_18c;
  regmatch_t rStack_178;
  int local_170;
  regex_t rStack_168;
  regex_t rStack_148;
  char acStack_128 [260];

  cVar1 = clock();
  iVar2 = regcomp(&rStack_168,"^last_([0-9]+)$",1);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  iVar2 = regcomp(&rStack_148,"^log_([0-9]+)\\.txt\\.gz$",1);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  __name = this + 0x148;
  pDVar3 = opendir((char *)__name);
  if (pDVar3 == (DIR *)0x0) {
    __android_log_print(6,&DAT_0001bc28,"Failed to open storage folder.Please check !\n");
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar5);
    regfree(&rStack_168);
    regfree(&rStack_148);
    return 0xfffffffe;
  }
  param4 = 999999999;
  iVar2 = 0;
  local_190 = 0;
  local_18c = 0;
  while (pdVar6 = readdir64(pDVar3), pdVar6 != (dirent64 *)0x0) {
    if (pdVar6->d_type == '\x04') {
      pcVar5 = pdVar6->d_name;
      iVar7 = regexec(&rStack_168,pcVar5,2,&rStack_178,0);
      if (iVar7 == 0) {
        iVar2 = iVar2 + 1;
        uVar8 = atoi(pcVar5 + local_170);
        if (uVar8 <= param4) {
          param4 = uVar8;
        }
        if (local_190 < uVar8) {
          local_190 = uVar8;
        }
        memset(acStack_128,0,0x100);
        snprintf(acStack_128,0x100,"%s/%s",(char *)__name,pcVar5);
        iVar7 = getFolderSize(this,acStack_128);
        local_18c = local_18c + iVar7;
      }
    }
  }
  closedir(pDVar3);
  memset(acStack_128,0,0x100);
  if (iVar2 == 0) {
    snprintf(acStack_128,0x100,"%s",(char *)(this + 0x248));
    iVar2 = checkDirEmpty((char *)this);
    param4 = 0;
    local_190 = param4;
    local_18c = param4;
    if (iVar2 != 0) {
      uVar8 = 1;
      goto LAB_00018fc6;
    }
  }
  else {
    snprintf(acStack_128,0x100,"%s/last_%d",(char *)__name,param4);
  }
  pDVar3 = opendir(acStack_128);
  if (pDVar3 == (DIR *)0x0) {
    __android_log_print(6,&DAT_0001bc28,"Failed to open min_dir folder.Please check !\n");
    piVar4 = __errno_location();
    pcVar5 = strerror(*piVar4);
    __android_log_print(6,&DAT_0001bc28,"%s\n",pcVar5);
    regfree(&rStack_168);
    regfree(&rStack_148);
    return 0xfffffffd;
  }
  uVar8 = 999999999;
  while (pdVar6 = readdir64(pDVar3), pdVar6 != (dirent64 *)0x0) {
    if (pdVar6->d_type == '\b') {
      iVar2 = regexec(&rStack_148,pdVar6->d_name,2,&rStack_178,0);
      if ((iVar2 == 0) && (uVar9 = atoi(pdVar6->d_name + local_170), uVar9 <= uVar8)) {
        uVar8 = uVar9;
      }
    }
  }
  closedir(pDVar3);
LAB_00018fc6:
  regfree(&rStack_168);
  regfree(&rStack_148);
  if ((param4 == 999999999) || (uVar8 == 999999999)) {
    __android_log_print(6,&DAT_0001bc28,"file number search failed! \n");
    return 0xfffffffc;
  }
  __android_log_print(3,&DAT_0001bc28,
                      "repairLogDatFile total_size:%zu\nhead:%u\ntail:%u\nold_file:%u\n",local_18c,
                      local_190,param4,uVar8);
  *(uint *)(this + 0xc0) = uVar8;
  *(uint *)(this + 0xbc) = local_18c;
  *(uint *)(this + 0xb4) = param4;
  *(uint *)(this + 0xb8) = local_190;
  logStorageDataSave(this);
  cVar10 = clock();
  dVar11 = (double)VectorSignedToFloat(cVar10 - cVar1,(byte)(in_fpscr >> 0x16) & 3);
  __android_log_print(3,&DAT_0001bc28," repairLogDatFile startup time is %f ms\n",cVar1,
                      (dVar11 / 1000000.0) * 1000.0);
  return 0;
}
