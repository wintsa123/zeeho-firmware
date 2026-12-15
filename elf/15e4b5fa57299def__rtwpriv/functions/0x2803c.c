// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00028018，操作全局量 LAB_0002820c、LAB_00028202，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0002803c
// 地址：0x2803c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002803c(int param_1,uint param_2,uint param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;

  uVar7 = param_2;
  if ((int)param_2 < 0) {
    uVar7 = param_2 + 0xf;
  }
  iVar1 = (int)uVar7 >> 4;
  iVar3 = iVar1 * 0x10 + param_1;
  uVar7 = param_3;
  uVar4 = param_3;
  uVar5 = param_3;
  piVar9 = (int *)(iVar3 + iVar1 * -0x10);
  for (iVar8 = -iVar1; iVar8 != 0; iVar8 = iVar8 + 1) {
    param_3 = param_3 ^ ((uint)(*piVar9 * 0x239b961b) >> 0x11 | *piVar9 * -0x34f28000) * -0x54f16877
    ;
    param_3 = (uVar5 + (param_3 >> 0xd | param_3 << 0x13)) * 5 + 0x561ccd1b;
    uVar5 = uVar5 ^ ((uint)(piVar9[1] * -0x54f16877) >> 0x10 | piVar9[1] * -0x68770000) * 0x38b34ae5
    ;
    uVar5 = (uVar4 + (uVar5 >> 0xf | uVar5 << 0x11)) * 5 + 0xbcaa747;
    uVar4 = uVar4 ^ ((uint)(piVar9[2] * 0x38b34ae5) >> 0xf | piVar9[2] * -0x6a360000) * -0x5e1c746d;
    uVar4 = (uVar7 + (uVar4 >> 0x11 | uVar4 << 0xf)) * 5 + 0x96cd1c35;
    uVar7 = uVar7 ^ ((uint)(piVar9[3] * -0x5e1c746d) >> 0xe | piVar9[3] * 0x2e4c0000) * 0x239b961b;
    uVar7 = (param_3 + (uVar7 >> 0x13 | uVar7 << 0xd)) * 5 + 0x32ac3b17;
    piVar9 = piVar9 + 4;
  }
  switch(param_2 & 0xf) {
  case 1:
    uVar6 = 0;
    goto LAB_0002820c;
  case 2:
    uVar6 = 0;
    goto LAB_00028202;
  case 3:
    uVar6 = 0;
    goto LAB_000281f6;
  case 4:
    goto switchD_0002811a_caseD_4;
  case 5:
    uVar6 = 0;
    goto LAB_000281cc;
  case 6:
    uVar6 = 0;
    goto LAB_000281c0;
  case 7:
    uVar6 = 0;
    goto LAB_000281b4;
  case 8:
    goto switchD_0002811a_caseD_8;
  case 9:
    uVar6 = 0;
    goto LAB_0002818a;
  case 10:
    uVar6 = 0;
    goto LAB_0002817e;
  case 0xb:
    uVar6 = 0;
    goto LAB_00028172;
  case 0xc:
    goto switchD_0002811a_caseD_c;
  case 0xd:
    uVar6 = 0;
    goto LAB_00028148;
  case 0xe:
    uVar6 = 0;
    break;
  case 0xf:
    uVar6 = (uint)*(byte *)(iVar3 + 0xe) << 0x10;
    break;
  default:
    goto switchD_0002811a_default;
  }
  uVar6 = uVar6 | (uint)*(byte *)(iVar3 + 0xd) << 8;
LAB_00028148:
  uVar6 = uVar6 ^ *(byte *)(iVar3 + 0xc);
  uVar7 = (uVar6 * -0x5e1c746d >> 0xe | uVar6 * 0x2e4c0000) * 0x239b961b ^ uVar7;
switchD_0002811a_caseD_c:
  uVar6 = (uint)*(byte *)(iVar3 + 0xb) << 0x18;
LAB_00028172:
  uVar6 = uVar6 | (uint)*(byte *)(iVar3 + 10) << 0x10;
LAB_0002817e:
  uVar6 = uVar6 ^ (uint)*(byte *)(iVar3 + 9) << 8;
LAB_0002818a:
  uVar6 = uVar6 ^ *(byte *)(iVar3 + 8);
  uVar4 = (uVar6 * 0x38b34ae5 >> 0xf | uVar6 * -0x6a360000) * -0x5e1c746d ^ uVar4;
switchD_0002811a_caseD_8:
  uVar6 = (uint)*(byte *)(iVar3 + 7) << 0x18;
LAB_000281b4:
  uVar6 = uVar6 | (uint)*(byte *)(iVar3 + 6) << 0x10;
LAB_000281c0:
  uVar6 = uVar6 ^ (uint)*(byte *)(iVar3 + 5) << 8;
LAB_000281cc:
  uVar6 = uVar6 ^ *(byte *)(iVar3 + 4);
  uVar5 = (uVar6 * -0x54f16877 >> 0x10 | uVar6 * -0x68770000) * 0x38b34ae5 ^ uVar5;
switchD_0002811a_caseD_4:
  uVar6 = (uint)*(byte *)(iVar3 + 3) << 0x18;
LAB_000281f6:
  uVar6 = uVar6 | (uint)*(byte *)(iVar3 + 2) << 0x10;
LAB_00028202:
  uVar6 = uVar6 ^ (uint)*(byte *)(iVar3 + 1) << 8;
LAB_0002820c:
  uVar6 = uVar6 ^ *(byte *)(param_1 + iVar1 * 0x10);
  param_3 = (uVar6 * 0x239b961b >> 0x11 | uVar6 * -0x34f28000) * -0x54f16877 ^ param_3;
switchD_0002811a_default:
  iVar1 = (param_3 ^ param_2) + (uVar5 ^ param_2) + (uVar4 ^ param_2) + (param_2 ^ uVar7);
  iVar8 = FUN_00028018(iVar1);
  iVar3 = FUN_00028018((uVar5 ^ param_2) + iVar1);
  iVar2 = FUN_00028018((uVar4 ^ param_2) + iVar1);
  iVar1 = FUN_00028018(iVar1 + (param_2 ^ uVar7));
  iVar8 = iVar3 + iVar8 + iVar2 + iVar1;
  *param_4 = iVar8;
  param_4[1] = iVar8 + iVar3;
  param_4[2] = iVar8 + iVar2;
  param_4[3] = iVar1 + iVar8;
  return;
}
