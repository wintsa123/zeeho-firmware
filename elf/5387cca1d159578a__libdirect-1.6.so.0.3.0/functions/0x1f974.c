// 功能：实现 direct_fgets：处理相关业务逻辑；调用 fdopen、__errno_location、errno2result、fgets、feof，根据条件分支处理，返回处理结果。
// 名称：direct_fgets
// 地址：0x1f974
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 direct_fgets(int *param_1,char *param_2,int param_3)

{
  FILE *__stream;
  char *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  __stream = (FILE *)param_1[1];
  if (__stream == (FILE *)0x0) {
    __stream = fdopen(*param_1,"r");
    param_1[1] = (int)__stream;
    if (__stream == (FILE *)0x0) {
      piVar2 = __errno_location();
      uVar4 = errno2result(*piVar2);
      return uVar4;
    }
  }
  pcVar1 = fgets(param_2,param_3,__stream);
  if (pcVar1 != (char *)0x0) {
    return 0;
  }
  iVar3 = feof((FILE *)param_1[1]);
  if (iVar3 == 0) {
    uVar4 = 0x192fa3a9;
  }
  else {
    uVar4 = 0x192fa3c8;
  }
  return uVar4;
}
