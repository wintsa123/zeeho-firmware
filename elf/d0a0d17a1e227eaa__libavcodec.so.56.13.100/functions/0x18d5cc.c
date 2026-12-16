// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001740ac，包含循环遍历，读写参数对象字段。
// 名称：FUN_0018d5cc
// 地址：0x18d5cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0018d5cc(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [8];
  undefined1 auStack_140 [120];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [168];

  puVar3 = auStack_158;
  puVar1 = (undefined4 *)(param_2 + param_3 * -2);
  do {
    uVar7 = *puVar1;
    uVar6 = puVar1[1];
    uVar4 = puVar1[2];
    uVar2 = puVar1[3];
    puVar1 = (undefined4 *)((int)puVar1 + param_3);
    *(undefined4 *)(puVar3 + -0x10) = uVar7;
    *(undefined4 *)(puVar3 + -0xc) = uVar6;
    *(undefined4 *)(puVar3 + -8) = uVar4;
    *(undefined4 *)(puVar3 + -4) = uVar2;
    puVar3 = puVar3 + 0x10;
  } while (puVar3 != auStack_c0 + 0xb8);
  iVar5 = param_1 + param_3 * 8;
  FUN_001740ac(param_1,auStack_148,param_3,0x10);
  FUN_001740ac(param_1 + 8,auStack_140,param_3,0x10);
  FUN_001740ac(iVar5,auStack_c8,param_3,0x10);
  FUN_001740ac(iVar5 + 8,auStack_c0,param_3,0x10);
  return;
}
