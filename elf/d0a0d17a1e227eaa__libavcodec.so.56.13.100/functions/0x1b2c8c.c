// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00184ae8、FUN_00184a20、FUN_00174e78，包含循环遍历，读写参数对象字段。
// 名称：FUN_001b2c8c
// 地址：0x1b2c8c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001b2c8c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_1140 [16];
  undefined1 auStack_1130 [496];
  undefined1 auStack_f40 [16];
  undefined1 auStack_f30 [496];
  undefined4 local_d40 [16];
  undefined1 auStack_d00 [608];
  undefined4 auStack_aa0 [673];

  puVar3 = (undefined4 *)(param_3 * -2 + 2 + param_2);
  puVar5 = local_d40;
  do {
    uVar1 = puVar3[1];
    uVar4 = puVar3[2];
    *puVar5 = *puVar3;
    puVar5[1] = uVar1;
    uVar1 = puVar3[3];
    uVar2 = puVar3[4];
    puVar5[2] = uVar4;
    puVar5[3] = uVar1;
    puVar5[4] = uVar2;
    puVar6 = puVar3 + 5;
    uVar1 = puVar3[6];
    uVar2 = puVar3[7];
    puVar3 = (undefined4 *)((int)puVar3 + param_3);
    puVar5[5] = *puVar6;
    puVar5[6] = uVar1;
    puVar6 = puVar5 + 8;
    puVar5[7] = uVar2;
    puVar5 = puVar6;
  } while (puVar6 != auStack_aa0);
  FUN_00184ae8(auStack_1140,auStack_d00,0x20);
  FUN_00184a20(auStack_f40,puVar6,param_2,0x20,param_3);
  FUN_00174e78(param_1,auStack_1140,auStack_f40,param_3,0x20,0x20,0x10);
  FUN_00174e78(param_1 + 0x10,auStack_1130,auStack_f30,param_3,0x20,0x20,0x10);
  return;
}
