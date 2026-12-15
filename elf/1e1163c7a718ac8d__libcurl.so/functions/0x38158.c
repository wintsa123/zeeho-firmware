// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040090、FUN_00020d40、FUN_00046638，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00038158
// 地址：0x38158
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00038158(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int local_1c;

  piVar2 = *(int **)(param_1 + 0x10c);
  iVar1 = FUN_00040090(param_1,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x108),param_2,param_3,
                       &local_1c);
  if (iVar1 == 0) {
    FUN_00020d40(param_1,2,param_2,local_1c);
    if (local_1c == param_3) {
      *piVar2 = 0;
      piVar2[1] = 0;
      return 0;
    }
    iVar1 = FUN_00046638(local_1c + param_2,param_3 - local_1c);
    if (iVar1 != 0) {
      *piVar2 = iVar1;
      piVar2[1] = param_3 - local_1c;
      return 0;
    }
    iVar1 = 0x1b;
  }
  return iVar1;
}
