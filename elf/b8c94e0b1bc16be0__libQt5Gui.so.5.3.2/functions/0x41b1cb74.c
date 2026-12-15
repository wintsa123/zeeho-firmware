// 功能：实现 justify：处理相关业务逻辑；调用 QTextEngine::justify、itemize、findItem、FUN_41b1dfc0、attributes，操作全局量 LAB_41b1cf4c，按多分支选择处理路径，包含循环遍历。
// 名称：justify
// 地址：0x41b1cb74
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::justify(QScriptLine const&) */

void __thiscall QTextEngine::justify(QTextEngine *this,QScriptLine *param_1)

{
  QTextEngine *pQVar1;
  QScriptLine QVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  QScriptItem *pQVar9;
  int iVar10;
  undefined4 uVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  QScriptItem *pQVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  undefined1 *puVar22;
  undefined4 *puVar23;
  uint uVar24;
  uint local_20a0;
  uint local_209c;
  int local_2094;
  int local_208c;
  undefined1 auStack_2068 [12];
  int local_205c;
  int local_2058;
  undefined4 local_2050;
  undefined4 uStack_204c;
  undefined4 uStack_2048;
  undefined4 uStack_2044;
  undefined4 local_2040;
  undefined4 uStack_203c;
  int local_2038;
  int local_2034;
  undefined1 *local_2030;
  undefined1 local_2028 [8196];

  QVar2 = param_1[0x2b];
  if (((byte)QVar2 & 0x30) == 0x30) {
    return;
  }
  if (-1 < (int)((uint)(byte)QVar2 << 0x1a)) {
    param_1[0x2b] = (QScriptLine)((byte)QVar2 | 0x20);
  }
  if (((byte)this[0x30] & 0x1f) != 8) {
    return;
  }
  itemize(this);
  if (-1 < (int)((uint)(byte)this[0x54] << 0x1c)) {
    iVar13 = *(int *)(this + 0x5c);
    iVar6 = ((*(int *)(param_1 + 0x28) << 4) >> 4) + *(int *)(param_1 + 0x20) +
            (uint)*(ushort *)(param_1 + 0x24);
    if (iVar6 == *(int *)(*(int *)(iVar13 + 0x34) + 4)) {
      return;
    }
    if (iVar6 != 0) {
      uVar7 = findItem(this,iVar6 + -1);
      iVar6 = FUN_41b1dfc0(iVar13,uVar7);
      if ((*(byte *)(iVar6 + 5) & 0xe0) == 0x80) {
        return;
      }
    }
  }
  iVar13 = *(int *)(param_1 + 0x28);
  iVar6 = attributes(this);
  if (iVar6 == 0) {
    return;
  }
  iVar13 = (iVar13 << 4) >> 4;
  do {
    iVar14 = iVar13;
    if (iVar14 == 0) break;
    iVar13 = iVar14 + -1;
  } while ((int)((uint)*(byte *)(iVar6 + *(int *)(param_1 + 0x20) + -1 + iVar14) << 0x1b) < 0);
  iVar14 = iVar14 + -1;
  if (iVar14 < 1) {
    return;
  }
  iVar6 = findItem(this,*(int *)(param_1 + 0x20));
  iVar13 = findItem(this,*(int *)(param_1 + 0x20) + iVar14 + -1);
  local_2038 = 0x100;
  iVar13 = (iVar13 - iVar6) + 1;
  local_2030 = local_2028;
  local_2034 = 0;
  for (iVar18 = 0; iVar18 < iVar13; iVar18 = iVar18 + 1) {
    iVar8 = FUN_41b1dfc0(*(undefined4 *)(this + 0x5c),iVar6 + iVar18);
    if (*(short *)(iVar8 + 6) == 0) {
      shape(this,iVar6 + iVar18);
    }
  }
  uVar24 = 0;
  iVar18 = 0;
  local_2094 = 0x4000000;
  for (local_208c = 0; local_208c < iVar13; local_208c = local_208c + 1) {
    pQVar1 = this + 0x5c;
    pQVar9 = (QScriptItem *)FUN_41b1dfc0(*(undefined4 *)pQVar1);
    iVar19 = *(int *)(param_1 + 0x20);
    iVar15 = *(int *)pQVar9;
    iVar8 = (iVar19 + iVar14) - iVar15;
    iVar10 = FUN_41b19dd8(pQVar1);
    iVar16 = *(int *)(*(int *)(this + 0x5c) + 0x10) + *(int *)pQVar9 * 2;
    uVar20 = iVar19 - iVar15;
    local_209c = (uint)*(ushort *)(iVar16 + (uVar20 & ~((int)uVar20 >> 0x1f)) * 2);
    if (iVar10 <= iVar8) {
      iVar8 = iVar10;
    }
    iVar10 = FUN_41b19dd8(pQVar1,local_208c + iVar6);
    if (iVar10 == iVar8) {
      pQVar17 = pQVar9;
    }
    else {
      pQVar17 = (QScriptItem *)(uint)*(ushort *)(iVar16 + iVar8 * 2);
    }
    uVar20 = 0xffffffff;
    if (iVar10 == iVar8) {
      pQVar17 = (QScriptItem *)(uint)*(ushort *)(pQVar17 + 6);
    }
    FUN_41b18242(auStack_2068,*(undefined4 *)(this + 0x5c),pQVar9);
    local_20a0 = 7;
    for (; puVar5 = local_2030, iVar8 = local_2034, (int)local_209c < (int)pQVar17;
        local_209c = local_209c + 1) {
      iVar10 = iVar18 + 3;
      *(undefined4 *)(local_205c + local_209c * 4) = 0;
      if (local_2038 < iVar10) {
        if (iVar10 < 0x101) {
          local_2038 = 0x100;
          local_2030 = local_2028;
        }
        else {
          local_2030 = malloc(iVar10 * 0x20);
          local_2038 = iVar10;
        }
        if (iVar10 <= iVar8) {
          iVar8 = iVar10;
        }
        local_2034 = 0;
        memcpy(local_2030,puVar5,iVar8 << 5);
        if ((puVar5 != local_2028) && (puVar5 != local_2030)) {
          free(puVar5);
        }
      }
      puVar5 = local_2030;
      uVar21 = (*(byte *)(local_2058 + local_209c) & 0x3f) >> 2;
      local_2034 = iVar10;
      switch(uVar21) {
      case 1:
      case 4:
        if (uVar20 != 0xffffffff) {
          iVar10 = iVar18 * 0x20;
          puVar22 = local_2030 + iVar18 * 0x20;
          FUN_41b0f8b8(&local_2050,auStack_2068,uVar20,0xffffffff);
          uVar11 = fontEngine(this,pQVar9,(QFixed *)0x0,(QFixed *)0x0,(QFixed *)0x0);
          *(uint *)(puVar5 + iVar10) = local_20a0;
          uVar4 = uStack_2044;
          uVar3 = uStack_2048;
          uVar7 = uStack_204c;
          *(undefined4 *)(puVar22 + 8) = local_2050;
          *(undefined4 *)(puVar22 + 0xc) = uVar7;
          *(undefined4 *)(puVar22 + 0x10) = uVar3;
          *(undefined4 *)(puVar22 + 0x14) = uVar4;
          uVar7 = uStack_203c;
          *(undefined4 *)(puVar22 + 0x18) = local_2040;
          *(undefined4 *)(puVar22 + 0x1c) = uVar7;
          FUN_41b18022(puVar22,uVar11);
          iVar8 = *(int *)(local_2030 + iVar10 + 4);
          if (0 < iVar8) {
            iVar18 = iVar18 + 1;
            if (iVar8 <= local_2094) {
              local_2094 = iVar8;
            }
            if ((int)uVar24 < (int)*(uint *)(local_2030 + iVar10)) {
              uVar24 = *(uint *)(local_2030 + iVar10);
            }
          }
          uVar20 = 0xffffffff;
        }
        local_20a0 = 7;
      case 2:
        puVar5 = local_2030;
        iVar8 = iVar18 + 1;
        puVar22 = local_2030 + iVar18 * 0x20;
        FUN_41b0f8b8(&local_2050,auStack_2068,local_209c,0xffffffff);
        uVar11 = fontEngine(this,pQVar9,(QFixed *)0x0,(QFixed *)0x0,(QFixed *)0x0);
        *(uint *)(puVar5 + iVar18 * 0x20) = uVar21;
        uVar4 = uStack_2044;
        uVar3 = uStack_2048;
        uVar7 = uStack_204c;
        *(undefined4 *)(puVar22 + 8) = local_2050;
        *(undefined4 *)(puVar22 + 0xc) = uVar7;
        *(undefined4 *)(puVar22 + 0x10) = uVar3;
        *(undefined4 *)(puVar22 + 0x14) = uVar4;
        uVar7 = uStack_203c;
        *(undefined4 *)(puVar22 + 0x18) = local_2040;
        *(undefined4 *)(puVar22 + 0x1c) = uVar7;
        if (6 < uVar21) {
          FUN_41b18022(puVar22,uVar11);
        }
        iVar18 = iVar8;
        if ((int)uVar24 < (int)uVar21) {
          uVar24 = uVar21;
        }
        break;
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
        if (local_20a0 <= uVar21) {
          uVar20 = local_209c;
          local_20a0 = uVar21;
        }
      }
    }
    if (uVar20 != 0xffffffff) {
      iVar10 = iVar18 * 0x20;
      puVar22 = local_2030 + iVar18 * 0x20;
      FUN_41b0f8b8(&local_2050,auStack_2068,uVar20,0xffffffff);
      uVar11 = fontEngine(this,pQVar9,(QFixed *)0x0,(QFixed *)0x0,(QFixed *)0x0);
      *(uint *)(puVar5 + iVar10) = local_20a0;
      uVar4 = uStack_2044;
      uVar3 = uStack_2048;
      uVar7 = uStack_204c;
      *(undefined4 *)(puVar22 + 8) = local_2050;
      *(undefined4 *)(puVar22 + 0xc) = uVar7;
      *(undefined4 *)(puVar22 + 0x10) = uVar3;
      *(undefined4 *)(puVar22 + 0x14) = uVar4;
      uVar7 = uStack_203c;
      *(undefined4 *)(puVar22 + 0x18) = local_2040;
      *(undefined4 *)(puVar22 + 0x1c) = uVar7;
      FUN_41b18022(puVar22,uVar11);
      iVar8 = *(int *)(local_2030 + iVar10 + 4);
      if (0 < iVar8) {
        iVar18 = iVar18 + 1;
        if (iVar8 <= local_2094) {
          local_2094 = iVar8;
        }
        if ((int)uVar24 < (int)*(uint *)(local_2030 + iVar10)) {
          uVar24 = *(uint *)(local_2030 + iVar10);
        }
      }
    }
  }
  iVar6 = leadingSpaceWidth(this,param_1);
  puVar5 = local_2030;
  iVar6 = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x18)) - iVar6;
  if (-1 < iVar6) {
    if ((int)uVar24 < 7) {
      if (iVar6 == 0) goto LAB_41b1cf4c;
      if (3 < (int)uVar24) {
        uVar24 = 4;
      }
    }
    else {
      while (local_2094 <= iVar6) {
        uVar20 = uVar24;
        do {
          iVar13 = 0;
          do {
            if (iVar18 <= iVar13) break;
            if ((*(uint *)(local_2030 + iVar13 * 0x20) == uVar20) &&
               (iVar14 = *(int *)(local_2030 + iVar13 * 0x20 + 4), iVar14 <= iVar6)) {
              puVar12 = *(uint **)(local_2030 + iVar13 * 0x20 + 0x14);
              iVar6 = iVar6 - iVar14;
              *(char *)puVar12 = (char)*puVar12 + '\x04';
              *puVar12 = *puVar12 & 0xff | (iVar14 + (*puVar12 >> 8)) * 0x100;
            }
            iVar13 = iVar13 + 1;
          } while (local_2094 <= iVar6);
          uVar20 = uVar20 - 1;
        } while ((local_2094 <= iVar6) && (uVar20 != 6));
      }
      if (iVar6 == 0) goto LAB_41b1cf4c;
      uVar24 = 4;
    }
    do {
      if (uVar24 == 0) break;
      iVar13 = 0;
      iVar14 = 0;
      while (iVar18 != iVar13) {
        iVar8 = iVar13 * 0x20;
        iVar13 = iVar13 + 1;
        if (*(uint *)(puVar5 + iVar8) == uVar24) {
          iVar14 = iVar14 + 1;
        }
      }
      if (iVar14 != 0) {
        puVar23 = (undefined4 *)(puVar5 + 0x14);
        for (iVar13 = 0; iVar18 != iVar13; iVar13 = iVar13 + 1) {
          if (puVar23[-5] == uVar24) {
            iVar8 = __aeabi_idiv(iVar6,iVar14);
            iVar14 = iVar14 + -1;
            iVar6 = iVar6 - iVar8;
            *(uint *)*puVar23 = *(uint *)*puVar23 & 0xff | iVar8 << 8;
          }
          puVar23 = puVar23 + 8;
        }
      }
      uVar24 = uVar24 - 1;
    } while (iVar6 != 0);
  }
LAB_41b1cf4c:
  param_1[0x2b] = (QScriptLine)((byte)param_1[0x2b] | 0x10);
  if (local_2030 != local_2028) {
    free(local_2030);
  }
  return;
}
