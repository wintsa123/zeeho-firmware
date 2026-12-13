// 功能：功能未能确认；可见对 readdir64、closedir 的调用。
// 名称：FUN_0003f350
// 地址：0x3f350
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_0003f350(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DIR *__dirp;
  dirent64 *pdVar1;
  char *__ptr;

  __dirp = (DIR *)FUN_0003db68(param_1,"slaves",param_3,param_4,param_4);
  if (__dirp == (DIR *)0x0) {
    __ptr = (char *)0x0;
  }
  else {
    __ptr = (char *)0x0;
    while (pdVar1 = readdir64(__dirp), pdVar1 != (dirent64 *)0x0) {
      while (((pdVar1->d_name[0] != '.' || (pdVar1->d_name[1] != '\0')) &&
             ((pdVar1->d_name[0] != '.' ||
              ((pdVar1->d_name[1] != '.' || (pdVar1->d_name[2] != '\0'))))))) {
        if (__ptr != (char *)0x0) {
          free(__ptr);
          closedir(__dirp);
          return (char *)0x0;
        }
        __ptr = strdup(pdVar1->d_name);
        pdVar1 = readdir64(__dirp);
        if (pdVar1 == (dirent64 *)0x0) goto LAB_0003f396;
      }
    }
LAB_0003f396:
    closedir(__dirp);
  }
  return __ptr;
}
