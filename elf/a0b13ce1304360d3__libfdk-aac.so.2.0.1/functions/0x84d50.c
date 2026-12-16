// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a8d08、FUN_0009e030、memset、FUN_00082ef8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00084d50
// 地址：0x84d50
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00084d50(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int *param_5,
                int *param_6,undefined4 param_7,undefined4 param_8,int param_9,char *param_10)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  int local_2c [2];

  if (param_3 == 0 || param_1 == (int *)0x0) {
    return 1;
  }
  if (((param_10 == (char *)0x0 || (param_5 == (int *)0x0 || param_6 == (int *)0x0)) ||
      (iVar1 = FUN_000a8d08(param_7), iVar1 == 0)) || (iVar1 = *param_5, iVar1 < 1)) {
    return 1;
  }
  iVar8 = param_1[0x39b];
  if (iVar8 < 1) {
    return 3;
  }
  piVar3 = param_1 + -1;
  iVar6 = 0;
  do {
    piVar3 = piVar3 + 1;
    iVar6 = iVar6 + 1;
    if (*piVar3 == 0) {
      return 3;
    }
  } while (iVar8 != iVar6);
  if ((iVar8 == 1) && (cVar9 = *param_10, *(int *)(*param_1 + 0x58) == 0 && cVar9 != '\0')) {
    uVar7 = param_1[0x3a2];
  }
  else {
    cVar9 = '\0';
    uVar7 = param_1[0x3a2] & 0xffffffbf;
    param_1[0x3a2] = uVar7;
  }
  iVar8 = param_1[0x398];
  uVar4 = *(uint *)(iVar8 + 0x20);
  if ((int)((uVar4 ^ uVar7 >> 5) << 0x1f) < 0) {
    if ((uVar7 & 0x20) == 0) {
      uVar7 = *(uint *)(iVar8 + 0x24) & 0xfffffffe;
      *(uint *)(iVar8 + 0x20) = uVar4 & 0xfffffffe;
    }
    else {
      uVar7 = *(uint *)(iVar8 + 0x24) | 1;
      *(uint *)(iVar8 + 0x20) = uVar4 | 1;
    }
    *(uint *)(iVar8 + 0x24) = uVar7;
    iVar8 = FUN_0009e030(iVar8,8);
    if (iVar8 != 0) {
      return 6;
    }
    iVar8 = param_1[0x398];
  }
  if ((int)(uint)*(byte *)(iVar8 + 1) < param_1[0x39c]) {
    return 6;
  }
  uVar7 = param_1[0x3a2];
  iVar8 = 0;
  cVar5 = '\0';
  if ((uVar7 & 0x4000) != 0) {
    cVar5 = *(char *)((int)param_1 + 0xe86) + '\x01';
  }
  *(char *)((int)param_1 + 0xe86) = cVar5;
  if (0 < param_1[0x39b]) {
    iVar8 = 0;
    iVar6 = 0;
    do {
      iVar2 = param_1[iVar6];
      if ((cVar9 != '\0') && (*(int *)(iVar2 + 4) == 0)) {
        cVar9 = '\0';
      }
      if (*(int *)(iVar2 + 0x58) == 1) {
        local_2c[0] = 2;
      }
      else {
        local_2c[0] = 1;
      }
      if (param_9 == 0) {
        memset((void *)(iVar2 + 0x60),1,2);
      }
      iVar2 = iVar6 + 1;
      iVar6 = FUN_00082ef8(param_1,param_2,param_3,param_4,param_7,param_8,iVar8,iVar6,iVar1,
                           local_2c,cVar9);
      if (iVar6 != 0) {
        return iVar6;
      }
      iVar8 = iVar8 + local_2c[0];
    } while ((iVar8 < iVar1) && (iVar6 = iVar2, iVar2 < param_1[0x39b]));
    uVar7 = param_1[0x3a2];
  }
  if (-1 < (int)(uVar7 << 0x1d)) {
    *param_5 = iVar8;
  }
  *param_6 = param_1[0x39e];
  *param_10 = (char)((param_1[0x3a2] & 0x7fU) >> 6);
  param_1[0x3a2] = param_1[0x3a2] & 0xffff3fff;
  return 0;
}
