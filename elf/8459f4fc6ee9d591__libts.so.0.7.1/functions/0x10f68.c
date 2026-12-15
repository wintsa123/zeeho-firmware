// 功能：实现 ts_open：初始化、分配或创建对象并建立所需关联；调用 calloc、open、__errno_location、free，根据条件分支处理，返回处理结果。
// 名称：ts_open
// 地址：0x10f68
// 组件：libts.so.0.7.1
// 反编译器：Ghidra 12.2

int * ts_open(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *__ptr;
  int *piVar1;
  undefined4 extraout_r2;
  int iVar2;

  if (param_2 == 0) {
    iVar2 = 2;
  }
  else {
    iVar2 = 0x802;
  }
  __ptr = calloc(0x18,1);
  if (__ptr != (int *)0x0) {
    iVar2 = open(param_1,iVar2);
    *__ptr = iVar2;
    if (iVar2 == -1) {
      piVar1 = __errno_location();
      if (*piVar1 == 0xd) {
        if (param_2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = 0x800;
        }
        iVar2 = open(param_1,iVar2,extraout_r2,0xd,param_4);
        *__ptr = iVar2;
        if (iVar2 != -1) {
          return __ptr;
        }
      }
      free(__ptr);
      return (int *)0x0;
    }
  }
  return __ptr;
}
