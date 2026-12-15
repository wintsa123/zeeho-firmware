// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b0f4，操作全局量 LAB_0008fb08、LAB_0008fb5c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0008fa78
// 地址：0x8fa78
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_0008fa78(int *param_1,undefined1 *param_2)

{
  int iVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  uVar7 = 0;
  uVar5 = *(uint *)(*param_1 + 0x454);
  if (uVar5 < 0xf) {
    uVar5 = 0xf;
  }
  uVar6 = uVar5 & 0xff;
  pbVar4 = param_2 + 2;
  *param_2 = 0x7f;
  param_2[1] = (char)uVar5;
  do {
    uVar5 = uVar7 & 0xff;
    if (uVar6 <= uVar5) {
      pcVar3 = param_2 + uVar6 + 1;
      while( true ) {
        if (uVar6 == 0) {
          return param_2;
        }
        if (*pcVar3 != '\0') break;
        uVar5 = uVar6 - 1;
        uVar6 = uVar5 & 0xff;
        param_2[1] = (char)uVar5;
        pcVar3 = pcVar3 + -1;
      }
      return param_2 + uVar6 + 2;
    }
    *pbVar4 = 0;
    switch(uVar5) {
    case 0:
      if (*(int *)(param_1[1] + 0x130) != 0) {
        *pbVar4 = 1;
      }
      if ((*(uint *)(*param_1 + 0x438) & 0x80000000) != 0) {
        bVar2 = *pbVar4 | 4;
LAB_0008fb08:
        *pbVar4 = bVar2;
      }
      break;
    case 1:
      if (*(int *)(param_1[2] + 0x4c4) != 0) {
        *pbVar4 = 0x10;
      }
      if (*(int *)(param_1[2] + 0x5e0) != 0) {
        bVar2 = *pbVar4 | 0x20;
        goto LAB_0008fb08;
      }
      break;
    case 2:
      if (*(int *)(param_1[2] + 0x400) != 0) {
        *pbVar4 = 2;
      }
      if (*(int *)(param_1[2] + 0x408) != 0) {
        bVar2 = *pbVar4 | 8;
        goto LAB_0008fb08;
      }
      break;
    case 3:
      if (*(int *)(param_1[2] + 0x3f8) == 2) {
        *pbVar4 = 8;
      }
      if (*(int *)(param_1[2] + 0x40c) != 0) {
LAB_0008fb5c:
        bVar2 = *pbVar4 | 0x80;
        goto LAB_0008fb08;
      }
      break;
    case 4:
      if (*(int *)(param_1[2] + 0x4bc) != 0) {
        *pbVar4 = 1;
      }
      if (*(int *)(param_1[2] + 0x3f0) << 0x1f < 0) {
        *pbVar4 = *pbVar4 | 0x40;
      }
      if (*(int *)(param_1[2] + 0x3f0) << 0x1e < 0) goto LAB_0008fb5c;
      break;
    case 5:
      if (*(int *)(param_1[2] + 0x4cc) != 0) {
        *pbVar4 = 0x40;
      }
      break;
    case 6:
      if ((int)((uint)*(byte *)(param_1[2] + 0x108) << 0x1e) < 0) {
        *pbVar4 = 1;
      }
      break;
    case 8:
      if (*(int *)(param_1[2] + 0x5a8) == 0) {
        bVar2 = 0;
      }
      else {
        bVar2 = 0x40;
      }
      *pbVar4 = bVar2;
      if (*(int *)(param_1[2] + 0x5ac) != 0) {
        *pbVar4 = bVar2 | 0x80;
      }
      break;
    case 10:
      if (((*(int *)(param_1[2] + 0x178) != 0) && ((*(uint *)(param_1[2] + 0x180) & 0xc00) != 0)) &&
         (iVar1 = FUN_0008b0f4(), iVar1 != 0)) {
        if (iVar1 == 2) {
          bVar2 = *pbVar4 | 6;
        }
        else {
          bVar2 = *pbVar4 | 2;
        }
        *pbVar4 = bVar2;
      }
      if ((*(int *)(param_1[2] + 0x18c) != 0) && ((*(uint *)(*param_1 + 0x43c) & 0x40000000) != 0))
      {
        bVar2 = *pbVar4 | 0x10;
        goto LAB_0008fb08;
      }
    }
    if (uVar7 < *(uint *)(*param_1 + 0x454)) {
      bVar2 = *pbVar4 & ~*(byte *)(*(int *)(*param_1 + 0x450) + uVar7);
      *pbVar4 = bVar2;
      *pbVar4 = bVar2 | *(byte *)(*(int *)(*param_1 + 0x44c) + uVar7);
    }
    if (uVar5 < 0xf) {
      bVar2 = *pbVar4 & ~*(byte *)(param_1[2] + uVar7 + 0x654);
      *pbVar4 = bVar2;
      *pbVar4 = bVar2 | *(byte *)(param_1[2] + uVar7 + 0x663);
    }
    pbVar4 = pbVar4 + 1;
    uVar7 = uVar7 + 1;
  } while( true );
}
