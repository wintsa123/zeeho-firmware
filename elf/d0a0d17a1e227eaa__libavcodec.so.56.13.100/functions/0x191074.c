// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x7f7f7f7f。
// 名称：FUN_00191074
// 地址：0x191074
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00191074(uint *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  *param_1 = (*param_2 | *param_1) - ((*param_2 ^ *param_1) >> 1 & 0x7f7f7f7f);
  param_1[1] = (param_1[1] | param_2[1]) - ((param_1[1] ^ param_2[1]) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3) =
       (*(uint *)((int)param_1 + param_3) | *(uint *)((int)param_2 + param_3)) -
       ((*(uint *)((int)param_1 + param_3) ^ *(uint *)((int)param_2 + param_3)) >> 1 & 0x7f7f7f7f);
  uVar2 = *(uint *)((int)param_2 + param_3 + 4);
  uVar1 = *(uint *)((int)param_1 + param_3 + 4);
  *(uint *)((int)param_1 + param_3 + 4) = (uVar1 | uVar2) - ((uVar1 ^ uVar2) >> 1 & 0x7f7f7f7f);
  uVar1 = *(uint *)((int)param_1 + param_3 * 2);
  uVar2 = *(uint *)((int)param_2 + param_3 * 2);
  *(uint *)((int)param_1 + param_3 * 2) = (uVar1 | uVar2) - ((uVar1 ^ uVar2) >> 1 & 0x7f7f7f7f);
  uVar1 = *(uint *)((int)param_1 + param_3 * 2 + 4);
  uVar2 = *(uint *)((int)param_2 + param_3 * 2 + 4);
  *(uint *)((int)param_1 + param_3 * 2 + 4) = (uVar1 | uVar2) - ((uVar1 ^ uVar2) >> 1 & 0x7f7f7f7f);
  uVar2 = *(uint *)((int)param_2 + param_3 * 3);
  uVar1 = *(uint *)((int)param_1 + param_3 * 3);
  *(uint *)((int)param_1 + param_3 * 3) = (uVar1 | uVar2) - ((uVar1 ^ uVar2) >> 1 & 0x7f7f7f7f);
  uVar2 = *(uint *)((int)param_2 + param_3 * 3 + 4);
  uVar1 = *(uint *)((int)param_1 + param_3 * 3 + 4);
  *(uint *)((int)param_1 + param_3 * 3 + 4) = (uVar1 | uVar2) - ((uVar1 ^ uVar2) >> 1 & 0x7f7f7f7f);
  param_1[param_3] =
       (param_1[param_3] | param_2[param_3]) -
       ((param_1[param_3] ^ param_2[param_3]) >> 1 & 0x7f7f7f7f);
  param_1[param_3 + 1] =
       (param_1[param_3 + 1] | param_2[param_3 + 1]) -
       ((param_1[param_3 + 1] ^ param_2[param_3 + 1]) >> 1 & 0x7f7f7f7f);
  uVar1 = *(uint *)((int)param_1 + param_3 * 5);
  uVar2 = *(uint *)((int)param_2 + param_3 * 5);
  *(uint *)((int)param_1 + param_3 * 5) = (uVar1 | uVar2) - ((uVar1 ^ uVar2) >> 1 & 0x7f7f7f7f);
  uVar2 = *(uint *)((int)param_2 + param_3 * 5 + 4);
  uVar1 = *(uint *)((int)param_1 + param_3 * 5 + 4);
  *(uint *)((int)param_1 + param_3 * 5 + 4) = (uVar1 | uVar2) - ((uVar1 ^ uVar2) >> 1 & 0x7f7f7f7f);
  uVar2 = *(uint *)((int)param_2 + param_3 * 6);
  uVar1 = *(uint *)((int)param_1 + param_3 * 6);
  *(uint *)((int)param_1 + param_3 * 6) = (uVar1 | uVar2) - ((uVar1 ^ uVar2) >> 1 & 0x7f7f7f7f);
  uVar1 = *(uint *)((int)param_1 + param_3 * 6 + 4);
  uVar2 = *(uint *)((int)param_2 + param_3 * 6 + 4);
  *(uint *)((int)param_1 + param_3 * 6 + 4) = (uVar1 | uVar2) - ((uVar1 ^ uVar2) >> 1 & 0x7f7f7f7f);
  uVar1 = *(uint *)((int)param_1 + param_3 * 7);
  uVar2 = *(uint *)((int)param_2 + param_3 * 7);
  *(uint *)((int)param_1 + param_3 * 7) = (uVar1 | uVar2) - ((uVar1 ^ uVar2) >> 1 & 0x7f7f7f7f);
  uVar1 = *(uint *)((int)param_2 + param_3 * 7 + 4);
  uVar2 = *(uint *)((int)param_1 + param_3 * 7 + 4);
  *(uint *)((int)param_1 + param_3 * 7 + 4) = (uVar2 | uVar1) - ((uVar2 ^ uVar1) >> 1 & 0x7f7f7f7f);
  return;
}
