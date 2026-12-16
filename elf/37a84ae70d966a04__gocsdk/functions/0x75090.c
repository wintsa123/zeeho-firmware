// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00074e6c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00075090
// 地址：0x75090
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00075090(int param_1,int *param_2,undefined4 param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar3;
  int *piVar2;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;

  FUN_00074e6c(param_1,param_3,param_5,param_4,param_4);
  iVar6 = *(int *)(param_1 + 0x10);
  if (iVar6 == 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  iVar1 = 0;
  puVar5 = (undefined4 *)*param_2;
  do {
    uVar7 = *puVar5;
    piVar2 = param_4;
    if (0 < iVar4) {
      do {
        piVar3 = piVar2 + 1;
        *(undefined4 *)(*piVar2 + iVar1) = uVar7;
        piVar2 = piVar3;
      } while (piVar3 != param_4 + iVar4);
    }
    iVar1 = iVar1 + 4;
    puVar5 = puVar5 + 1;
  } while (iVar1 != iVar6 * 4);
  return;
}
