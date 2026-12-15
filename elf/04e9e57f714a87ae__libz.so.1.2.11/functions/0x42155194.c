// 功能：实现 deflateParams：处理相关业务逻辑；调用 deflate、memset，操作全局量 DAT_42171e2c、LAB_42155248，根据条件分支处理，包含循环遍历。
// 名称：deflateParams
// 地址：0x42155194
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 deflateParams(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  void *__s;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  ushort *puVar11;

  if (param_1 == 0) {
    return 0xfffffffe;
  }
  if ((((*(int *)(param_1 + 0x20) == 0) || (*(int *)(param_1 + 0x24) == 0)) ||
      (piVar9 = *(int **)(param_1 + 0x1c), piVar9 == (int *)0x0)) || (param_1 != *piVar9)) {
    return 0xfffffffe;
  }
  iVar4 = piVar9[1];
  uVar7 = iVar4 - 0x5b;
  if (uVar7 < 0x17) {
    uVar8 = 0x401001 >> (uVar7 & 0xff);
  }
  else {
    uVar8 = 1;
  }
  uVar5 = (uint)(iVar4 != 0x2a && iVar4 != 0x45);
  if (uVar7 < 0x17) {
    uVar8 = ~uVar8 & 1;
  }
  if (iVar4 == 0x29a) {
    uVar5 = 0;
  }
  if ((uVar8 & (iVar4 - 0x39U & 0xffffffef) != 0 & uVar5) != 0) {
    return 0xfffffffe;
  }
  if (param_2 == 0xffffffff) {
    param_2 = 6;
    bVar6 = false;
  }
  else if (param_2 < 10) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  if (4 < param_3) {
    bVar6 = true;
  }
  if (bVar6) {
    return 0xfffffffe;
  }
  uVar7 = piVar9[0x21];
  if (piVar9[0x22] == param_3) {
    if (*(int *)(&DAT_42171e2c + param_2 * 0xc) == *(int *)(&DAT_42171e2c + uVar7 * 0xc))
    goto LAB_42155248;
    iVar4 = piVar9[0x5b0];
  }
  else {
    iVar4 = piVar9[0x5b0];
  }
  if (iVar4 != 0) {
    iVar4 = deflate(param_1,5,iVar4,uVar7,param_4);
    if (iVar4 == -2) {
      return 0xfffffffe;
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      return 0xfffffffb;
    }
    uVar7 = piVar9[0x21];
  }
LAB_42155248:
  if (param_2 != uVar7) {
    if ((uVar7 == 0) && (piVar9[0x5ac] != 0)) {
      iVar4 = piVar9[0x13];
      __s = (void *)piVar9[0x11];
      if (piVar9[0x5ac] == 1) {
        uVar7 = piVar9[0xb];
        puVar11 = (ushort *)((int)__s + iVar4 * 2);
        iVar10 = iVar4;
        do {
          while( true ) {
            puVar11 = puVar11 + -1;
            if (*puVar11 < uVar7) break;
            iVar10 = iVar10 + -1;
            *puVar11 = *puVar11 - (short)uVar7;
            if (iVar10 == 0) goto LAB_4215530c;
          }
          iVar10 = iVar10 + -1;
          *puVar11 = 0;
        } while (iVar10 != 0);
LAB_4215530c:
        puVar11 = (ushort *)(piVar9[0x10] + uVar7 * 2);
        uVar8 = uVar7;
        do {
          while( true ) {
            puVar11 = puVar11 + -1;
            if (*puVar11 < uVar7) break;
            uVar8 = uVar8 - 1;
            *puVar11 = *puVar11 - (short)uVar7;
            if (uVar8 == 0) goto LAB_4215526c;
          }
          uVar8 = uVar8 - 1;
          *puVar11 = 0;
        } while (uVar8 != 0);
      }
      else {
        *(undefined2 *)((int)__s + (iVar4 + 0x7fffffff) * 2) = 0;
      }
LAB_4215526c:
      memset(__s,0,(iVar4 + -1) * 2);
      piVar9[0x5ac] = 0;
    }
    iVar4 = param_2 * 0xc;
    piVar9[0x21] = param_2;
    uVar1 = *(ushort *)(&DAT_42171e26 + iVar4);
    uVar2 = *(ushort *)(&DAT_42171e28 + iVar4);
    uVar3 = *(ushort *)(&DAT_42171e2a + iVar4);
    piVar9[0x23] = (uint)*(ushort *)(&DAT_42171e24 + iVar4);
    piVar9[0x20] = (uint)uVar1;
    piVar9[0x24] = (uint)uVar2;
    piVar9[0x1f] = (uint)uVar3;
  }
  piVar9[0x22] = param_3;
  return 0;
}
