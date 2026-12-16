// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001751b0、FUN_0017565c，包含循环遍历，读写参数对象字段。
// 名称：FUN_001ad6c4
// 地址：0x1ad6c4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001ad6c4(uint *param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint local_2c8 [64];
  undefined1 auStack_1c8 [420];

  puVar1 = local_2c8 + 0x20;
  FUN_001751b0(local_2c8,param_2,0x10,param_3);
  FUN_0017565c(puVar1,auStack_1c8,param_2,0x10,0x10,param_3);
  puVar7 = puVar1;
  puVar11 = local_2c8;
  do {
    puVar12 = puVar11 + 4;
    uVar4 = *puVar11 | *puVar7;
    uVar2 = (*puVar11 ^ *puVar7) >> 1 & 0x7fff7fff;
    uVar8 = puVar7[2] | puVar11[2];
    uVar3 = (puVar11[2] ^ puVar7[2]) >> 1 & 0x7fff7fff;
    uVar5 = uVar4 - uVar2;
    uVar6 = ((puVar11[1] | puVar7[1]) - ((puVar11[1] ^ puVar7[1]) >> 1 & 0x7fff7fff)) -
            (uint)(uVar4 < uVar2);
    uVar9 = uVar8 - uVar3;
    uVar10 = ((puVar7[3] | puVar11[3]) - ((puVar11[3] ^ puVar7[3]) >> 1 & 0x7fff7fff)) -
             (uint)(uVar8 < uVar3);
    uVar8 = *param_1 | uVar5;
    uVar2 = (*param_1 ^ uVar5) >> 1 & 0x7fff7fff;
    uVar4 = param_1[2] | uVar9;
    uVar3 = (param_1[2] ^ uVar9) >> 1 & 0x7fff7fff;
    param_1[2] = uVar4 - uVar3;
    param_1[3] = ((param_1[3] | uVar10) - ((param_1[3] ^ uVar10) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar4 < uVar3);
    *param_1 = uVar8 - uVar2;
    param_1[1] = ((param_1[1] | uVar6) - ((param_1[1] ^ uVar6) >> 1 & 0x7fff7fff)) -
                 (uint)(uVar8 < uVar2);
    param_1 = (uint *)((int)param_1 + param_3);
    puVar7 = puVar7 + 4;
    puVar11 = puVar12;
  } while (puVar12 != puVar1);
  return;
}
