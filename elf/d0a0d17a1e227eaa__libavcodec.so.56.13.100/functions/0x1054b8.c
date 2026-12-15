// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x16a、0x325、0x3b7。
// 名称：FUN_001054b8
// 地址：0x1054b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001054b8(short *param_1,int *param_2,int *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;

  sVar9 = *param_1;
  sVar1 = param_1[1];
  *param_2 = 0;
  *param_3 = sVar9 * 3;
  sVar5 = param_1[4];
  sVar6 = param_1[6];
  sVar9 = param_1[2];
  sVar7 = param_1[3];
  sVar2 = param_1[5];
  sVar3 = param_1[7];
  sVar4 = param_1[8];
  *param_2 = sVar1 * -0xb + *param_2;
  sVar1 = param_1[9];
  *param_3 = sVar9 * -0xb + *param_3;
  sVar9 = param_1[10];
  *param_2 = sVar7 * 0x35 + *param_2;
  *param_3 = sVar5 * 0xc + *param_3;
  *param_2 = sVar2 * -0x9c + *param_2;
  *param_3 = sVar6 * 0x20 + *param_3;
  *param_2 = sVar3 * 0x16a + *param_2;
  *param_3 = sVar4 * -0xd2 + *param_3;
  sVar5 = param_1[0xd];
  sVar2 = param_1[0xe];
  sVar3 = param_1[0xc];
  sVar4 = param_1[0xf];
  *param_2 = sVar1 * -0x325 + *param_2;
  *param_3 = sVar9 * 0x3b7 + *param_3;
  *param_2 = param_1[0xb] * 0xf24 + *param_2;
  sVar1 = param_1[0x10];
  sVar6 = param_1[0x13];
  *param_3 = sVar3 * 0xf24 + *param_3;
  sVar7 = param_1[0x11];
  sVar9 = param_1[0x12];
  sVar8 = param_1[0x14];
  *param_2 = sVar5 * 0x3b7 + *param_2;
  sVar3 = param_1[0x15];
  *param_3 = sVar2 * -0x325 + *param_3;
  *param_2 = sVar4 * -0xd2 + *param_2;
  *param_3 = sVar1 * 0x16a + *param_3;
  *param_2 = sVar7 * 0x20 + *param_2;
  *param_3 = sVar9 * -0x9c + *param_3;
  *param_2 = sVar6 * 0xc + *param_2;
  sVar1 = param_1[0x16];
  *param_3 = sVar8 * 0x35 + *param_3;
  sVar9 = param_1[0x17];
  *param_2 = sVar3 * -0xb + *param_2;
  *param_3 = sVar1 * -0xb + *param_3;
  *param_2 = sVar9 * 3 + *param_2;
  return;
}
