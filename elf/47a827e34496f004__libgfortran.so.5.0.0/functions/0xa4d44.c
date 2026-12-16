// 功能：实现 _gfortran_unlink_i4_sub：处理相关业务逻辑；调用 FUN_00022ab8、unlink、free、__errno_location，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_unlink_i4_sub
// 地址：0xa4d44
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_unlink_i4_sub(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char *__name;
  int iVar1;
  int *piVar2;
  int iVar3;

  __name = (char *)FUN_00022ab8(param_1,param_3);
  iVar1 = unlink(__name);
  free(__name);
  if (param_2 != (int *)0x0) {
    iVar3 = 0;
    if (iVar1 != 0) {
      piVar2 = __errno_location();
      iVar3 = *piVar2;
    }
    *param_2 = iVar3;
  }
  return;
}
