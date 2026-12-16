// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_00022f3c、opendir、readdir64、strcmp，使用字符串 "SystemConfiguration.plist"，并访问全局量 DAT_000394c0，根据条件分支处理。
// 名称：FUN_00022fb0
// 地址：0x22fb0
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00022fb0(int *param_1,int *param_2)

{
  void *pvVar1;
  DIR *__dirp;
  dirent64 *pdVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  undefined4 uVar6;
  char *pcVar7;
  size_t __size;
  int iVar8;

  if ((param_1 == (int *)0x0) || (*param_1 != 0)) {
    uVar6 = 0xffffffff;
  }
  else {
    if (param_2 != (int *)0x0) {
      *param_2 = 0;
    }
    pvVar1 = malloc(4);
    *param_1 = (int)pvVar1;
    pcVar7 = DAT_000394c0;
    if (DAT_000394c0 == (char *)0x0) {
      pcVar7 = (char *)FUN_00022f3c();
    }
    __dirp = opendir(pcVar7);
    iVar3 = 0;
    iVar8 = 0;
    if (__dirp != (DIR *)0x0) {
      iVar8 = 0;
      while (pdVar2 = readdir64(__dirp), pdVar2 != (dirent64 *)0x0) {
        while( true ) {
          pcVar7 = pdVar2->d_name;
          iVar3 = strcmp(pcVar7,"SystemConfiguration.plist");
          if (((iVar3 == 0) || (pcVar4 = strrchr(pcVar7,0x2e), pcVar4 == (char *)0x0)) ||
             (iVar3 = strcmp(pcVar4,".plist"), iVar3 != 0)) break;
          sVar5 = strlen(pcVar7);
          __size = (iVar8 + 2) * 4;
          pvVar1 = realloc((void *)*param_1,__size);
          if (pvVar1 == (void *)0x0) {
            iVar3 = iVar8 << 2;
            fwrite("ERROR: Out of memory\n",1,0x15,stderr);
            goto LAB_00023098;
          }
          *param_1 = (int)pvVar1;
          pcVar4 = malloc(sVar5 - 5);
          if (pcVar4 == (char *)0x0) {
            *(undefined4 *)((int)pvVar1 + iVar8 * 4) = 0;
            iVar3 = iVar8 << 2;
            fwrite("ERROR: Out of memory\n",1,0x15,stderr);
            goto LAB_00023098;
          }
          strncpy(pcVar4,pcVar7,sVar5 - 6);
          pcVar4[sVar5 - 6] = '\0';
          iVar8 = iVar8 + 1;
          *(char **)((int)pvVar1 + (__size - 8)) = pcVar4;
          pdVar2 = readdir64(__dirp);
          if (pdVar2 == (dirent64 *)0x0) goto LAB_00023094;
        }
      }
LAB_00023094:
      iVar3 = iVar8 << 2;
LAB_00023098:
      closedir(__dirp);
    }
    uVar6 = 0;
    *(undefined4 *)(*param_1 + iVar3) = 0;
    if (param_2 == (int *)0x0) {
      return 0;
    }
    *param_2 = iVar8;
  }
  return uVar6;
}
