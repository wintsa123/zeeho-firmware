// 功能：实现 direct_modules_explore_directory：处理相关业务逻辑；调用 strlen、sprintf、opendir、readdir_r、closedir，使用字符串 "/home/feng.yang/8269/8368-xu-prebuitsrc/prebu…"，并访问全局量 LAB_0001a050，根据条件分支处理。
// 名称：direct_modules_explore_directory
// 地址：0x19fd4
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int direct_modules_explore_directory(undefined4 *param_1)

{
  dirent *pdVar1;
  size_t sVar2;
  DIR *__dirp;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  size_t sVar7;
  char *__s;
  char *pcVar8;
  int iVar9;
  char acStack_148 [4];
  void *local_144;
  char *local_140;
  undefined **local_13c;
  dirent *local_138;
  dirent dStack_134;

  pcVar8 = (char *)*param_1;
  sVar7 = 0;
  local_13c = &__DT_PLTGOT;
  local_138 = (dirent *)0x0;
  if (*pcVar8 == '/') {
    __s = "";
  }
  else {
    __s = *(char **)(direct_config + 0x14);
    if (__s == (char *)0x0) {
      sVar7 = 0x79;
      __s =
      "/home/feng.yang/8269/8368-xu-prebuitsrc/prebuiltsrc/thirdparty/DirectFB-1.6.3/_install//usr/local/lib/directfb-1.6-0-pure"
      ;
    }
    else {
      sVar7 = strlen(__s);
    }
  }
  sVar2 = strlen(pcVar8);
  iVar9 = -(sVar2 + sVar7 + 9 & 0xfffffff8);
  sprintf(acStack_148 + iVar9,"%s/%s",__s,pcVar8);
  __dirp = opendir(acStack_148 + iVar9);
  if (__dirp == (DIR *)0x0) {
    return 0;
  }
  iVar9 = 0;
  local_140 = "Direct/Modules: Module \'%s\' did not register itself after loading!\n";
LAB_0001a050:
  do {
    do {
      do {
        iVar3 = readdir_r(__dirp,&dStack_134,&local_138);
        pdVar1 = local_138;
        if ((iVar3 != 0) || (local_138 == (dirent *)0x0)) {
          closedir(__dirp);
          return iVar9;
        }
        pcVar8 = local_138->d_name;
        sVar7 = strlen(pcVar8);
      } while (((sVar7 < 4) || (pdVar1->d_name[sVar7 - 1] != 'o')) ||
              (pdVar1->d_name[sVar7 - 2] != 's'));
      for (iVar3 = param_1[2]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 4)) {
        if ((*(char **)(iVar3 + 0x24) != (char *)0x0) &&
           (iVar4 = strcmp(*(char **)(iVar3 + 0x24),pcVar8), iVar4 == 0)) goto LAB_0001a050;
      }
      pvVar5 = direct_calloc(1,0x2c);
    } while (pvVar5 == (void *)0x0);
    *(undefined4 **)((int)pvVar5 + 0x10) = param_1;
    *(undefined1 *)((int)pvVar5 + 0x15) = 1;
    local_144 = pvVar5;
    pcVar8 = direct_strdup(local_138->d_name);
    *(char **)((int)local_144 + 0x24) = pcVar8;
    if (pcVar8 != (char *)0x0) {
      uVar6 = *(undefined4 *)((int)local_144 + 0x10);
      param_1[3] = local_144;
      iVar3 = FUN_00019d90(uVar6,pcVar8);
      if (iVar3 == 0) {
LAB_0001a138:
        iVar3 = param_1[2];
        *(undefined1 *)((int)local_144 + 0x16) = 1;
        *(int *)((int)local_144 + 4) = iVar3;
        if (iVar3 == 0) {
          *(void **)((int)local_144 + 8) = local_144;
        }
        else {
          *(undefined4 *)((int)local_144 + 8) = *(undefined4 *)(iVar3 + 8);
          *(void **)(iVar3 + 8) = local_144;
        }
        param_1[2] = local_144;
      }
      else {
        if (*(char *)((int)local_144 + 0x14) == '\0') {
          dlclose();
          if ((**(uint **)local_13c[0xf6] & 8) == 0) {
            direct_messages_error(local_140,local_138->d_name);
          }
          goto LAB_0001a138;
        }
        if (*(char *)((int)local_144 + 0x16) == '\0') {
          iVar9 = iVar9 + 1;
          *(int *)((int)local_144 + 0x28) = iVar3;
        }
        else {
          *(undefined1 *)((int)local_144 + 0x14) = 0;
          dlclose();
        }
      }
      param_1[3] = 0;
      goto LAB_0001a050;
    }
    direct_free(local_144);
  } while( true );
}
