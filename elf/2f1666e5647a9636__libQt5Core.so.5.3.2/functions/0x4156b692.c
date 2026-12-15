// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4156ad54、FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4156b692
// 地址：0x4156b692
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156b692(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = *param_1;
  *param_1 = QArrayData::shared_null;
  local_14 = param_1[1];
  while( true ) {
    puVar4 = param_1 + -2;
    iVar1 = FUN_4156ad54(&local_18,puVar4);
    uVar3 = *param_1;
    if (iVar1 == 0) break;
    uVar2 = *puVar4;
    *puVar4 = uVar3;
    *param_1 = uVar2;
    param_1[1] = param_1[-1];
    param_1 = puVar4;
  }
  *param_1 = local_18;
  param_1[1] = local_14;
  local_18 = uVar3;
  FUN_414d7bdc(&local_18);
  return;
}
