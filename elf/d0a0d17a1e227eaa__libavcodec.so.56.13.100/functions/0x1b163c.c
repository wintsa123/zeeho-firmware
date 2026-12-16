// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00178d8c、FUN_0018703c、FUN_00174e78，包含循环遍历，读写参数对象字段。
// 名称：FUN_001b163c
// 地址：0x1b163c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001b163c(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 auStack_6c0 [16];
  undefined1 auStack_6b0 [496];
  undefined1 auStack_4c0 [16];
  undefined1 auStack_4b0 [496];
  undefined4 local_2c0 [16];
  undefined1 auStack_280 [608];
  undefined4 uStack_20;

  FUN_00178d8c(auStack_6c0,param_2 + param_3,0x20,param_3);
  puVar6 = local_2c0;
  puVar3 = (undefined4 *)(param_3 * -3 + param_2 + param_3);
  do {
    uVar4 = puVar3[1];
    uVar2 = puVar3[2];
    *puVar6 = *puVar3;
    puVar6[1] = uVar4;
    uVar4 = puVar3[3];
    uVar5 = puVar3[4];
    puVar6[2] = uVar2;
    puVar6[3] = uVar4;
    puVar6[4] = uVar5;
    uVar2 = puVar3[5];
    puVar1 = puVar3 + 7;
    uVar4 = puVar3[6];
    puVar3 = (undefined4 *)((int)puVar3 + param_3);
    puVar6[7] = *puVar1;
    puVar6[5] = uVar2;
    puVar6[6] = uVar4;
    puVar6 = puVar6 + 8;
  } while (puVar6 != &uStack_20);
  FUN_0018703c(auStack_4c0,auStack_280);
  FUN_00174e78(param_1,auStack_6c0,auStack_4c0,param_3,0x20,0x20,0x10);
  FUN_00174e78(param_1 + 0x10,auStack_6b0,auStack_4b0,param_3,0x20,0x20,0x10);
  return;
}
