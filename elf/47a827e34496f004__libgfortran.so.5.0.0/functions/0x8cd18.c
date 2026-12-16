// 功能：实现 _gfortran_ttynam_sub：处理相关业务逻辑；调用 FUN_0009792c、FUN_000996e4、strlen、memset、FUN_00097cbc，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_ttynam_sub
// 地址：0x8cd18
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_ttynam_sub(undefined4 *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  size_t sVar3;

  iVar1 = FUN_0009792c(*param_1);
  if (iVar1 != 0) {
    iVar2 = FUN_000996e4(*(undefined4 *)(iVar1 + 4),param_2,param_3);
    if (iVar2 == 0) {
      sVar3 = strlen(param_2);
      memset(param_2 + sVar3,0x20,param_3 - sVar3);
      FUN_00097cbc(iVar1);
      return;
    }
    FUN_00097cbc(iVar1);
  }
  memset(param_2,0x20,param_3);
  return;
}
