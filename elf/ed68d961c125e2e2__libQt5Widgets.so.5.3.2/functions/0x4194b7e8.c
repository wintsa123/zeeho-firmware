// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4194b7e8
// 地址：0x4194b7e8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194b7e8(undefined4 *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  local_20 = *param_1;
  uStack_1c = param_1[1];
  uStack_18 = param_3;
  while( true ) {
    puVar2 = param_1 + -2;
    iVar1 = (*param_2)(&local_20,puVar2);
    if (iVar1 == 0) break;
    *param_1 = *puVar2;
    param_1[1] = param_1[-1];
    param_1 = puVar2;
  }
  *param_1 = local_20;
  param_1[1] = uStack_1c;
  return;
}
