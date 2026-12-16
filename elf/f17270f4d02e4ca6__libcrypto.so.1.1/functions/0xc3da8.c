// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、CARRY4、VectorUnsignedFixedToFloat、VectorShiftLeft、SUB168，读写参数对象字段。
// 名称：FUN_000c3da8
// 地址：0xc3da8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000c3da8(undefined1 (*param_1) [16],uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];

  uVar1 = *param_2;
  uVar6 = (int)(uVar1 << 0x1f) >> 0x1f;
  *(uint *)*param_1 = uVar1 + (uVar6 & 0xab5844f3);
  uVar2 = param_2[1];
  uVar1 = (uint)CARRY4(uVar6 & 0xab5844f3,uVar1);
  uVar3 = (uVar6 & 0x2378c292) + uVar2;
  *(uint *)(*param_1 + 4) = uVar3 + uVar1;
  uVar2 = (uint)CARRY4(uVar6 & 0x2378c292,uVar2) + (uint)CARRY4(uVar3,uVar1);
  uVar1 = param_2[2];
  uVar3 = (uVar6 & 0x8dc58f55) + uVar1;
  *(uint *)(*param_1 + 8) = uVar3 + uVar2;
  uVar3 = (uint)CARRY4(uVar6 & 0x8dc58f55,uVar1) + (uint)CARRY4(uVar3,uVar2);
  uVar1 = (uVar6 & 0x216cc272) + param_2[3];
  uVar2 = (uint)CARRY4(uVar6 & 0x216cc272,param_2[3]) + (uint)CARRY4(uVar1,uVar3);
  *(uint *)(*param_1 + 0xc) = uVar1 + uVar3;
  uVar1 = param_2[4];
  uVar5 = (uVar6 & 0xaed63690) + uVar1;
  *(uint *)param_1[1] = uVar2 + uVar5;
  uVar3 = param_2[5];
  uVar1 = (uint)CARRY4(uVar6 & 0xaed63690,uVar1) + (uint)CARRY4(uVar2,uVar5);
  uVar5 = (uVar6 & 0xc44edb49) + uVar3;
  *(uint *)(param_1[1] + 4) = uVar1 + uVar5;
  uVar2 = param_2[6];
  uVar1 = (uint)CARRY4(uVar6 & 0xc44edb49,uVar3) + (uint)CARRY4(uVar1,uVar5);
  uVar3 = (uVar6 & 0x7cca23e9) + uVar2;
  *(uint *)(param_1[1] + 8) = uVar1 + uVar3;
  uVar1 = (uint)CARRY4(uVar6 & 0x7cca23e9,uVar2) + (uint)CARRY4(uVar1,uVar3);
  uVar2 = param_2[7] + uVar6;
  uVar3 = (uint)CARRY4(param_2[7],uVar6) + (uint)CARRY4(uVar2,uVar1);
  *(uint *)(param_1[1] + 0xc) = uVar2 + uVar1;
  uVar1 = param_2[8] + uVar6;
  auVar7 = *param_1;
  uVar2 = (uint)CARRY4(param_2[8],uVar6) + (uint)CARRY4(uVar1,uVar3);
  *(uint *)param_1[2] = uVar1 + uVar3;
  uVar1 = param_2[9] + uVar6;
  auVar8 = VectorUnsignedFixedToFloat(auVar7,1);
  uVar3 = (uint)CARRY4(param_2[9],uVar6) + (uint)CARRY4(uVar1,uVar2);
  *(uint *)(param_1[2] + 4) = uVar1 + uVar2;
  uVar1 = param_2[10] + uVar6;
  uVar2 = (uint)CARRY4(param_2[10],uVar6) + (uint)CARRY4(uVar1,uVar3);
  *(uint *)(param_1[2] + 8) = uVar1 + uVar3;
  uVar1 = param_2[0xb] + uVar6;
  uVar3 = (uint)CARRY4(param_2[0xb],uVar6) + (uint)CARRY4(uVar1,uVar2);
  *(uint *)(param_1[2] + 0xc) = uVar1 + uVar2;
  uVar1 = param_2[0xc];
  uVar2 = uVar1 + uVar6;
  *(uint *)param_1[3] = uVar2 + uVar3;
  uVar3 = (uint)CARRY4(uVar1,uVar6) + (uint)CARRY4(uVar2,uVar3);
  uVar1 = param_2[0xd];
  auVar7 = VectorShiftLeft(*(undefined1 (*) [16])(*param_1 + 4),0x1f,0x20,0);
  uVar5 = (uVar6 & 0x3fffffff) + uVar1;
  uVar4 = uVar5 + uVar3;
  *(longlong *)*param_1 = SUB168(auVar7 | auVar8,0);
  *(longlong *)(*param_1 + 8) = SUB168(auVar7 | auVar8,8);
  auVar7 = VectorUnsignedFixedToFloat(param_1[1],1);
  auVar8 = VectorShiftLeft(*(undefined1 (*) [16])(param_1[1] + 4),0x1f,0x20,0);
  *(longlong *)param_1[1] = SUB168(auVar7 | auVar8,0);
  *(longlong *)(param_1[1] + 8) = SUB168(auVar7 | auVar8,8);
  auVar8 = VectorShiftLeft(*(undefined1 (*) [16])(param_1[2] + 4),0x1f,0x20,0);
  auVar7 = VectorUnsignedFixedToFloat(param_1[2],1);
  *(longlong *)param_1[2] = SUB168(auVar7 | auVar8,0);
  *(longlong *)(param_1[2] + 8) = SUB168(auVar7 | auVar8,8);
  uVar2 = *(uint *)param_1[3];
  *(uint *)(param_1[3] + 4) =
       uVar4 >> 1 |
       ((uint)CARRY4(uVar6 & 0x3fffffff,uVar1) + (uint)CARRY4(uVar5,uVar3)) * -0x80000000;
  *(uint *)param_1[3] = uVar4 * -0x80000000 | uVar2 >> 1;
  return;
}
