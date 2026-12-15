// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011ffc、FUN_000122e0，操作全局量 PTR_FUN_0001217c_1_00024e58，根据条件分支处理，包含循环遍历。
// 名称：FUN_000124b4
// 地址：0x124b4
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

undefined4 *
FUN_000124b4(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined1 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;

  FUN_00011ffc();
  *(undefined1 *)(param_1 + 0xf) = param_4;
  *param_1 = &PTR_FUN_0001217c_1_00024e58;
  puVar4 = param_3;
  puVar6 = param_1 + 2;
  do {
    puVar5 = puVar4 + 4;
    uVar7 = puVar4[1];
    uVar1 = puVar4[2];
    uVar3 = puVar4[3];
    *puVar6 = *puVar4;
    puVar6[1] = uVar7;
    puVar6[2] = uVar1;
    puVar6[3] = uVar3;
    puVar4 = puVar5;
    puVar6 = puVar6 + 4;
  } while (puVar5 != param_3 + 0xc);
  iVar2 = (**(code **)(*(int *)param_1[0xe] + 0x24))();
  if (iVar2 != 0) {
    if ((*(char *)(param_1 + 0xf) != '\0') && (iVar2 = FUN_000122e0(param_1), iVar2 == 0)) {
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    *(undefined1 *)(param_1 + 1) = 0;
  }
  return param_1;
}
