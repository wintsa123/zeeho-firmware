// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010b74，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00010dc0
// 地址：0x10dc0
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00010dc0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  int iVar2;
  int iVar3;

  if (0 < *param_1) {
    iVar2 = 0;
    do {
      iVar3 = iVar2 * 8;
      iVar1 = iVar2 * 8;
      iVar2 = iVar2 + 1;
      iVar1 = FUN_00010b74(param_2,*(undefined4 *)(param_1[1] + iVar1),param_3,param_1[1],param_4);
      if ((iVar1 == 0) ||
         (iVar3 = param_1[1] + iVar3,
         iVar1 = FUN_00010b74(param_2,*(undefined4 *)(iVar3 + 4),extraout_r2_00,iVar3,param_4),
         iVar1 == 0)) {
        return 0xffffffff;
      }
      param_3 = extraout_r2;
    } while (iVar2 < *param_1);
  }
  return 0;
}
