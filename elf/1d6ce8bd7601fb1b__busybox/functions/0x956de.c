// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，返回处理结果。
// 名称：FUN_000956de
// 地址：0x956de
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_000956de(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;

  uVar1 = param_1[2] + *param_1;
  uVar2 = uVar1 + param_1[4];
  uVar3 = uVar2 + param_1[8];
  uVar4 = uVar3 + param_1[6];
  uVar5 = uVar4 + param_1[10];
  uVar6 = uVar5 + param_1[0xc];
  uVar7 = uVar6 + param_1[0xe];
  uVar8 = uVar7 - *param_2;
  uVar9 = uVar8 - param_2[2];
  uVar10 = uVar9 - param_2[4];
  uVar11 = uVar10 - param_2[8];
  uVar12 = uVar11 - param_2[6];
  uVar13 = uVar12 - param_2[10];
  uVar14 = uVar13 - param_2[0xc];
  return CONCAT44(((((((((((((((((param_1[3] + param_1[1] + (uint)CARRY4(param_1[2],*param_1) +
                                  param_1[5] + (uint)CARRY4(uVar1,param_1[4]) + param_1[9] +
                                  (uint)CARRY4(uVar2,param_1[8]) + param_1[7] +
                                  (uint)CARRY4(uVar3,param_1[6]) + param_1[0xb] +
                                  (uint)CARRY4(uVar4,param_1[10]) + param_1[0xd] +
                                  (uint)CARRY4(uVar5,param_1[0xc]) + param_1[0xf] +
                                 (uint)CARRY4(uVar6,param_1[0xe])) - param_2[1]) -
                               (uint)(uVar7 < *param_2)) - param_2[3]) - (uint)(uVar8 < param_2[2]))
                            - param_2[5]) - (uint)(uVar9 < param_2[4])) - param_2[9]) -
                         (uint)(uVar10 < param_2[8])) - param_2[7]) - (uint)(uVar11 < param_2[6])) -
                      param_2[0xb]) - (uint)(uVar12 < param_2[10])) - param_2[0xd]) -
                   (uint)(uVar13 < param_2[0xc])) - param_2[0xf]) - (uint)(uVar14 < param_2[0xe]),
                  uVar14 - param_2[0xe]);
}
