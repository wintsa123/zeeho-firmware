// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a1fd0、FUN_001bc39c、FUN_003e7f94、memcpy，操作全局量 LAB_001bc69e、LAB_001bc656，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001bc478
// 地址：0x1bc478
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001bc478(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;

  iVar5 = *(int *)(param_1 + 0xb8);
  if (*(int *)(*(int *)(iVar5 + 0x684) + *(int *)(param_1 + 0xd8c) * 4) == param_2) {
    iVar5 = *(int *)(param_1 + 0x88);
    uVar4 = *(uint *)(iVar5 + 0xdc);
    uVar3 = *(int *)(iVar5 + 0xd4) + 1;
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    if (((-uVar3 & 7) != 0) && (uVar3 = uVar3 + (-uVar3 & 7), uVar4 <= uVar3)) {
      uVar3 = uVar4;
    }
    *(uint *)(iVar5 + 0xd4) = uVar3;
    iVar6 = *(int *)(iVar5 + 0xd8) - uVar3;
    iVar7 = iVar6 + 7;
    iVar6 = iVar6 + 0xe;
    if (-1 < iVar7) {
      iVar6 = iVar7;
    }
    uVar4 = uVar3 & ~((int)uVar3 >> 0x20);
    if ((int)uVar3 < 0) {
      uVar4 = uVar3 + 7;
    }
    FUN_000a1fd0(iVar5 + 0xe0,*(int *)(iVar5 + 0xcc) + ((int)uVar4 >> 3),iVar6 >> 3);
    if ((*(char *)(param_1 + 0x971) == '\0') ||
       ((*(char *)(*(int *)(param_1 + 0xb8) + 0x2a) != '\0' &&
        (iVar5 = *(int *)(*(int *)(param_1 + 0xb8) + 0x68c),
        *(int *)(iVar5 + param_2 * 4) != *(int *)(iVar5 + param_2 * 4 + -4))))) {
      FUN_001bc39c(param_1);
    }
    if (*(char *)(param_1 + 0x970) != '\0') {
      return;
    }
    if (*(char *)(*(int *)(param_1 + 0xb8) + 0x2b) == '\0') {
      return;
    }
    iVar5 = *(int *)(*(int *)(param_1 + 0xb4) + 0x3348);
    FUN_003e7f94(param_2,iVar5);
    if (extraout_r1_00 != 0) {
      return;
    }
    if (iVar5 == 1) goto LAB_001bc69e;
    if (*(char *)(param_1 + 0x971) != '\x01') {
      return;
    }
    goto LAB_001bc656;
  }
  if ((*(char *)(iVar5 + 0x2a) != '\0') &&
     (*(int *)(*(int *)(iVar5 + 0x68c) + param_2 * 4) !=
      *(int *)(*(int *)(iVar5 + 0x68c) + param_2 * 4 + -4))) {
    iVar5 = *(int *)(param_1 + 0x88);
    if (*(char *)(param_1 + 0x8d) == '\x01') {
      iVar6 = *(int *)(iVar5 + 0xf0);
      if ((int)(*(uint *)(iVar5 + 0xe0) << 0x1f) < 0) {
        iVar6 = iVar6 + -1;
      }
      if ((*(uint *)(iVar5 + 0xe0) & 0x1ff) != 0) {
        iVar6 = iVar6 + -1;
      }
      if (-1 < *(int *)(iVar5 + 0xf4) - iVar6) {
        FUN_000a1fd0(iVar5 + 0xe0);
      }
    }
    else {
      uVar4 = *(uint *)(iVar5 + 0xdc);
      uVar3 = *(int *)(iVar5 + 0xd4) + 1;
      if (uVar4 <= uVar3) {
        uVar3 = uVar4;
      }
      if (((-uVar3 & 7) != 0) && (uVar3 = uVar3 + (-uVar3 & 7), uVar4 <= uVar3)) {
        uVar3 = uVar4;
      }
      *(uint *)(iVar5 + 0xd4) = uVar3;
      iVar6 = *(int *)(iVar5 + 0xd8) - uVar3;
      iVar7 = iVar6 + 7;
      iVar6 = iVar6 + 0xe;
      if (-1 < iVar7) {
        iVar6 = iVar7;
      }
      uVar4 = uVar3 & ~((int)uVar3 >> 0x20);
      if ((int)uVar3 < 0) {
        uVar4 = uVar3 + 7;
      }
      FUN_000a1fd0(iVar5 + 0xe0,*(int *)(iVar5 + 0xcc) + ((int)uVar4 >> 3),iVar6 >> 3);
    }
    FUN_001bc39c(param_1);
    iVar5 = *(int *)(param_1 + 0xb8);
  }
  if (*(char *)(iVar5 + 0x2b) == '\0') {
    return;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0xb4) + 0x3348);
  FUN_003e7f94(param_2,iVar5);
  if (extraout_r1 != 0) {
    return;
  }
  iVar7 = *(int *)(param_1 + 0x88);
  uVar3 = *(uint *)(iVar7 + 0xe0);
  iVar8 = *(int *)(iVar7 + 0xe4);
  iVar6 = iVar8 + -2;
  *(int *)(iVar7 + 0xe4) = iVar6;
  if ((int)uVar3 < iVar6 * 0x20000) {
    uVar4 = iVar8 - 0x102U >> 0x1f;
    uVar3 = uVar3 << uVar4;
    *(uint *)(iVar7 + 0xe0) = uVar3;
    *(int *)(iVar7 + 0xe4) = iVar6 << uVar4;
    if ((uVar3 & 0xffff) == 0) {
      pbVar9 = *(byte **)(iVar7 + 0xf0);
      bVar1 = pbVar9[1];
      bVar2 = *pbVar9;
      if (pbVar9 < *(byte **)(iVar7 + 0xf4)) {
        *(byte **)(iVar7 + 0xf0) = pbVar9 + 2;
      }
      uVar3 = (uVar3 + (uint)bVar1 * 2 + (uint)bVar2 * 0x200) - 0xffff;
      *(uint *)(iVar7 + 0xe0) = uVar3;
    }
  }
  if (*(char *)(param_1 + 0x8d) == '\x01') {
    iVar6 = *(int *)(iVar7 + 0xf0);
    if ((int)(uVar3 << 0x1f) < 0) {
      iVar6 = iVar6 + -1;
    }
    if ((uVar3 & 0x1ff) != 0) {
      iVar6 = iVar6 + -1;
    }
    iVar8 = *(int *)(iVar7 + 0xf4) - iVar6;
    if (-1 < iVar8) goto LAB_001bc644;
  }
  else {
    uVar4 = *(uint *)(iVar7 + 0xdc);
    uVar3 = *(int *)(iVar7 + 0xd4) + 1;
    if (uVar4 <= uVar3) {
      uVar3 = uVar4;
    }
    if (((-uVar3 & 7) != 0) && (uVar3 = uVar3 + (-uVar3 & 7), uVar4 <= uVar3)) {
      uVar3 = uVar4;
    }
    *(uint *)(iVar7 + 0xd4) = uVar3;
    iVar5 = *(int *)(iVar7 + 0xd8) - uVar3;
    iVar6 = iVar5 + 7;
    iVar8 = iVar5 + 0xe;
    if (-1 < iVar6) {
      iVar8 = iVar6;
    }
    uVar4 = uVar3 & ~((int)uVar3 >> 0x20);
    if ((int)uVar3 < 0) {
      uVar4 = uVar3 + 7;
    }
    iVar8 = iVar8 >> 3;
    iVar6 = *(int *)(iVar7 + 0xcc) + ((int)uVar4 >> 3);
LAB_001bc644:
    FUN_000a1fd0(iVar7 + 0xe0,iVar6,iVar8);
    iVar5 = *(int *)(*(int *)(param_1 + 0xb4) + 0x3348);
  }
  if (iVar5 == 1) {
LAB_001bc69e:
    FUN_001bc39c(param_1);
    return;
  }
LAB_001bc656:
  memcpy(*(void **)(param_1 + 0x88),*(void **)(param_1 + 0x98),199);
  return;
}
