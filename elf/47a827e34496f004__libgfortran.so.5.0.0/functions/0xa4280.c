// 功能：实现 _gfortran_getcwd_i4_sub：处理相关业务逻辑；调用 getcwd、__errno_location、FUN_0002298c、memcpy、free，操作全局量 LAB_000a42a6，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_getcwd_i4_sub
// 地址：0xa4280
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_getcwd_i4_sub(char *param_1,int *param_2,size_t param_3)

{
  char *pcVar1;
  size_t sVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;

  pcVar1 = getcwd(param_1,param_3);
  if (pcVar1 == (char *)0x0) {
    piVar3 = __errno_location();
    iVar5 = *piVar3;
    if (iVar5 == 0x22) {
      pcVar1 = (char *)FUN_0002298c(param_3 + 1);
      pcVar4 = getcwd(pcVar1,param_3 + 1);
      if (pcVar4 != (char *)0x0) {
        memcpy(param_1,pcVar1,param_3);
        free(pcVar1);
        iVar5 = 0;
        goto LAB_000a42a6;
      }
      iVar5 = *piVar3;
      free(pcVar1);
    }
    if (iVar5 != 0) {
      memset(param_1,0x20,param_3);
    }
  }
  else {
    iVar5 = 0;
    sVar2 = strlen(param_1);
    memset(param_1 + sVar2,0x20,param_3 - sVar2);
  }
LAB_000a42a6:
  if (param_2 != (int *)0x0) {
    *param_2 = iVar5;
  }
  return;
}
