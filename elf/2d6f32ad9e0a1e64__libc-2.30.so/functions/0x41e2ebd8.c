// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、opendir、coprocessor_movefromRt、readdir64、closedir，使用字符串 "stdin"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e2ebd8
// 地址：0x41e2ebd8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e2ebd8(char *param_1,uint param_2,int *param_3,undefined4 param_4,int *param_5)

{
  size_t sVar1;
  DIR *__dirp;
  dirent64 *pdVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  stat64 local_90;

  sVar1 = strlen(param_1);
  __dirp = opendir(param_1);
  if (__dirp == (DIR *)0x0) {
    *param_5 = -1;
    iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    return *(undefined4 *)((undefined *)0x8 + iVar3);
  }
  while( true ) {
    do {
      do {
        pdVar2 = readdir64(__dirp);
        if (pdVar2 == (dirent64 *)0x0) {
          closedir(__dirp);
          iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *(undefined4 *)((undefined *)0x8 + iVar3) = param_4;
          return 0x19;
        }
      } while ((*(int *)((int)&pdVar2->d_ino + 4) != param_3[0x19] ||
                (int)pdVar2->d_ino != param_3[0x18]) && (*param_5 == 0));
      pcVar5 = pdVar2->d_name;
      iVar3 = strcmp(pcVar5,"stdin");
    } while ((iVar3 == 0) ||
            ((iVar3 = strcmp(pcVar5,"stdout"), iVar3 == 0 ||
             (iVar3 = strcmp(pcVar5,"stderr"), iVar3 == 0))));
    sVar4 = strlen(pcVar5);
    if (param_2 < sVar4 + 1) break;
    pcVar5 = stpncpy(param_1 + sVar1,pcVar5,sVar4 + 1);
    *pcVar5 = '\0';
    iVar3 = __xstat64(3,param_1,&local_90);
    if ((((iVar3 == 0) &&
         (local_90.st_ino._4_4_ == param_3[0x19] && (int)local_90.st_ino == param_3[0x18])) &&
        (local_90.st_dev._4_4_ == param_3[1] && (int)local_90.st_dev == *param_3)) &&
       (((local_90.st_mode & 0xf000) == 0x2000 &&
        (local_90.st_rdev._4_4_ == param_3[9] && (int)local_90.st_rdev == param_3[8])))) {
      closedir(__dirp);
      iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar3) = param_4;
      return 0;
    }
  }
  *param_5 = -1;
  closedir(__dirp);
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *(undefined4 *)((undefined *)0x8 + iVar3) = 0x22;
  return 0x22;
}
