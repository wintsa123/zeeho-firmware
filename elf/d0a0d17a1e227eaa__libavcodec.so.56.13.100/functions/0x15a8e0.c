// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x7f7f7f7f。
// 名称：FUN_0015a8e0
// 地址：0x15a8e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015a8e0(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar1 = param_2 * 2;
  iVar2 = param_2 * 3;
  *param_1 = 0x7f7f7f7f;
  param_1[1] = 0x7f7f7f7f;
  iVar3 = param_2 * 5;
  param_1[2] = 0x7f7f7f7f;
  iVar4 = param_2 * 6;
  param_1[3] = 0x7f7f7f7f;
  iVar5 = param_2 * 7;
  *(undefined4 *)((int)param_1 + param_2) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + param_2 + 4) = 0x7f7f7f7f;
  iVar6 = param_2 * 9;
  *(undefined4 *)((int)param_1 + param_2 + 8) = 0x7f7f7f7f;
  iVar7 = param_2 * 10;
  *(undefined4 *)((int)param_1 + param_2 + 0xc) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + param_2 * 2) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar1 + 4) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar1 + 8) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar1 + 0xc) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + param_2 * 3) = 0x7f7f7f7f;
  iVar1 = param_2 * 0xb;
  *(undefined4 *)((int)param_1 + iVar2 + 4) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar2 + 8) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar2 + 0xc) = 0x7f7f7f7f;
  param_1[param_2] = 0x7f7f7f7f;
  param_1[param_2 + 1] = 0x7f7f7f7f;
  param_1[param_2 + 2] = 0x7f7f7f7f;
  param_1[param_2 + 3] = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + param_2 * 5) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar3 + 4) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar3 + 8) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar3 + 0xc) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + param_2 * 6) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar4 + 4) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar4 + 8) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar4 + 0xc) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + param_2 * 7) = 0x7f7f7f7f;
  iVar2 = param_2 * 0xd;
  *(undefined4 *)((int)param_1 + iVar5 + 4) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar5 + 8) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar5 + 0xc) = 0x7f7f7f7f;
  param_1[param_2 * 2] = 0x7f7f7f7f;
  param_1[param_2 * 2 + 1] = 0x7f7f7f7f;
  param_1[param_2 * 2 + 2] = 0x7f7f7f7f;
  param_1[param_2 * 2 + 3] = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + param_2 * 9) = 0x7f7f7f7f;
  iVar3 = param_2 * 0xe;
  *(undefined4 *)((int)param_1 + iVar6 + 4) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar6 + 8) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar6 + 0xc) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + param_2 * 10) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar7 + 4) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar7 + 8) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar7 + 0xc) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + param_2 * 0xb) = 0x7f7f7f7f;
  iVar4 = param_2 * 0xf;
  *(undefined4 *)((int)param_1 + iVar1 + 4) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar1 + 8) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar1 + 0xc) = 0x7f7f7f7f;
  param_1[param_2 * 3] = 0x7f7f7f7f;
  param_1[param_2 * 3 + 1] = 0x7f7f7f7f;
  param_1[param_2 * 3 + 2] = 0x7f7f7f7f;
  param_1[param_2 * 3 + 3] = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + param_2 * 0xd) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar2 + 4) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar2 + 8) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar2 + 0xc) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + param_2 * 0xe) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar3 + 4) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar3 + 8) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar3 + 0xc) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + param_2 * 0xf) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar4 + 4) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar4 + 8) = 0x7f7f7f7f;
  *(undefined4 *)((int)param_1 + iVar4 + 0xc) = 0x7f7f7f7f;
  return;
}
