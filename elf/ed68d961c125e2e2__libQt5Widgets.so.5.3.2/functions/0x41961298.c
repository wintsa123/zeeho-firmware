// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419547a0、FUN_4196126a，根据条件分支处理，包含循环遍历。
// 名称：FUN_41961298
// 地址：0x41961298
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41961298(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_28;
  undefined4 *local_24;

  puVar4 = (undefined4 *)*param_1;
  if (puVar4 != (undefined4 *)*param_2) {
    while (puVar4 = puVar4 + 1, (undefined4 *)*param_2 != puVar4) {
      local_24 = (undefined4 *)*param_1;
      local_28 = puVar4;
      iVar1 = FUN_419547a0(param_3,&local_28,&local_24);
      if (iVar1 == 0) {
        local_24 = puVar4;
        FUN_4196126a(&local_24,param_3);
      }
      else {
        puVar3 = (undefined4 *)*param_1;
        uVar2 = *puVar4;
        puVar5 = puVar4;
        for (iVar1 = (int)puVar4 - (int)puVar3 >> 2; 0 < iVar1; iVar1 = iVar1 + -1) {
          *puVar5 = puVar5[-1];
          puVar5 = puVar5 + -1;
        }
        *puVar3 = uVar2;
      }
    }
  }
  return;
}
