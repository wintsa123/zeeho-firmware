// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001751c，读写参数对象字段，返回处理结果。
// 名称：FUN_00017550
// 地址：0x17550
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00017550(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;

  iVar2 = *param_2;
  *(int **)(param_1 + 0x198) = param_2;
  pcVar3 = *(code **)(iVar2 + 8);
  uVar1 = FUN_0001751c();
  (*pcVar3)(param_2,uVar1,param_1 + 0x180);
  return 0;
}
