// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202c560、FUN_4202c68c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4202c76c
// 地址：0x4202c76c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202c76c(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;
  int iVar2;

  iVar1 = 0;
  *param_2 = 0;
  iVar2 = *param_1;
  while( true ) {
    if (iVar2 == 0) {
      return 1;
    }
    iVar1 = FUN_4202c560(param_2,*(undefined4 *)(iVar2 + 8),param_3,iVar1,param_4);
    if (iVar1 == 0) break;
    iVar2 = *(int *)(iVar2 + 4);
    iVar1 = *param_1;
    param_3 = extraout_r2;
    if (iVar2 == iVar1) {
      return 1;
    }
  }
  FUN_4202c68c(param_2);
  return 0;
}
