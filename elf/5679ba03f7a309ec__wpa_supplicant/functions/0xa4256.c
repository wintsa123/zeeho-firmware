// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4248，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a4256
// 地址：0xa4256
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a4256(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar1;
  undefined4 extraout_r2_01;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;

  FUN_000a4248(param_1,*(undefined1 *)(param_2 + 300),param_3,param_4,param_4);
  puVar2 = (undefined1 *)(param_2 + 0x12f);
  uVar1 = extraout_r2;
  for (uVar3 = 0; uVar3 < *(byte *)(param_2 + 300); uVar3 = uVar3 + 1) {
    uVar4 = (uint)(byte)puVar2[-1] * 3 + 2;
    FUN_000a4248(param_1,uVar4 & 0xff,uVar1,uVar4,param_4);
    FUN_000a4248(param_1,puVar2[-2]);
    FUN_000a4248(param_1,puVar2[-1]);
    puVar5 = puVar2;
    uVar1 = extraout_r2_00;
    for (uVar4 = 0; uVar4 < (byte)puVar2[-1]; uVar4 = uVar4 + 1) {
      FUN_000a4248(param_1,*puVar5);
      FUN_000a4248(param_1,1);
      FUN_000a4248(param_1,puVar5[4]);
      puVar5 = puVar5 + 1;
      uVar1 = extraout_r2_01;
    }
    puVar2 = puVar2 + 10;
  }
  return;
}
