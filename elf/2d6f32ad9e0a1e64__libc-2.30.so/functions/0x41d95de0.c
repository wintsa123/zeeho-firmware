// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41d95d78、malloc、memcpy、free，使用字符串 "/locale.alias"，并访问全局量 DAT_41e42aec，按多分支选择处理路径。
// 名称：FUN_41d95de0
// 地址：0x41d95de0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41d95de0(int *param_1)

{
  short *psVar1;
  short sVar2;
  short *__dest;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  int *piVar10;
  undefined4 uVar11;
  short *__src;
  uint uVar12;
  int *piVar13;
  int *__src_00;
  uint uVar14;
  int iVar15;
  uint local_50c;
  byte *local_508;
  int local_4f8;
  int local_4ec;
  short asStack_4da [201];
  int aiStack_348 [201];

  psVar1 = asStack_4da + 1;
  uVar12 = 0;
  local_4f8 = 0;
  piVar10 = aiStack_348;
  asStack_4da[1] = 0;
  local_50c = 0xfffffffe;
  uVar14 = 200;
  __dest = psVar1;
  __src = psVar1;
  __src_00 = piVar10;
  do {
    uVar6 = (uint)(char)(&DAT_41e42aec)[uVar12];
    if (uVar6 != 0xfffffff6) {
      uVar4 = uVar6;
      if (local_50c == 0xfffffffe) {
        pbVar3 = (byte *)*param_1;
        local_50c = (uint)*pbVar3;
        if (local_50c != 0) {
LAB_41d96058:
          if (local_50c == 0x20 || local_50c == 9) goto LAB_41d9604e;
          local_508 = pbVar3 + 1;
          switch(local_50c) {
          case 10:
          case 0x3b:
            goto switchD_41d96072_caseD_a;
          case 0x21:
            if (pbVar3[1] != 0x3d) {
              uVar5 = 10;
              local_50c = 0x21;
              goto LAB_41d962ac;
            }
            uVar5 = 6;
            *param_1 = (int)(pbVar3 + 2);
            local_4ec = 0xd;
            local_50c = 0x102;
            goto LAB_41d95e52;
          case 0x25:
            *param_1 = (int)local_508;
            uVar5 = 9;
            local_4ec = 5;
            local_50c = 0x105;
            goto LAB_41d95e52;
          case 0x26:
          case 0x7c:
            if (pbVar3[1] == local_50c) {
              local_508 = pbVar3 + 2;
              uVar5 = (uint)(byte)(&DAT_41e3df84)[local_50c];
              goto LAB_41d962ac;
            }
            break;
          case 0x28:
          case 0x29:
          case 0x3a:
          case 0x3f:
          case 0x6e:
            uVar5 = (uint)(byte)(&DAT_41e3df84)[local_50c];
LAB_41d962ac:
            *param_1 = (int)local_508;
            goto LAB_41d95e52;
          case 0x2a:
            *param_1 = (int)local_508;
            uVar5 = 9;
            local_4ec = 3;
            local_50c = 0x105;
            goto LAB_41d95e52;
          case 0x2b:
            *param_1 = (int)local_508;
            uVar5 = 8;
            local_4ec = 6;
            local_50c = 0x104;
            goto LAB_41d95e52;
          case 0x2d:
            *param_1 = (int)local_508;
            uVar5 = 8;
            local_4ec = 7;
            local_50c = 0x104;
            goto LAB_41d95e52;
          case 0x2f:
            *param_1 = (int)local_508;
            uVar5 = 9;
            local_4ec = 4;
            local_50c = 0x105;
            goto LAB_41d95e52;
          case 0x30:
          case 0x31:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x35:
          case 0x36:
          case 0x37:
          case 0x38:
          case 0x39:
            uVar4 = (uint)pbVar3[1];
            local_4ec = local_50c - 0x30;
            if (uVar4 - 0x30 < 10) {
              do {
                iVar7 = local_4ec * 10 + uVar4;
                local_508 = local_508 + 1;
                uVar4 = (uint)*local_508;
                local_4ec = iVar7 + -0x30;
              } while (uVar4 - 0x30 < 10);
            }
            *param_1 = (int)local_508;
            uVar5 = 0xb;
            local_50c = 0x106;
            goto LAB_41d95e52;
          case 0x3c:
            if (pbVar3[1] == 0x3d) {
              uVar5 = 7;
              *param_1 = (int)(pbVar3 + 2);
              local_4ec = 10;
              local_50c = 0x103;
            }
            else {
              *param_1 = (int)local_508;
              uVar5 = 7;
              local_4ec = 8;
              local_50c = 0x103;
            }
            goto LAB_41d95e52;
          case 0x3d:
            if (pbVar3[1] == 0x3d) {
              uVar5 = 6;
              *param_1 = (int)(pbVar3 + 2);
              local_4ec = 0xc;
              local_50c = 0x102;
              goto LAB_41d95e52;
            }
            break;
          case 0x3e:
            if (pbVar3[1] == 0x3d) {
              uVar5 = 7;
              *param_1 = (int)(pbVar3 + 2);
              local_4ec = 0xb;
              local_50c = 0x103;
            }
            else {
              *param_1 = (int)local_508;
              uVar5 = 7;
              local_4ec = 9;
              local_50c = 0x103;
            }
            goto LAB_41d95e52;
          }
          *param_1 = (int)local_508;
          uVar5 = 1;
          local_50c = 0x100;
          goto LAB_41d95e52;
        }
switchD_41d96072_caseD_a:
        uVar5 = 0;
        local_50c = 0;
        *param_1 = (int)pbVar3;
      }
      else if ((int)local_50c < 1) {
        local_50c = 0;
        uVar5 = 0;
      }
      else {
        uVar5 = (uint)(byte)(&DAT_41e3df84)[local_50c];
LAB_41d95e52:
        uVar4 = uVar6 + uVar5;
      }
      if ((0x36 < uVar4) || ((int)(char)(&DAT_41e3e08c)[uVar4] != uVar5)) goto LAB_41d95f52;
      uVar12 = (uint)(byte)(&DAT_41e3e0c4)[uVar4];
      if (uVar12 == 0) {
        iVar7 = piVar10[1];
        iVar8 = -0x10;
        iVar15 = 0x61;
        piVar13 = piVar10;
        goto LAB_41d95e8a;
      }
      if (local_4f8 != 0) {
        local_4f8 = local_4f8 + -1;
      }
      piVar10 = piVar10 + 1;
      *piVar10 = local_4ec;
      local_50c = 0xfffffffe;
      goto LAB_41d95eb4;
    }
LAB_41d95f52:
    uVar12 = (uint)(byte)(&DAT_41e3e0fc)[uVar12];
    if (uVar12 == 0) {
      if (local_4f8 == 3) {
        if ((int)local_50c < 1) {
          if (local_50c == 0) goto LAB_41d95f6e;
        }
        else {
          local_50c = 0xfffffffe;
        }
      }
      while ((uVar6 == 0xfffffff6 || (0x36 < uVar6 + 1))) {
LAB_41d95f7e:
        if (__dest == __src) goto LAB_41d95fac;
LAB_41d95f86:
        piVar10 = piVar10 + -1;
        __dest = __dest + -1;
        uVar6 = (uint)(char)(&DAT_41e42aec)[*__dest];
      }
      if ((&DAT_41e3e08d)[uVar6] == '\x01') {
        uVar12 = (uint)(byte)(&DAT_41e3e0c5)[uVar6];
        if (uVar12 == 0) goto LAB_41d95f7e;
        piVar10 = piVar10 + 1;
        *piVar10 = local_4ec;
        local_4f8 = 3;
        goto LAB_41d95eb4;
      }
      if (__dest != __src) goto LAB_41d95f86;
LAB_41d95fac:
      uVar11 = 1;
      goto LAB_41d95fae;
    }
    uVar6 = (uint)(byte)(&DAT_41e3e118)[uVar12];
    iVar7 = piVar10[1 - uVar6];
    switch(uVar12) {
    case 2:
      if (*piVar10 == 0) {
LAB_41d95f6e:
        uVar11 = 1;
        __dest = __src;
        goto LAB_41d95fae;
      }
      piVar13 = piVar10 + -1;
      iVar15 = -10;
      param_1[1] = *piVar10;
      __dest = __dest + -1;
      iVar8 = 1;
      break;
    case 3:
      iVar7 = FUN_41d95d78(3,0x10);
      piVar13 = piVar10 + -5;
      __dest = __dest + -5;
      iVar15 = -1;
      iVar8 = 2;
      break;
    case 4:
      uVar11 = 0xf;
      goto LAB_41d9621e;
    case 5:
      uVar11 = 0xe;
LAB_41d9621e:
      iVar7 = FUN_41d95d78(2,uVar11);
      piVar13 = piVar10 + -3;
      __dest = __dest + -3;
      iVar15 = -1;
      iVar8 = 2;
      break;
    case 6:
    case 7:
    case 8:
    case 9:
      piVar13 = piVar10 + -3;
      iVar7 = FUN_41d95d78(2,piVar10[-1]);
      __dest = __dest + -3;
      iVar15 = -1;
      iVar8 = 2;
      break;
    case 10:
      piVar13 = piVar10 + -2;
      iVar7 = FUN_41d95d78(1,2);
      __dest = __dest + -2;
      iVar15 = -1;
      iVar8 = 2;
      break;
    case 0xb:
      piVar13 = piVar10 + -1;
      iVar7 = FUN_41d95d78(0,0);
      __dest = __dest + -1;
      iVar15 = -1;
      iVar8 = 2;
      break;
    case 0xc:
      iVar7 = FUN_41d95d78(0,1);
      if (iVar7 == 0) {
        __dest = __dest + -1;
        piVar13 = piVar10 + -1;
        iVar15 = -1;
        iVar8 = 2;
      }
      else {
        __dest = __dest + -1;
        piVar13 = piVar10 + -1;
        iVar15 = -1;
        iVar8 = 2;
        *(int *)(iVar7 + 8) = *piVar10;
      }
      break;
    case 0xd:
      __dest = __dest + -3;
      iVar7 = piVar10[-1];
      piVar13 = piVar10 + -3;
      iVar15 = -1;
      iVar8 = 2;
      break;
    default:
      piVar13 = piVar10 + -uVar6;
      __dest = __dest + -uVar6;
      iVar8 = (byte)(&DAT_41e3e128)[uVar12] - 0x10;
      iVar15 = (int)"/locale.alias"[(byte)(&DAT_41e3e128)[uVar12] + 4];
    }
LAB_41d95e8a:
    sVar2 = *__dest;
    piVar10 = piVar13 + 1;
    piVar13[1] = iVar7;
    uVar12 = sVar2 + iVar15;
    if ((uVar12 < 0x37) && ((int)(char)(&DAT_41e3e08c)[uVar12] == (int)sVar2)) {
      uVar12 = (uint)(byte)(&DAT_41e3e0c4)[uVar12];
    }
    else {
      uVar12 = (uint)(char)(&DAT_41e42ae4)[iVar8];
    }
LAB_41d95eb4:
    psVar9 = __dest + 1;
    __dest[1] = (short)uVar12;
    piVar13 = __src_00;
    if (__src + uVar14 + 0x7fffffff <= psVar9) {
      iVar7 = (int)psVar9 - (int)__src;
      if (uVar14 < 10000) {
        uVar14 = (uVar14 + 0x7fffffff) * 2 + 2;
        if (9999 < uVar14) {
          uVar14 = 10000;
        }
        __dest = malloc(uVar14 * 6 + 3);
        if (__dest != (short *)0x0) {
          piVar13 = (int *)(__dest + uVar14);
          memcpy(__dest,__src,iVar7 + 2);
          memcpy(piVar13,__src_00,((iVar7 >> 1) + 1) * 4);
          if (__src != psVar1) {
            free(__src);
          }
          psVar9 = (short *)(iVar7 + (int)__dest);
          piVar10 = piVar13 + (iVar7 >> 1);
          if (psVar9 < __dest + (uVar14 - 1)) {
            __src = __dest;
            goto LAB_41d95f46;
          }
          uVar11 = 1;
          goto LAB_41d95fb4;
        }
      }
      uVar11 = 2;
      __dest = __src;
      goto LAB_41d95fae;
    }
LAB_41d95f46:
    __dest = psVar9;
    __src_00 = piVar13;
  } while (uVar12 != 9);
  uVar11 = 0;
  __dest = __src;
LAB_41d95fae:
  if (__dest != psVar1) {
LAB_41d95fb4:
    free(__dest);
  }
  return uVar11;
LAB_41d9604e:
  pbVar3 = pbVar3 + 1;
  local_50c = (uint)*pbVar3;
  if (local_50c == 0) goto switchD_41d96072_caseD_a;
  goto LAB_41d96058;
}
