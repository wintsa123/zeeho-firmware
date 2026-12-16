// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0003db68、readdir64、FUN_0003f104、FUN_0003e15c、FUN_0003e2ac，使用字符串 "%s/partition"，并访问全局量 LAB_0003f25c，根据条件分支处理。
// 名称：FUN_0003f230
// 地址：0x3f230
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined8 FUN_0003f230(undefined4 param_1,int param_2)

{
  char cVar1;
  FILE *param0;
  DIR *__dirp;
  dirent64 *pdVar2;
  int iVar3;
  __pid_t param2;
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  local_28 = 0;
  uStack_24 = 0;
  __dirp = (DIR *)FUN_0003db68();
  if (__dirp == (DIR *)0x0) {
    return 0;
  }
LAB_0003f25c:
  do {
    pdVar2 = readdir64(__dirp);
    if (pdVar2 == (dirent64 *)0x0) goto LAB_0003f2b2;
    if (pdVar2->d_name[0] == '.') {
      if (pdVar2->d_name[1] == '\0') goto LAB_0003f25c;
      cVar1 = pdVar2->d_name[0];
    }
    else {
      cVar1 = pdVar2->d_name[0];
    }
    if (((cVar1 != '.') || (pdVar2->d_name[1] != '.')) || (pdVar2->d_name[2] != '\0')) {
      iVar3 = FUN_0003f104(__dirp,pdVar2,0);
      if (((iVar3 != 0) &&
          (iVar3 = FUN_0003e15c(param_1,&local_2c,"%s/partition",pdVar2->d_name), iVar3 == 0)) &&
         ((local_2c == param_2 &&
          (iVar3 = FUN_0003e2ac(param_1,&local_28,"%s/dev",pdVar2->d_name), iVar3 == 0)))) {
LAB_0003f2b2:
        closedir(__dirp);
        param0 = stderr;
        if (DAT_00058afc << 0x1d < 0) {
          param2 = getpid();
          fprintf(param0,"%d: %s: %8s: ",param2,"ulsysfs","CXT");
          FUN_0003eac4(param_1,"partno (%d) -> devno (%d)",param_2,local_28);
        }
        return CONCAT44(uStack_24,local_28);
      }
    }
  } while( true );
}
