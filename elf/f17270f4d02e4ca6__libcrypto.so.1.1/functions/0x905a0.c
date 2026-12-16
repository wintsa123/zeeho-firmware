// 功能：实现 BN_consttime_swap：复制、移动或整理数据；操作全局量 LAB_000906a6、LAB_00090694，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：BN_consttime_swap
// 地址：0x905a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_consttime_swap(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  uVar1 = 0xffffffff - (param_1 + -1 >> 0x1f);
  uVar10 = param_2[3];
  uVar7 = param_3[3];
  uVar4 = (param_3[1] ^ param_2[1]) & uVar1;
  param_2[1] = param_2[1] ^ uVar4;
  uVar7 = (uVar7 ^ uVar10) & uVar1;
  uVar11 = param_2[4];
  param_3[1] = uVar4 ^ param_3[1];
  uVar4 = param_3[4];
  param_2[3] = uVar10 ^ uVar7;
  uVar4 = (uVar4 ^ uVar11) & uVar1 & 4;
  param_3[3] = uVar7 ^ param_3[3];
  param_2[4] = uVar11 ^ uVar4;
  puVar2 = (uint *)*param_2;
  param_3[4] = uVar4 ^ param_3[4];
  switch(param_4) {
  case 1:
    puVar3 = (uint *)*param_3;
    goto LAB_000906a6;
  case 2:
    puVar3 = (uint *)*param_3;
    goto LAB_00090694;
  case 3:
    puVar3 = (uint *)*param_3;
    goto LAB_00090682;
  case 4:
    puVar3 = (uint *)*param_3;
    goto LAB_00090670;
  case 5:
    puVar3 = (uint *)*param_3;
    goto LAB_0009065e;
  case 6:
    puVar3 = (uint *)*param_3;
    goto LAB_0009064c;
  case 7:
    puVar3 = (uint *)*param_3;
    goto LAB_0009063a;
  case 8:
    puVar3 = (uint *)*param_3;
    goto LAB_00090628;
  case 9:
    puVar3 = (uint *)*param_3;
    goto LAB_00090616;
  case 10:
switchD_000905f0_caseD_a:
    puVar3 = (uint *)*param_3;
    break;
  default:
    if (param_4 < 0xb) goto switchD_000905f0_caseD_a;
    puVar3 = (uint *)*param_3;
    puVar6 = puVar2 + 10;
    puVar5 = puVar3 + 10;
    if (param_4 - 0xbU < 3 || puVar5 < puVar2 + 0xe && puVar6 < puVar3 + 0xe) {
      puVar5 = puVar3 + 9;
      do {
        puVar5 = puVar5 + 1;
        uVar4 = (*puVar5 ^ *puVar6) & uVar1;
        puVar8 = puVar6 + 1;
        *puVar6 = *puVar6 ^ uVar4;
        *puVar5 = uVar4 ^ *puVar5;
        puVar6 = puVar8;
      } while (puVar2 + param_4 != puVar8);
    }
    else {
      uVar4 = param_4 - 10;
      puVar8 = puVar5 + (uVar4 & 0xfffffffc);
      do {
        uVar7 = (*puVar5 ^ *puVar6) & uVar1;
        uVar10 = (puVar5[1] ^ puVar6[1]) & uVar1;
        uVar11 = (puVar5[2] ^ puVar6[2]) & uVar1;
        uVar12 = (puVar5[3] ^ puVar6[3]) & uVar1;
        *puVar6 = uVar7 ^ *puVar6;
        puVar6[1] = uVar10 ^ puVar6[1];
        puVar6[2] = uVar11 ^ puVar6[2];
        puVar6[3] = uVar12 ^ puVar6[3];
        puVar6 = puVar6 + 4;
        *puVar5 = *puVar5 ^ uVar7;
        puVar5[1] = puVar5[1] ^ uVar10;
        puVar5[2] = puVar5[2] ^ uVar11;
        puVar5[3] = puVar5[3] ^ uVar12;
        puVar5 = puVar5 + 4;
      } while (puVar5 != puVar8);
      uVar7 = uVar4 & 0xfffffffc;
      iVar9 = uVar7 + 10;
      if (uVar7 != uVar4) {
        uVar4 = (puVar2[iVar9] ^ puVar3[iVar9]) & uVar1;
        puVar2[iVar9] = puVar2[iVar9] ^ uVar4;
        puVar3[iVar9] = puVar3[iVar9] ^ uVar4;
        if ((int)(uVar7 + 0xb) < param_4) {
          uVar4 = (puVar3[uVar7 + 0xb] ^ puVar2[uVar7 + 0xb]) & uVar1;
          puVar2[uVar7 + 0xb] = puVar2[uVar7 + 0xb] ^ uVar4;
          puVar3[uVar7 + 0xb] = uVar4 ^ puVar3[uVar7 + 0xb];
          if ((int)(uVar7 + 0xc) < param_4) {
            uVar4 = (puVar3[uVar7 + 0xc] ^ puVar2[uVar7 + 0xc]) & uVar1;
            puVar2[uVar7 + 0xc] = puVar2[uVar7 + 0xc] ^ uVar4;
            puVar3[uVar7 + 0xc] = uVar4 ^ puVar3[uVar7 + 0xc];
          }
        }
      }
    }
  }
  uVar4 = (puVar3[9] ^ puVar2[9]) & uVar1;
  puVar2[9] = puVar2[9] ^ uVar4;
  puVar3[9] = uVar4 ^ puVar3[9];
LAB_00090616:
  uVar4 = (puVar3[8] ^ puVar2[8]) & uVar1;
  puVar2[8] = puVar2[8] ^ uVar4;
  puVar3[8] = uVar4 ^ puVar3[8];
LAB_00090628:
  uVar4 = (puVar3[7] ^ puVar2[7]) & uVar1;
  puVar2[7] = puVar2[7] ^ uVar4;
  puVar3[7] = uVar4 ^ puVar3[7];
LAB_0009063a:
  uVar4 = (puVar3[6] ^ puVar2[6]) & uVar1;
  puVar2[6] = puVar2[6] ^ uVar4;
  puVar3[6] = uVar4 ^ puVar3[6];
LAB_0009064c:
  uVar4 = (puVar3[5] ^ puVar2[5]) & uVar1;
  puVar2[5] = puVar2[5] ^ uVar4;
  puVar3[5] = uVar4 ^ puVar3[5];
LAB_0009065e:
  uVar4 = (puVar3[4] ^ puVar2[4]) & uVar1;
  puVar2[4] = puVar2[4] ^ uVar4;
  puVar3[4] = uVar4 ^ puVar3[4];
LAB_00090670:
  uVar4 = (puVar3[3] ^ puVar2[3]) & uVar1;
  puVar2[3] = puVar2[3] ^ uVar4;
  puVar3[3] = uVar4 ^ puVar3[3];
LAB_00090682:
  uVar4 = (puVar3[2] ^ puVar2[2]) & uVar1;
  puVar2[2] = puVar2[2] ^ uVar4;
  puVar3[2] = uVar4 ^ puVar3[2];
LAB_00090694:
  uVar4 = (puVar3[1] ^ puVar2[1]) & uVar1;
  puVar2[1] = puVar2[1] ^ uVar4;
  puVar3[1] = uVar4 ^ puVar3[1];
LAB_000906a6:
  uVar1 = uVar1 & (*puVar3 ^ *puVar2);
  *puVar2 = *puVar2 ^ uVar1;
  *puVar3 = uVar1 ^ *puVar3;
  return;
}
