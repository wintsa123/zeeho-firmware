// 功能：LogService：检查 DirEmpty。
// 名称：checkDirEmpty
// 地址：0x18410
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::checkDirEmpty(char const*) */

uint splog::LogService::checkDirEmpty(char *param_1)

{
  DIR *__dirp;
  dirent64 *pdVar1;
  int iVar2;
  char *in_r1;
  uint uVar3;

  __dirp = opendir(in_r1);
  if (__dirp == (DIR *)0x0) {
    __android_log_print(6,&DAT_0001bc28,"checkDirEmpty path(%s) can not open\n");
    uVar3 = 0xffffffff;
  }
  else {
    do {
      pdVar1 = readdir64(__dirp);
      uVar3 = 0;
      if (pdVar1 == (dirent64 *)0x0) goto LAB_0001844c;
      iVar2 = strcmp(pdVar1->d_name,".");
    } while ((iVar2 == 0) || (iVar2 = strcmp(pdVar1->d_name,".."), iVar2 == 0));
    uVar3 = 1;
LAB_0001844c:
    closedir(__dirp);
    uVar3 = uVar3 ^ 1;
  }
  return uVar3;
}
