// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xfffffffe。
// 名称：FUN_00153b84
// 地址：0x153b84
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00153b84(short *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  param_3 = param_3 & 0xfffffffe;
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar5 = param_2[1];
  *param_1 = (short)*param_2 + *param_1;
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  param_1[1] = (short)uVar5 + param_1[1];
  param_1[2] = (short)uVar6 + param_1[2];
  uVar6 = param_2[4];
  iVar4 = param_3 * 3;
  param_1[3] = (short)uVar7 + param_1[3];
  uVar5 = param_2[5];
  *(short *)((int)param_1 + param_3) = (short)uVar6 + *(short *)((int)param_1 + param_3);
  *(short *)((int)param_1 + param_3 + 2) = (short)uVar5 + *(short *)((int)param_1 + param_3 + 2);
  uVar5 = param_2[7];
  *(short *)((int)param_1 + param_3 + 4) =
       *(short *)((int)param_1 + param_3 + 4) + (short)param_2[6];
  uVar6 = param_2[8];
  *(short *)((int)param_1 + param_3 + 6) = *(short *)((int)param_1 + param_3 + 6) + (short)uVar5;
  param_1[param_3] = (short)uVar6 + param_1[param_3];
  param_1[param_3 + 1] = (short)param_2[9] + param_1[param_3 + 1];
  param_1[param_3 + 2] = (short)param_2[10] + param_1[param_3 + 2];
  param_1[param_3 + 3] = (short)param_2[0xb] + param_1[param_3 + 3];
  *(short *)((int)param_1 + param_3 * 3) =
       (short)param_2[0xc] + *(short *)((int)param_1 + param_3 * 3);
  uVar5 = param_2[0xe];
  uVar6 = param_2[0xf];
  *(short *)((int)param_1 + iVar4 + 2) = *(short *)((int)param_1 + iVar4 + 2) + (short)param_2[0xd];
  *(short *)((int)param_1 + iVar4 + 4) = (short)uVar5 + *(short *)((int)param_1 + iVar4 + 4);
  *(short *)((int)param_1 + iVar4 + 6) = (short)uVar6 + *(short *)((int)param_1 + iVar4 + 6);
  *param_2 = 0;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  param_2[4] = 0;
  param_2[5] = uVar1;
  param_2[6] = uVar2;
  param_2[7] = uVar3;
  param_2[8] = 0;
  param_2[9] = uVar1;
  param_2[10] = uVar2;
  param_2[0xb] = uVar3;
  param_2[0xc] = 0;
  param_2[0xd] = uVar1;
  param_2[0xe] = uVar2;
  param_2[0xf] = uVar3;
  return;
}
