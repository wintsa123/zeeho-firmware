// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030fde，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00029a44
// 地址：0x29a44
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00029a44(int *param_1,byte *param_2)

{
  int iVar1;
  int *piVar2;

  do {
    if (*param_2 == 0) {
      return 0;
    }
    for (piVar2 = (int *)*param_1; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      iVar1 = FUN_00030fde(piVar2 + 0x46d,param_2);
      if (iVar1 != 0) {
        return (int)piVar2;
      }
    }
    param_2 = param_2 + *param_2 + 1;
  } while( true );
}
