// 功能：实现 userpref_get_paired_udids：查询、读取或获取所需数据；调用 debug_info_real、userpref_get_config_dir、opendir、readdir64、strstr，使用字符串 "userpref_get_paired_udids"，根据条件分支处理，包含循环遍历。
// 名称：userpref_get_paired_udids
// 地址：0x18320
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 userpref_get_paired_udids(int *param_1,int *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  DIR *__dirp;
  void *pvVar3;
  size_t sVar4;
  size_t sVar5;
  undefined4 *puVar6;
  dirent64 *pdVar7;
  undefined4 *puVar8;
  undefined4 *__ptr;
  int iVar9;
  char *__haystack;
  int iVar10;

  if ((param_1 == (int *)0x0) || (*param_1 != 0)) {
    debug_info_real("userpref_get_paired_udids","common/userpref.c",0x115,
                    "ERROR: The list parameter needs to point to NULL!");
    uVar1 = 0xffffffff;
  }
  else {
    if (param_2 != (int *)0x0) {
      *param_2 = 0;
    }
    pcVar2 = (char *)userpref_get_config_dir();
    __dirp = opendir(pcVar2);
    if (__dirp == (DIR *)0x0) {
      __ptr = (undefined4 *)0x0;
      iVar10 = 0;
    }
    else {
      iVar10 = 0;
      __ptr = (undefined4 *)0x0;
      puVar8 = (undefined4 *)0x0;
      while (pdVar7 = readdir64(__dirp), pdVar7 != (dirent64 *)0x0) {
        __haystack = pdVar7->d_name;
        pcVar2 = strstr(__haystack,".plist");
        if ((pcVar2 != (char *)0x0) && ((int)pcVar2 - (int)__haystack == 0x28)) {
          sVar4 = strlen(__haystack);
          sVar5 = strlen(pcVar2);
          if (sVar4 == sVar5 + 0x28) {
            puVar6 = malloc(8);
            pcVar2 = malloc(0x29);
            *puVar6 = pcVar2;
            strncpy(pcVar2,__haystack,0x28);
            puVar6[1] = 0;
            pcVar2[0x28] = '\0';
            if (puVar8 == (undefined4 *)0x0) {
              __ptr = puVar6;
            }
            else {
              puVar8[1] = puVar6;
            }
            iVar10 = iVar10 + 1;
            puVar8 = puVar6;
          }
        }
      }
      closedir(__dirp);
    }
    iVar9 = 0;
    pvVar3 = malloc((iVar10 + 1) * 4);
    *param_1 = (int)pvVar3;
    while( true ) {
      puVar8 = (undefined4 *)(*param_1 + iVar9);
      iVar9 = iVar9 + 4;
      if (__ptr == (undefined4 *)0x0) break;
      *puVar8 = *__ptr;
      puVar8 = (undefined4 *)__ptr[1];
      free(__ptr);
      __ptr = puVar8;
    }
    *puVar8 = 0;
    if (param_2 == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      *param_2 = iVar10;
      uVar1 = 0;
    }
  }
  return uVar1;
}
