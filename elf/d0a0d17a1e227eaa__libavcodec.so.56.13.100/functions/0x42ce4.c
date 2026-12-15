// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003a480，操作全局量 DAT_004a853c、DAT_004a30b0，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00042ce4
// 地址：0x42ce4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00042ce4(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  switch(*(int *)(param_1 + 0x16e8)) {
  case 1:
  case 2:
    *(undefined **)(param_1 + 0x744) = &DAT_004a853c;
    *(undefined **)(param_1 + 0x740) = &DAT_004a853c;
    break;
  case 3:
    if (*(int *)(param_1 + 0x2a4) == 0) {
      *(undefined **)(param_1 + 0x740) = &DAT_004a30b0;
      *(undefined **)(param_1 + 0x744) = &DAT_004a3090;
    }
    else {
      *(undefined **)(param_1 + 0x740) = &DAT_004aadfc;
      *(undefined **)(param_1 + 0x744) = &DAT_004aae1c;
    }
    break;
  case 4:
  case 5:
    *(undefined **)(param_1 + 0x740) = &DAT_004aae3c;
    *(undefined **)(param_1 + 0x744) = &DAT_004aae1c;
  default:
    if (3 < *(int *)(param_1 + 0x16e8)) {
LAB_00042d60:
      iVar6 = param_1 + 0x908;
      FUN_0003a480(iVar6,param_1 + 200,&DAT_004aad3c);
      FUN_0003a480(iVar6,param_1 + 0x14c,&DAT_004aad7c);
      FUN_0003a480(iVar6,param_1 + 0x1d0,&DAT_004aadbc);
      FUN_0003a480(iVar6,param_1 + 0x44,&DAT_004aacfc);
    }
    break;
  case 6:
    *(undefined **)(param_1 + 0x740) = &DAT_0057040c;
    *(undefined **)(param_1 + 0x744) = &DAT_0057040c;
    goto LAB_00042d60;
  }
  puVar1 = &DAT_00ac7ae0;
  if (DAT_00ac8adc == 0) {
    uVar2 = 0xffffff00;
    puVar5 = &DAT_00ac8b10;
    do {
      uVar4 = 0;
      for (iVar6 = (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f); iVar6 != 0;
          iVar6 = iVar6 >> 1) {
        uVar4 = uVar4 + 1;
      }
      uVar7 = uVar2;
      if ((int)uVar2 < 0) {
        uVar7 = -uVar2 ^ (1 << (uVar4 & 0xff)) - 1U;
      }
      uVar8 = (uint)(byte)(&DAT_004a3c9d)[uVar4 * 2];
      uVar3 = (1 << uVar8) - 1U ^ (uint)(byte)(&DAT_004a3c9c)[uVar4 * 2];
      if (uVar4 != 0) {
        uVar3 = uVar3 << (uVar4 & 0xff) | uVar7;
        uVar8 = uVar8 + uVar4;
        if (8 < (int)uVar4) {
          uVar8 = uVar8 + 1;
          uVar3 = uVar3 << 1 | 1;
        }
      }
      *puVar5 = uVar3;
      puVar5[1] = uVar8;
      uVar8 = (uint)(byte)(&DAT_004a3c81)[uVar4 * 2];
      uVar3 = (1 << uVar8) - 1U ^ (uint)(byte)(&DAT_004a3c80)[uVar4 * 2];
      if (uVar4 != 0) {
        uVar3 = uVar3 << (uVar4 & 0xff) | uVar7;
        uVar8 = uVar8 + uVar4;
        if (8 < (int)uVar4) {
          uVar8 = uVar8 + 1;
          uVar3 = uVar3 << 1 | 1;
        }
      }
      uVar2 = uVar2 + 1;
      *puVar1 = uVar3;
      puVar1[1] = uVar8;
      puVar5 = puVar5 + 2;
      puVar1 = puVar1 + 2;
    } while (uVar2 != 0x100);
  }
  return;
}
