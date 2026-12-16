// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_000c2eb0，操作全局量 DAT_00190440，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c3838
// 地址：0xc3838
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_000c3838(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  bool bVar8;

  puVar6 = param_1 + -1;
  uVar3 = 0;
  do {
    if (uVar3 == 0x38) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      pbVar4 = (byte *)((uVar3 - 1) + param_2);
      uVar1 = 0;
      do {
        pbVar4 = pbVar4 + 1;
        uVar3 = uVar3 + 1;
        uVar2 = uVar1 + 1;
        bVar8 = 2 < uVar2;
        bVar7 = uVar2 == 3;
        if (uVar2 < 4) {
          bVar8 = 0x36 < uVar3;
          bVar7 = uVar3 == 0x37;
        }
        uVar5 = uVar5 | (uint)*pbVar4 << ((uVar1 & 0x1f) << 3);
        uVar1 = uVar2;
      } while (!bVar8 || bVar7);
    }
    puVar6 = puVar6 + 1;
    *puVar6 = uVar5;
  } while (param_1 + 0xd != puVar6);
  uVar3 = (0xab5844f2 < *param_1) - 1;
  uVar3 = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,param_1[1]) + -1 +
          (uint)(0x2378c291 < uVar3 + param_1[1]);
  uVar3 = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,param_1[2]) + -1 +
          (uint)(0x8dc58f54 < uVar3 + param_1[2]);
  uVar3 = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,param_1[3]) + -1 +
          (uint)(0x216cc271 < uVar3 + param_1[3]);
  uVar3 = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,param_1[4]) + -1 +
          (uint)(0xaed6368f < uVar3 + param_1[4]);
  uVar3 = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,param_1[5]) + -1 +
          (uint)(0xc44edb48 < uVar3 + param_1[5]);
  uVar3 = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,param_1[6]) + -1 +
          (uint)(0x7cca23e8 < uVar3 + param_1[6]);
  uVar3 = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,param_1[7]) + -1 +
          (uint)(0xfffffffe < uVar3 + param_1[7]);
  uVar3 = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,param_1[8]) + -1 +
          (uint)(0xfffffffe < uVar3 + param_1[8]);
  uVar3 = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,param_1[9]) + -1 +
          (uint)(0xfffffffe < uVar3 + param_1[9]);
  uVar3 = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,param_1[10]) + -1 +
          (uint)(0xfffffffe < uVar3 + param_1[10]);
  uVar3 = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,param_1[0xb]) + -1 +
          (uint)(0xfffffffe < uVar3 + param_1[0xb]);
  uVar3 = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,param_1[0xc]) + -1 +
          (uint)(0xfffffffe < uVar3 + param_1[0xc]);
  uVar5 = ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,param_1[0xd]) +
          ((0x3ffffffe < uVar3 + param_1[0xd]) - 1);
  FUN_000c2eb0(param_1,param_1,&DAT_00190440,(int)uVar3 >> 0x1f,param_4);
  return ~((int)(uVar5 - 1 & ~uVar5) >> 0x1f);
}
