// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000458ec，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000476b4
// 地址：0x476b4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000476b4(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int *piVar3;
  int *piVar2;
  undefined4 *puVar4;

  if (0 < param_5) {
    puVar4 = (undefined4 *)(param_1 + -4);
    piVar2 = param_2;
    do {
      piVar3 = piVar2 + 1;
      iVar1 = *piVar2;
      puVar4 = puVar4 + 1;
      FUN_000458ec(iVar1,*puVar4,iVar1 + 0x18f0,iVar1 + 0x19e0,iVar1 + 0x1dd0,param_3,iVar1 + 0x1000
                   ,param_4);
      piVar2 = piVar3;
    } while (piVar3 != param_2 + param_5);
  }
  return;
}
