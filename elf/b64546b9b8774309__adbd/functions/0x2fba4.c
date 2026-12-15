// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e2f2、FUN_00030134、FUN_0002e05a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002fba4
// 地址：0x2fba4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002fba4(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_1[1] != 0) {
    if (param_2 == 0) {
      FUN_0002e2f2(param_1,0);
    }
    else {
      iVar1 = FUN_00030134(*param_1,*param_1,param_1[1],param_2);
      if (iVar1 != 0) {
        piVar2 = param_1;
        if (param_1[2] <= param_1[1]) {
          piVar2 = (int *)FUN_0002e05a(param_1,param_1[1] + 1);
        }
        if (piVar2 == (int *)0x0) {
          return 0;
        }
        iVar3 = param_1[1];
        param_1[1] = iVar3 + 1;
        *(int *)(iVar3 * 4 + *param_1) = iVar1;
      }
    }
  }
  return 1;
}
