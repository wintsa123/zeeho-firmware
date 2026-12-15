// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4154a236、FUN_415492fe，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4153f890
// 地址：0x4153f890
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4153f890(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ushort uVar4;

  puVar3 = (undefined4 *)*param_1;
  if (puVar3 == (undefined4 *)0x0) {
    return;
  }
  uVar1 = *(ushort *)(param_1 + 1);
  puVar2 = puVar3;
  for (uVar4 = 0; uVar4 < uVar1; uVar4 = uVar4 + 1) {
    if (*(char *)(puVar2 + 2) == '\x03') {
      FUN_4154a236(*puVar2);
      param_2 = extraout_r1;
      param_3 = extraout_r2;
    }
    puVar2 = puVar2 + 3;
  }
  FUN_415492fe(puVar3,param_2,param_3,param_4);
  return;
}
