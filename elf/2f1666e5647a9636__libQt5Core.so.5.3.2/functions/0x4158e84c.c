// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bdc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4158e84c
// 地址：0x4158e84c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158e84c(undefined4 *param_1,code *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_20;
  undefined4 local_1c;

  puVar5 = (undefined4 *)*param_1;
  puVar4 = (undefined4 *)*puVar5;
  local_20 = *puVar4;
  *puVar4 = QArrayData::shared_null;
  local_1c = puVar4[1];
  while( true ) {
    puVar5 = puVar5 + -1;
    iVar1 = (*param_2)(&local_20,*puVar5);
    puVar4 = *(undefined4 **)*param_1;
    uVar2 = *puVar4;
    if (iVar1 == 0) break;
    puVar3 = (undefined4 *)*puVar5;
    *param_1 = puVar5;
    *puVar4 = *puVar3;
    *puVar3 = uVar2;
    puVar4[1] = puVar3[1];
  }
  *puVar4 = local_20;
  puVar4[1] = local_1c;
  local_20 = uVar2;
  FUN_414d7bdc(&local_20);
  return;
}
