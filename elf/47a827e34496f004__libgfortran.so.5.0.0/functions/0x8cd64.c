// 功能：实现 _gfortran_ttynam：处理相关业务逻辑；调用 FUN_0009792c、FUN_0002298c、FUN_000996e4、strlen、FUN_00097cbc，根据条件分支处理，读写参数对象字段。
// 名称：_gfortran_ttynam
// 地址：0x8cd64
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void _gfortran_ttynam(undefined4 *param_1,size_t *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  size_t sVar4;

  iVar1 = FUN_0009792c(param_3);
  if (iVar1 != 0) {
    uVar2 = FUN_0002298c(0x20);
    *param_1 = uVar2;
    iVar3 = FUN_000996e4(*(undefined4 *)(iVar1 + 4),uVar2,0x20);
    if (iVar3 == 0) {
      sVar4 = strlen((char *)*param_1);
      *param_2 = sVar4;
      FUN_00097cbc(iVar1);
      return;
    }
    free((void *)*param_1);
    FUN_00097cbc(iVar1);
  }
  *param_2 = 0;
  *param_1 = 0;
  return;
}
