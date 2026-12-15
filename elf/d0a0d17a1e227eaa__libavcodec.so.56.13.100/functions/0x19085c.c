// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x7f7f7f7f。
// 名称：FUN_0019085c
// 地址：0x19085c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0019085c(uint *param_1,uint *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;

  *param_1 = (*param_2 | *param_1) - ((*param_1 ^ *param_2) >> 1 & 0x7f7f7f7f);
  param_1[1] = (param_1[1] | param_2[1]) - ((param_1[1] ^ param_2[1]) >> 1 & 0x7f7f7f7f);
  *(uint *)((int)param_1 + param_3) =
       (*(uint *)((int)param_1 + param_3) | *(uint *)((int)param_2 + param_3)) -
       ((*(uint *)((int)param_1 + param_3) ^ *(uint *)((int)param_2 + param_3)) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 + 4);
  uVar7 = *(uint *)((int)param_1 + param_3 + 4);
  *(uint *)((int)param_1 + param_3 + 4) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 * 2);
  uVar7 = *(uint *)((int)param_1 + param_3 * 2);
  *(uint *)((int)param_1 + param_3 * 2) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 * 2 + 4);
  uVar7 = *(uint *)((int)param_1 + param_3 * 2 + 4);
  *(uint *)((int)param_1 + param_3 * 2 + 4) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 * 3);
  uVar7 = *(uint *)((int)param_1 + param_3 * 3);
  *(uint *)((int)param_1 + param_3 * 3) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 * 3 + 4);
  uVar7 = *(uint *)((int)param_1 + param_3 * 3 + 4);
  *(uint *)((int)param_1 + param_3 * 3 + 4) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  param_1[param_3] =
       (param_1[param_3] | param_2[param_3]) -
       ((param_1[param_3] ^ param_2[param_3]) >> 1 & 0x7f7f7f7f);
  param_1[param_3 + 1] =
       (param_1[param_3 + 1] | param_2[param_3 + 1]) -
       ((param_1[param_3 + 1] ^ param_2[param_3 + 1]) >> 1 & 0x7f7f7f7f);
  uVar7 = *(uint *)((int)param_1 + param_3 * 5);
  uVar8 = *(uint *)((int)param_2 + param_3 * 5);
  *(uint *)((int)param_1 + param_3 * 5) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 * 5 + 4);
  uVar7 = *(uint *)((int)param_1 + param_3 * 5 + 4);
  *(uint *)((int)param_1 + param_3 * 5 + 4) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 * 6);
  uVar7 = *(uint *)((int)param_1 + param_3 * 6);
  *(uint *)((int)param_1 + param_3 * 6) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 * 6 + 4);
  uVar7 = *(uint *)((int)param_1 + param_3 * 6 + 4);
  *(uint *)((int)param_1 + param_3 * 6 + 4) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 * 7);
  uVar7 = *(uint *)((int)param_1 + param_3 * 7);
  *(uint *)((int)param_1 + param_3 * 7) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 * 7 + 4);
  uVar7 = *(uint *)((int)param_1 + param_3 * 7 + 4);
  *(uint *)((int)param_1 + param_3 * 7 + 4) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  param_1[param_3 * 2] =
       (param_1[param_3 * 2] | param_2[param_3 * 2]) -
       ((param_1[param_3 * 2] ^ param_2[param_3 * 2]) >> 1 & 0x7f7f7f7f);
  param_1[param_3 * 2 + 1] =
       (param_1[param_3 * 2 + 1] | param_2[param_3 * 2 + 1]) -
       ((param_1[param_3 * 2 + 1] ^ param_2[param_3 * 2 + 1]) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 * 9);
  uVar7 = *(uint *)((int)param_1 + param_3 * 9);
  *(uint *)((int)param_1 + param_3 * 9) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 * 9 + 4);
  uVar7 = *(uint *)((int)param_1 + param_3 * 9 + 4);
  *(uint *)((int)param_1 + param_3 * 9 + 4) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 * 10);
  uVar7 = *(uint *)((int)param_1 + param_3 * 10);
  *(uint *)((int)param_1 + param_3 * 10) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar7 = *(uint *)((int)param_1 + param_3 * 10 + 4);
  uVar8 = *(uint *)((int)param_2 + param_3 * 10 + 4);
  *(uint *)((int)param_1 + param_3 * 10 + 4) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f)
  ;
  uVar8 = *(uint *)((int)param_2 + param_3 * 0xb);
  uVar7 = *(uint *)((int)param_1 + param_3 * 0xb);
  *(uint *)((int)param_1 + param_3 * 0xb) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 * 0xb + 4);
  uVar7 = *(uint *)((int)param_1 + param_3 * 0xb + 4);
  *(uint *)((int)param_1 + param_3 * 0xb + 4) =
       (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  param_1[param_3 * 3] =
       (param_1[param_3 * 3] | param_2[param_3 * 3]) -
       ((param_1[param_3 * 3] ^ param_2[param_3 * 3]) >> 1 & 0x7f7f7f7f);
  param_1[param_3 * 3 + 1] =
       (param_1[param_3 * 3 + 1] | param_2[param_3 * 3 + 1]) -
       ((param_1[param_3 * 3 + 1] ^ param_2[param_3 * 3 + 1]) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 * 0xd);
  uVar7 = *(uint *)((int)param_1 + param_3 * 0xd);
  *(uint *)((int)param_1 + param_3 * 0xd) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 * 0xd + 4);
  uVar7 = *(uint *)((int)param_1 + param_3 * 0xd + 4);
  *(uint *)((int)param_1 + param_3 * 0xd + 4) =
       (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 * 0xe);
  uVar7 = *(uint *)((int)param_1 + param_3 * 0xe);
  *(uint *)((int)param_1 + param_3 * 0xe) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 * 0xe + 4);
  uVar7 = *(uint *)((int)param_1 + param_3 * 0xe + 4);
  *(uint *)((int)param_1 + param_3 * 0xe + 4) =
       (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 * 0xf);
  iVar9 = param_3 + 8;
  uVar7 = *(uint *)((int)param_1 + param_3 * 0xf);
  *(uint *)((int)param_1 + param_3 * 0xf) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 * 0xf + 4);
  uVar7 = *(uint *)((int)param_1 + param_3 * 0xf + 4);
  iVar1 = param_3 + iVar9;
  *(uint *)((int)param_1 + param_3 * 0xf + 4) =
       (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  iVar2 = param_3 + iVar9;
  param_1[2] = (param_2[2] | param_1[2]) - ((param_2[2] ^ param_1[2]) >> 1 & 0x7f7f7f7f);
  param_1[3] = (param_2[3] | param_1[3]) - ((param_2[3] ^ param_1[3]) >> 1 & 0x7f7f7f7f);
  iVar3 = param_3 + iVar1;
  *(uint *)((int)param_1 + iVar9) =
       (*(uint *)((int)param_1 + iVar9) | *(uint *)((int)param_2 + iVar9)) -
       ((*(uint *)((int)param_1 + iVar9) ^ *(uint *)((int)param_2 + iVar9)) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 + 0xc);
  iVar4 = param_3 + iVar2;
  uVar7 = *(uint *)((int)param_1 + param_3 + 0xc);
  iVar5 = param_3 + iVar3;
  *(uint *)((int)param_1 + param_3 + 0xc) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 + iVar9);
  iVar6 = param_3 + iVar4;
  uVar7 = *(uint *)((int)param_1 + param_3 + iVar9);
  *(uint *)((int)param_1 + param_3 + iVar9) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + iVar1 + 4);
  uVar7 = *(uint *)((int)param_1 + iVar2 + 4);
  *(uint *)((int)param_1 + iVar2 + 4) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 + iVar1);
  iVar1 = param_3 + iVar5;
  uVar7 = *(uint *)((int)param_1 + param_3 * 2 + iVar9);
  *(uint *)((int)param_1 + param_3 * 2 + iVar9) =
       (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + iVar3 + 4);
  iVar9 = param_3 + iVar6;
  uVar7 = *(uint *)((int)param_1 + iVar4 + 4);
  *(uint *)((int)param_1 + iVar4 + 4) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 + iVar3);
  iVar3 = param_3 + iVar1;
  uVar7 = *(uint *)((int)param_1 + param_3 * 2 + iVar2);
  *(uint *)((int)param_1 + param_3 * 2 + iVar2) =
       (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar7 = *(uint *)((int)param_1 + iVar6 + 4);
  iVar2 = param_3 + iVar9;
  uVar8 = *(uint *)((int)param_2 + iVar5 + 4);
  *(uint *)((int)param_1 + iVar6 + 4) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 + iVar5);
  iVar5 = param_3 + iVar3;
  uVar7 = *(uint *)((int)param_1 + param_3 * 2 + iVar4);
  *(uint *)((int)param_1 + param_3 * 2 + iVar4) =
       (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + iVar1 + 4);
  iVar4 = param_3 + iVar2;
  uVar7 = *(uint *)((int)param_1 + iVar9 + 4);
  *(uint *)((int)param_1 + iVar9 + 4) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar7 = *(uint *)((int)param_1 + param_3 * 2 + iVar6);
  uVar8 = *(uint *)((int)param_2 + param_3 + iVar1);
  iVar1 = param_3 + iVar5;
  *(uint *)((int)param_1 + param_3 * 2 + iVar6) =
       (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + iVar3 + 4);
  iVar6 = param_3 + iVar4;
  uVar7 = *(uint *)((int)param_1 + iVar2 + 4);
  *(uint *)((int)param_1 + iVar2 + 4) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 + iVar3);
  iVar3 = param_3 + iVar1;
  uVar7 = *(uint *)((int)param_1 + param_3 * 2 + iVar9);
  *(uint *)((int)param_1 + param_3 * 2 + iVar9) =
       (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + iVar5 + 4);
  iVar9 = param_3 + iVar6;
  uVar7 = *(uint *)((int)param_1 + iVar4 + 4);
  *(uint *)((int)param_1 + iVar4 + 4) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 + iVar5);
  iVar5 = param_3 + iVar3;
  uVar7 = *(uint *)((int)param_1 + param_3 * 2 + iVar2);
  *(uint *)((int)param_1 + param_3 * 2 + iVar2) =
       (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar7 = *(uint *)((int)param_1 + iVar6 + 4);
  iVar2 = param_3 + iVar9;
  uVar8 = *(uint *)((int)param_2 + iVar1 + 4);
  *(uint *)((int)param_1 + iVar6 + 4) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 + iVar1);
  iVar1 = param_3 + iVar5;
  uVar7 = *(uint *)((int)param_1 + param_3 * 2 + iVar4);
  *(uint *)((int)param_1 + param_3 * 2 + iVar4) =
       (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + iVar3 + 4);
  iVar4 = param_3 + iVar2;
  uVar7 = *(uint *)((int)param_1 + iVar9 + 4);
  *(uint *)((int)param_1 + iVar9 + 4) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar7 = *(uint *)((int)param_1 + param_3 * 2 + iVar6);
  uVar8 = *(uint *)((int)param_2 + param_3 + iVar3);
  iVar3 = param_3 + iVar1;
  *(uint *)((int)param_1 + param_3 * 2 + iVar6) =
       (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + iVar5 + 4);
  iVar6 = param_3 + iVar4;
  uVar7 = *(uint *)((int)param_1 + iVar2 + 4);
  *(uint *)((int)param_1 + iVar2 + 4) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 + iVar5);
  iVar5 = param_3 + iVar3;
  uVar7 = *(uint *)((int)param_1 + param_3 * 2 + iVar9);
  *(uint *)((int)param_1 + param_3 * 2 + iVar9) =
       (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + iVar1 + 4);
  iVar9 = param_3 + iVar6;
  uVar7 = *(uint *)((int)param_1 + iVar4 + 4);
  *(uint *)((int)param_1 + iVar4 + 4) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 + iVar1);
  iVar1 = param_3 + iVar5;
  uVar7 = *(uint *)((int)param_1 + param_3 * 2 + iVar2);
  *(uint *)((int)param_1 + param_3 * 2 + iVar2) =
       (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar7 = *(uint *)((int)param_1 + iVar6 + 4);
  iVar2 = param_3 + iVar9;
  uVar8 = *(uint *)((int)param_2 + iVar3 + 4);
  *(uint *)((int)param_1 + iVar6 + 4) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar8 = *(uint *)((int)param_2 + param_3 + iVar3);
  uVar7 = *(uint *)((int)param_1 + param_3 * 2 + iVar4);
  *(uint *)((int)param_1 + param_3 * 2 + iVar4) =
       (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar7 = *(uint *)((int)param_1 + iVar9 + 4);
  uVar8 = *(uint *)((int)param_2 + iVar5 + 4);
  *(uint *)((int)param_1 + iVar9 + 4) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar7 = *(uint *)((int)param_1 + param_3 * 2 + iVar6);
  uVar8 = *(uint *)((int)param_2 + param_3 + iVar5);
  *(uint *)((int)param_1 + param_3 * 2 + iVar6) =
       (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar7 = *(uint *)((int)param_1 + iVar2 + 4);
  uVar8 = *(uint *)((int)param_2 + iVar1 + 4);
  *(uint *)((int)param_1 + iVar2 + 4) = (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar7 = *(uint *)((int)param_1 + param_3 * 2 + iVar9);
  uVar8 = *(uint *)((int)param_2 + param_3 + iVar1);
  *(uint *)((int)param_1 + param_3 * 2 + iVar9) =
       (uVar7 | uVar8) - ((uVar7 ^ uVar8) >> 1 & 0x7f7f7f7f);
  uVar7 = *(uint *)((int)param_2 + param_3 + iVar1 + 4);
  uVar8 = *(uint *)((int)param_1 + param_3 + iVar2 + 4);
  *(uint *)((int)param_1 + param_3 + iVar2 + 4) =
       (uVar8 | uVar7) - ((uVar8 ^ uVar7) >> 1 & 0x7f7f7f7f);
  return;
}
