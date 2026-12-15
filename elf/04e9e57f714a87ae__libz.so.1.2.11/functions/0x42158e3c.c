// 功能：实现 inflateSync：执行同步、等待或加解锁操作；调用 inflateReset，操作全局量 LAB_42158fb4、LAB_42158e9c，根据条件分支处理，包含循环遍历。
// 名称：inflateSync
// 地址：0x42158e3c
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 inflateSync(int *param_1)

{
  char cVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  char cStack_1d;
  char local_1c [8];

  if (param_1 == (int *)0x0) {
    return 0xfffffffe;
  }
  if ((((param_1[8] == 0) || (param_1[9] == 0)) ||
      (piVar7 = (int *)param_1[7], piVar7 == (int *)0x0)) ||
     ((param_1 != (int *)*piVar7 || (iVar4 = piVar7[1], 0x1f < iVar4 - 0x3f34U)))) {
    return 0xfffffffe;
  }
  uVar11 = param_1[1];
  if (uVar11 == 0) {
    uVar11 = piVar7[0x10];
    if (uVar11 < 8) {
      return 0xfffffffb;
    }
    if (iVar4 == 0x3f53) {
      iVar4 = *param_1;
      uVar6 = piVar7[0x1b];
      uVar9 = 0;
      goto LAB_42158fb4;
    }
    piVar7[1] = 0x3f53;
    uVar6 = uVar11 & 0xfffffff8;
    piVar7[0x10] = uVar6;
    uVar11 = piVar7[0xf] << (uVar11 & 7);
    piVar7[0xf] = uVar11;
LAB_42158e9c:
    uVar9 = uVar6 - 8;
    uVar2 = uVar11 >> 8;
    local_1c[0] = (char)uVar11;
    if (7 < uVar9) {
      local_1c[1] = (char)(uVar11 >> 8);
      uVar2 = uVar11 >> 0x10;
      if (7 < uVar6 - 0x10) {
        local_1c[2] = (char)(uVar11 >> 0x10);
        uVar2 = uVar11 >> 0x18;
        if (7 < uVar6 - 0x18) {
          local_1c[3] = (char)(uVar11 >> 0x18);
          uVar2 = 0;
        }
      }
    }
    uVar6 = 0;
    piVar7[0xf] = uVar2;
    piVar7[0x10] = 0;
    pcVar10 = &cStack_1d;
    do {
      cVar3 = pcVar10[1];
      if (uVar6 < 2) {
        cVar1 = '\0';
      }
      else {
        cVar1 = -1;
      }
      if (cVar3 == cVar1) {
        uVar6 = uVar6 + 1;
        uVar2 = (uint)(uVar6 < 4);
      }
      else {
        uVar6 = 4 - uVar6;
        uVar2 = 1;
        if (cVar3 == '\0') {
          uVar2 = (uint)(uVar6 < 4);
          if (uVar6 < 4) {
            uVar2 = 1;
          }
        }
        else {
          uVar6 = 0;
        }
      }
      if (pcVar10 + (2 - (int)local_1c) < (char *)((uVar9 >> 3) + 1)) {
        uVar11 = uVar2;
      }
      else {
        uVar11 = 0;
      }
      pcVar10 = pcVar10 + 1;
    } while (uVar11 != 0);
LAB_42158f54:
    piVar7[0x1b] = uVar6;
    uVar11 = param_1[1];
  }
  else {
    uVar2 = 0x3f53;
    if (iVar4 != 0x3f53) {
      piVar7[1] = 0x3f53;
      uVar9 = piVar7[0x10] & 0xfffffff8;
      uVar11 = piVar7[0xf] << (piVar7[0x10] & 7U);
      piVar7[0x10] = uVar9;
      uVar6 = uVar9;
      if (uVar9 < 8) {
        uVar2 = 1;
        uVar6 = 0;
      }
      piVar7[0xf] = uVar11;
      if (7 < uVar9) goto LAB_42158e9c;
      goto LAB_42158f54;
    }
    uVar6 = piVar7[0x1b];
    uVar2 = (uint)(uVar6 < 4);
  }
  if (uVar11 == 0) {
    uVar2 = 0;
  }
  iVar4 = *param_1;
  if (uVar2 == 0) {
    uVar9 = 0;
  }
  else {
    pcVar10 = (char *)(iVar4 + -1);
    uVar9 = 0;
    do {
      pcVar10 = pcVar10 + 1;
      if (uVar6 < 2) {
        cVar3 = '\0';
      }
      else {
        cVar3 = -1;
      }
      if (cVar3 == *pcVar10) {
        uVar6 = uVar6 + 1;
        uVar5 = (uint)(uVar6 < 4);
      }
      else {
        uVar6 = 4 - uVar6;
        if (*pcVar10 == '\0') {
          if (uVar6 < 4) {
            uVar5 = 1;
          }
          else {
            uVar5 = 0;
          }
        }
        else {
          uVar6 = 0;
          uVar5 = uVar2;
        }
      }
      uVar9 = uVar9 + 1;
      if (uVar9 < uVar11) {
        uVar5 = uVar5 & 1;
      }
      else {
        uVar5 = 0;
      }
    } while (uVar5 != 0);
    iVar4 = iVar4 + uVar9;
  }
LAB_42158fb4:
  piVar7[0x1b] = uVar6;
  iVar8 = param_1[2];
  *param_1 = iVar4;
  param_1[2] = iVar8 + uVar9;
  param_1[1] = param_1[1] - uVar9;
  if (uVar6 == 4) {
    iVar4 = param_1[5];
    inflateReset(param_1);
    param_1[2] = iVar8 + uVar9;
    param_1[5] = iVar4;
    piVar7[1] = 0x3f3f;
    return 0;
  }
  return 0xfffffffd;
}
