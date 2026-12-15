// 功能：实现 _gfortran_access_func：处理相关业务逻辑；调用 FUN_00022ab8、access、__errno_location、free，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：_gfortran_access_func
// 地址：0xa2c14
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int _gfortran_access_func(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  uint __type;

  if (param_4 == 0) {
    __type = 0;
  }
  else {
    pcVar4 = (char *)(param_2 + -1);
    __type = 0;
    do {
      pcVar4 = pcVar4 + 1;
      cVar1 = *pcVar4;
      if (cVar1 == '\0') break;
      if (cVar1 != ' ') {
        if (0x26 < (byte)(cVar1 + 0xaeU)) {
switchD_000a2c3e_caseD_53:
          return -1;
        }
        switch(cVar1) {
        case 'R':
        case 'r':
          __type = __type | 4;
          break;
        default:
          goto switchD_000a2c3e_caseD_53;
        case 'W':
        case 'w':
          __type = __type | 2;
          break;
        case 'X':
        case 'x':
          __type = __type | 1;
        }
      }
    } while (pcVar4 != (char *)(param_2 + param_4 + -1));
  }
  pcVar4 = (char *)FUN_00022ab8(param_1,param_3);
  iVar2 = access(pcVar4,__type);
  iVar5 = 0;
  if (iVar2 != 0) {
    piVar3 = __errno_location();
    iVar5 = *piVar3;
  }
  free(pcVar4);
  return iVar5;
}
