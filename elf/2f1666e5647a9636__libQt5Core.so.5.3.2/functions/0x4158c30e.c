// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41586fd6、FUN_4158af58，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_4158c30e
// 地址：0x4158c30e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4158c30e(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *local_2c;
  undefined4 *puStack_28;
  undefined4 local_4;

  iVar2 = param_2 - (int)param_1 >> 2;
  puVar4 = param_1;
  puStack_28 = param_3;
  local_4 = param_4;
  while (0 < iVar2) {
    iVar3 = iVar2 >> 1;
    local_2c = param_1;
    FUN_41586fd6(&local_2c,iVar3);
    iVar1 = FUN_4158af58(&local_4,*param_3,*local_2c,local_2c,puVar4);
    if (iVar1 == 0) {
      param_1 = local_2c + 1;
      iVar3 = (iVar2 - iVar3) + -1;
    }
    iVar2 = iVar3;
  }
  return param_1;
}
