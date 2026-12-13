// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: z_inflateBack
// address: 0x212aec
// body: available
// range: 0x212aec-0x21379f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
z_inflateBack(long *param_1,code *param_2,undefined8 param_3,code *param_4,undefined8 param_5)

{
  long lVar1;
  long lVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  long lVar11;
  undefined2 uVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined1 *__dest;
  uint uVar17;
  ulong uVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  byte *local_8;
  
  if (param_1 == (long *)0x0) {
    return 0xfffffffe;
  }
  lVar22 = param_1[7];
  if (lVar22 == 0) {
    return 0xfffffffe;
  }
  param_1[6] = 0;
  *(undefined4 *)(lVar22 + 8) = 0x3f3f;
  *(undefined4 *)(lVar22 + 0xc) = 0;
  local_8 = (byte *)*param_1;
  *(undefined4 *)(lVar22 + 0x40) = 0;
  if (local_8 == (byte *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(uint *)(param_1 + 1);
  }
  uVar16 = *(uint *)(lVar22 + 0x3c);
  __dest = *(undefined1 **)(lVar22 + 0x48);
  uVar18 = 0;
  uVar21 = 0;
LAB_00212b68:
  uVar17 = (uint)uVar18;
  switch(*(undefined4 *)(lVar22 + 8)) {
  case 0x3f3f:
    if (*(int *)(lVar22 + 0xc) != 0) {
      uVar18 = (ulong)(uVar17 & 0xfffffff8);
      uVar21 = uVar21 >> (uVar17 & 7);
      uVar9 = 0x3f50;
      goto LAB_00212be0;
    }
    while (uVar17 = (uint)uVar18, uVar17 < 3) {
      if ((uVar7 == 0) && (uVar7 = (*param_2)(param_3,&local_8), uVar7 == 0)) goto LAB_00212c04;
      uVar7 = uVar7 - 1;
      uVar21 = uVar21 + ((ulong)*local_8 << (uVar18 & 0x3f));
      local_8 = local_8 + 1;
      uVar18 = (ulong)(uVar17 + 8);
    }
    *(uint *)(lVar22 + 0xc) = (uint)uVar21 & 1;
    uVar15 = (uint)uVar21 >> 1 & 3;
    if (uVar15 == 2) {
      uVar9 = 0x3f44;
    }
    else if (uVar15 == 3) {
      param_1[6] = (long)"invalid block type";
      uVar9 = 0x3f51;
    }
    else if (uVar15 == 1) {
      *(undefined **)(lVar22 + 0x68) = &DAT_003ea55e;
      *(undefined **)(lVar22 + 0x70) = &DAT_003ead5e;
      *(undefined8 *)(lVar22 + 0x78) = 0x500000009;
      uVar9 = 0x3f48;
    }
    else {
      uVar9 = 0x3f41;
    }
    uVar21 = uVar21 >> 3;
    uVar18 = (ulong)(uVar17 - 3);
    *(undefined4 *)(lVar22 + 8) = uVar9;
    goto LAB_00212b68;
  default:
    uVar9 = 0xfffffffe;
LAB_00212ba0:
    *param_1 = (long)local_8;
    *(uint *)(param_1 + 1) = uVar7;
    return uVar9;
  case 0x3f41:
    uVar21 = uVar21 >> (uVar17 & 7);
    for (uVar17 = uVar17 & 0xfffffff8; uVar18 = (ulong)uVar17, uVar17 < 0x20; uVar17 = uVar17 + 8) {
      if ((uVar7 == 0) && (uVar7 = (*param_2)(param_3,&local_8), uVar7 == 0)) goto LAB_00212c04;
      uVar7 = uVar7 - 1;
      uVar21 = uVar21 + ((ulong)*local_8 << (uVar18 & 0x3f));
      local_8 = local_8 + 1;
    }
    if ((uVar21 & 0xffff) != (uVar21 >> 0x10 ^ 0xffff)) {
      pcVar10 = "invalid stored block lengths";
      break;
    }
    *(int *)(lVar22 + 0x5c) = (int)(uVar21 & 0xffff);
    while (uVar17 = *(uint *)(lVar22 + 0x5c), uVar17 != 0) {
      if ((uVar7 == 0) && (uVar7 = (*param_2)(param_3,&local_8), uVar7 == 0)) goto LAB_00212c04;
      if (uVar16 == 0) {
        uVar16 = *(uint *)(lVar22 + 0x3c);
        __dest = *(undefined1 **)(lVar22 + 0x48);
        *(uint *)(lVar22 + 0x40) = uVar16;
        iVar8 = (*param_4)(param_5,__dest,uVar16);
        if (iVar8 != 0) goto LAB_00213780;
      }
      if (uVar7 < uVar17) {
        uVar17 = uVar7;
      }
      if (uVar16 < uVar17) {
        uVar17 = uVar16;
      }
      uVar7 = uVar7 - uVar17;
      uVar16 = uVar16 - uVar17;
      uVar21 = (ulong)uVar17;
      memcpy(__dest,local_8,uVar21);
      __dest = __dest + uVar21;
      *(uint *)(lVar22 + 0x5c) = *(int *)(lVar22 + 0x5c) - uVar17;
      local_8 = local_8 + uVar21;
    }
    uVar21 = 0;
    *(undefined4 *)(lVar22 + 8) = 0x3f3f;
    uVar18 = 0;
    goto LAB_00212b68;
  case 0x3f44:
    while (uVar17 = (uint)uVar18, uVar17 < 0xe) {
      if ((uVar7 == 0) && (uVar7 = (*param_2)(param_3,&local_8), uVar7 == 0)) goto LAB_00212c04;
      uVar7 = uVar7 - 1;
      uVar21 = uVar21 + ((ulong)*local_8 << (uVar18 & 0x3f));
      local_8 = local_8 + 1;
      uVar18 = (ulong)(uVar17 + 8);
    }
    uVar19 = (uint)uVar21;
    uVar15 = (uVar19 & 0x1f) + 0x101;
    uVar14 = (uVar19 >> 5 & 0x1f) + 1;
    *(uint *)(lVar22 + 0x80) = (uVar19 >> 10 & 0xf) + 4;
    *(uint *)(lVar22 + 0x84) = uVar15;
    uVar21 = uVar21 >> 0xe;
    *(uint *)(lVar22 + 0x88) = uVar14;
    uVar18 = (ulong)(uVar17 - 0xe);
    if ((uVar15 < 0x11f) && (uVar14 < 0x1f)) {
      *(undefined4 *)(lVar22 + 0x8c) = 0;
      while (*(uint *)(lVar22 + 0x8c) < *(uint *)(lVar22 + 0x80)) {
        while (uVar17 = (uint)uVar18, uVar17 < 3) {
          if ((uVar7 == 0) && (uVar7 = (*param_2)(param_3,&local_8), uVar7 == 0)) goto LAB_00212c04;
          uVar7 = uVar7 - 1;
          uVar21 = uVar21 + ((ulong)*local_8 << (uVar18 & 0x3f));
          local_8 = local_8 + 1;
          uVar18 = (ulong)(uVar17 + 8);
        }
        uVar15 = *(uint *)(lVar22 + 0x8c);
        uVar18 = (ulong)(uVar17 - 3);
        *(uint *)(lVar22 + 0x8c) = uVar15 + 1;
        uVar6 = (ushort)uVar21;
        uVar21 = uVar21 >> 3;
        *(ushort *)(lVar22 + (ulong)*(ushort *)(&DAT_003eadde + (ulong)uVar15 * 2) * 2 + 0x98) =
             uVar6 & 7;
      }
      while (uVar17 = *(uint *)(lVar22 + 0x8c), uVar17 < 0x13) {
        *(uint *)(lVar22 + 0x8c) = uVar17 + 1;
        *(undefined2 *)(lVar22 + (ulong)*(ushort *)(&DAT_003eadde + (ulong)uVar17 * 2) * 2 + 0x98) =
             0;
      }
      lVar1 = lVar22 + 0x558;
      *(long *)(lVar22 + 0x68) = lVar1;
      *(long *)(lVar22 + 0x90) = lVar1;
      *(undefined4 *)(lVar22 + 0x78) = 7;
      lVar11 = lVar22 + 0x318;
      iVar8 = FUN_00215aac(0,lVar22 + 0x98,0x13,lVar22 + 0x90,lVar22 + 0x78,lVar11);
      if (iVar8 == 0) {
        *(undefined4 *)(lVar22 + 0x8c) = 0;
LAB_00212f74:
        do {
          if ((uint)(*(int *)(lVar22 + 0x84) + *(int *)(lVar22 + 0x88)) <= *(uint *)(lVar22 + 0x8c))
          goto LAB_00213050;
          while( true ) {
            lVar2 = *(long *)(lVar22 + 0x68) +
                    (ulong)((uint)uVar21 &
                           (-1 << (ulong)(*(uint *)(lVar22 + 0x78) & 0x1f) ^ 0xffffffffU)) * 4;
            bVar4 = *(byte *)(lVar2 + 1);
            uVar20 = (ulong)bVar4;
            uVar17 = (uint)uVar18;
            if (bVar4 <= uVar17) break;
            if ((uVar7 == 0) && (uVar7 = (*param_2)(param_3,&local_8), uVar7 == 0))
            goto LAB_00212c04;
            uVar7 = uVar7 - 1;
            uVar20 = uVar18 & 0x3f;
            uVar18 = (ulong)(uVar17 + 8);
            uVar21 = uVar21 + ((ulong)*local_8 << uVar20);
            local_8 = local_8 + 1;
          }
          uVar6 = *(ushort *)(lVar2 + 2);
          uVar15 = (uint)bVar4;
          if (0xf < uVar6) {
            if (uVar6 == 0x10) {
              while (uVar17 = (uint)uVar18, uVar17 < uVar15 + 2) {
                if ((uVar7 == 0) && (uVar7 = (*param_2)(param_3,&local_8), uVar7 == 0))
                goto LAB_00212c04;
                uVar7 = uVar7 - 1;
                uVar21 = uVar21 + ((ulong)*local_8 << (uVar18 & 0x3f));
                local_8 = local_8 + 1;
                uVar18 = (ulong)(uVar17 + 8);
              }
              uVar21 = uVar21 >> (uVar20 & 0x3f);
              uVar18 = (ulong)(uVar17 - uVar15);
              if (*(int *)(lVar22 + 0x8c) != 0) {
                uVar17 = (uVar17 - uVar15) - 2;
                uVar12 = *(undefined2 *)(lVar22 + (ulong)(*(int *)(lVar22 + 0x8c) - 1) * 2 + 0x98);
                iVar8 = ((uint)uVar21 & 3) + 3;
                uVar21 = uVar21 >> 2;
                goto LAB_002130e0;
              }
            }
            else {
              if (uVar6 == 0x11) {
                while (uVar17 = (uint)uVar18, uVar17 < uVar15 + 3) {
                  if ((uVar7 == 0) && (uVar7 = (*param_2)(param_3,&local_8), uVar7 == 0))
                  goto LAB_00212c04;
                  uVar7 = uVar7 - 1;
                  uVar21 = uVar21 + ((ulong)*local_8 << (uVar18 & 0x3f));
                  local_8 = local_8 + 1;
                  uVar18 = (ulong)(uVar17 + 8);
                }
                uVar18 = uVar21 >> (uVar20 & 0x3f);
                uVar21 = uVar18 >> 3;
                iVar8 = ((uint)uVar18 & 7) + 3;
                uVar17 = (uVar17 - uVar15) - 3;
              }
              else {
                while (uVar17 = (uint)uVar18, uVar17 < uVar15 + 7) {
                  if ((uVar7 == 0) && (uVar7 = (*param_2)(param_3,&local_8), uVar7 == 0))
                  goto LAB_00212c04;
                  uVar7 = uVar7 - 1;
                  uVar21 = uVar21 + ((ulong)*local_8 << (uVar18 & 0x3f));
                  local_8 = local_8 + 1;
                  uVar18 = (ulong)(uVar17 + 8);
                }
                uVar21 = uVar21 >> (uVar20 & 0x3f);
                iVar8 = ((uint)uVar21 & 0x7f) + 0xb;
                uVar21 = uVar21 >> 7;
                uVar17 = uVar17 + (-7 - uVar15);
              }
              uVar12 = 0;
LAB_002130e0:
              uVar18 = (ulong)uVar17;
              if ((uint)(iVar8 + *(int *)(lVar22 + 0x8c)) <=
                  (uint)(*(int *)(lVar22 + 0x84) + *(int *)(lVar22 + 0x88))) {
                while( true ) {
                  iVar8 = iVar8 + -1;
                  uVar17 = *(uint *)(lVar22 + 0x8c);
                  if (iVar8 == -1) break;
                  *(uint *)(lVar22 + 0x8c) = uVar17 + 1;
                  *(undefined2 *)(lVar22 + (ulong)uVar17 * 2 + 0x98) = uVar12;
                }
                goto LAB_00212f74;
              }
            }
            param_1[6] = (long)"invalid bit length repeat";
            *(undefined4 *)(lVar22 + 8) = 0x3f51;
            goto LAB_00213050;
          }
          uVar14 = *(uint *)(lVar22 + 0x8c);
          uVar21 = uVar21 >> (uVar20 & 0x3f);
          uVar18 = (ulong)(uVar17 - uVar15);
          *(uint *)(lVar22 + 0x8c) = uVar14 + 1;
          *(ushort *)(lVar22 + (ulong)uVar14 * 2 + 0x98) = uVar6;
        } while( true );
      }
      pcVar10 = "invalid code lengths set";
    }
    else {
      pcVar10 = "too many length or distance symbols";
    }
    break;
  case 0x3f48:
    goto switchD_00212b90_caseD_3f48;
  case 0x3f50:
    if (uVar16 < *(uint *)(lVar22 + 0x3c)) {
      iVar8 = (*param_4)(param_5,*(undefined8 *)(lVar22 + 0x48),*(uint *)(lVar22 + 0x3c) - uVar16);
      uVar9 = 0xfffffffb;
      if (iVar8 == 0) {
        uVar9 = 1;
      }
    }
    else {
      uVar9 = 1;
    }
    goto LAB_00212ba0;
  case 0x3f51:
    uVar9 = 0xfffffffd;
    goto LAB_00212ba0;
  }
LAB_00212ce4:
  param_1[6] = (long)pcVar10;
  uVar9 = 0x3f51;
LAB_00212be0:
  *(undefined4 *)(lVar22 + 8) = uVar9;
  goto LAB_00212b68;
LAB_00213050:
  if (*(int *)(lVar22 + 8) == 0x3f51) goto LAB_00212b68;
  if (*(short *)(lVar22 + 0x298) == 0) {
    pcVar10 = "invalid code -- missing end-of-block";
  }
  else {
    *(long *)(lVar22 + 0x68) = lVar1;
    *(long *)(lVar22 + 0x90) = lVar1;
    *(undefined4 *)(lVar22 + 0x78) = 9;
    iVar8 = FUN_00215aac(1,lVar22 + 0x98,*(undefined4 *)(lVar22 + 0x84),lVar22 + 0x90,lVar22 + 0x78,
                         lVar11);
    if (iVar8 == 0) {
      *(undefined8 *)(lVar22 + 0x70) = *(undefined8 *)(lVar22 + 0x90);
      *(undefined4 *)(lVar22 + 0x7c) = 6;
      iVar8 = FUN_00215aac(2,lVar22 + 0x98 + (ulong)*(uint *)(lVar22 + 0x84) * 2,
                           *(undefined4 *)(lVar22 + 0x88),lVar22 + 0x90,
                           (undefined4 *)(lVar22 + 0x7c),lVar11);
      if (iVar8 != 0) {
        param_1[6] = (long)"invalid distances set";
        goto LAB_00213074;
      }
      *(undefined4 *)(lVar22 + 8) = 0x3f48;
switchD_00212b90_caseD_3f48:
      if (0x101 < uVar16 && 5 < uVar7) {
        uVar17 = *(uint *)(lVar22 + 0x3c);
        *param_1 = (long)local_8;
        *(uint *)(param_1 + 1) = uVar7;
        param_1[3] = (long)__dest;
        *(uint *)(param_1 + 4) = uVar16;
        *(ulong *)(lVar22 + 0x50) = uVar21;
        *(int *)(lVar22 + 0x58) = (int)uVar18;
        if (*(uint *)(lVar22 + 0x40) < uVar17) {
          *(uint *)(lVar22 + 0x40) = uVar17 - uVar16;
        }
        FUN_002137e8(param_1);
        local_8 = (byte *)*param_1;
        uVar7 = *(uint *)(param_1 + 1);
        uVar16 = *(uint *)(param_1 + 4);
        uVar18 = (ulong)*(uint *)(lVar22 + 0x58);
        __dest = (undefined1 *)param_1[3];
        uVar21 = *(ulong *)(lVar22 + 0x50);
        goto LAB_00212b68;
      }
      while( true ) {
        pbVar3 = (byte *)(*(long *)(lVar22 + 0x68) +
                         (ulong)((uint)uVar21 &
                                (-1 << (ulong)(*(uint *)(lVar22 + 0x78) & 0x1f) ^ 0xffffffffU)) * 4)
        ;
        bVar4 = pbVar3[1];
        uVar20 = (ulong)bVar4;
        uVar17 = (uint)uVar18;
        if (bVar4 <= uVar17) break;
        if ((uVar7 == 0) && (uVar7 = (*param_2)(param_3,&local_8), uVar7 == 0)) goto LAB_00212c04;
        uVar7 = uVar7 - 1;
        uVar20 = uVar18 & 0x3f;
        uVar18 = (ulong)(uVar17 + 8);
        uVar21 = uVar21 + ((ulong)*local_8 << uVar20);
        local_8 = local_8 + 1;
      }
      bVar5 = *pbVar3;
      uVar15 = (uint)bVar5;
      uVar14 = (uint)*(ushort *)(pbVar3 + 2);
      uVar13 = uVar20;
      if ((bVar5 != 0) && ((bVar5 & 0xf0) == 0)) {
        uVar19 = (uint)bVar4;
        while( true ) {
          pbVar3 = (byte *)(*(long *)(lVar22 + 0x68) +
                           (ulong)(((~(-1 << (ulong)(bVar5 + uVar19 & 0x1f)) & (uint)uVar21) >>
                                   (ulong)(uVar19 & 0x1f)) + uVar14) * 4);
          uVar13 = (ulong)pbVar3[1];
          uVar17 = (uint)uVar18;
          if (pbVar3[1] + uVar19 <= uVar17) break;
          if ((uVar7 == 0) && (uVar7 = (*param_2)(param_3,&local_8), uVar7 == 0)) goto LAB_00212c04;
          uVar7 = uVar7 - 1;
          uVar13 = uVar18 & 0x3f;
          uVar18 = (ulong)(uVar17 + 8);
          uVar21 = uVar21 + ((ulong)*local_8 << uVar13);
          local_8 = local_8 + 1;
        }
        uVar15 = (uint)*pbVar3;
        uVar17 = uVar17 - uVar19;
        uVar14 = (uint)*(ushort *)(pbVar3 + 2);
        uVar21 = uVar21 >> (uVar20 & 0x3f);
      }
      *(uint *)(lVar22 + 0x5c) = uVar14;
      uVar21 = uVar21 >> (uVar13 & 0x3f);
      uVar18 = (ulong)(uVar17 - (int)uVar13);
      if (uVar15 == 0) {
        if (uVar16 == 0) {
          uVar16 = *(uint *)(lVar22 + 0x3c);
          __dest = *(undefined1 **)(lVar22 + 0x48);
          *(uint *)(lVar22 + 0x40) = uVar16;
          iVar8 = (*param_4)(param_5,__dest,uVar16);
          if (iVar8 != 0) {
LAB_00213780:
            uVar9 = 0xfffffffb;
            goto LAB_00212ba0;
          }
        }
        uVar16 = uVar16 - 1;
        *__dest = (char)*(undefined4 *)(lVar22 + 0x5c);
        __dest = __dest + 1;
        *(undefined4 *)(lVar22 + 8) = 0x3f48;
        goto LAB_00212b68;
      }
      if ((uVar15 >> 5 & 1) != 0) {
        uVar9 = 0x3f3f;
        goto LAB_00212be0;
      }
      if ((uVar15 >> 6 & 1) == 0) {
        *(uint *)(lVar22 + 100) = uVar15 & 0xf;
        if ((uVar15 & 0xf) != 0) {
          while( true ) {
            uVar17 = *(uint *)(lVar22 + 100);
            uVar15 = (uint)uVar18;
            if (uVar17 <= uVar15) break;
            if ((uVar7 == 0) && (uVar7 = (*param_2)(param_3,&local_8), uVar7 == 0))
            goto LAB_00212c04;
            uVar7 = uVar7 - 1;
            uVar20 = uVar18 & 0x3f;
            uVar18 = (ulong)(uVar15 + 8);
            uVar21 = uVar21 + ((ulong)*local_8 << uVar20);
            local_8 = local_8 + 1;
          }
          uVar14 = (uint)uVar21;
          uVar21 = uVar21 >> ((ulong)uVar17 & 0x3f);
          uVar18 = (ulong)(uVar15 - uVar17);
          *(uint *)(lVar22 + 0x5c) =
               *(int *)(lVar22 + 0x5c) + (uVar14 & (-1 << (ulong)(uVar17 & 0x1f) ^ 0xffffffffU));
        }
        while( true ) {
          pbVar3 = (byte *)(*(long *)(lVar22 + 0x70) +
                           (ulong)((uint)uVar21 &
                                  (-1 << (ulong)(*(uint *)(lVar22 + 0x7c) & 0x1f) ^ 0xffffffffU)) *
                           4);
          bVar4 = pbVar3[1];
          uVar17 = (uint)uVar18;
          if (bVar4 <= uVar17) break;
          if ((uVar7 == 0) && (uVar7 = (*param_2)(param_3,&local_8), uVar7 == 0)) goto LAB_00212c04;
          uVar7 = uVar7 - 1;
          uVar20 = uVar18 & 0x3f;
          uVar18 = (ulong)(uVar17 + 8);
          uVar21 = uVar21 + ((ulong)*local_8 << uVar20);
          local_8 = local_8 + 1;
        }
        bVar5 = *pbVar3;
        uVar15 = (uint)*(ushort *)(pbVar3 + 2);
        uVar20 = (ulong)bVar4;
        if ((bVar5 & 0xf0) == 0) {
          uVar14 = (uint)bVar4;
          while( true ) {
            pbVar3 = (byte *)(*(long *)(lVar22 + 0x70) +
                             (ulong)(((~(-1 << (ulong)(bVar5 + uVar14 & 0x1f)) & (uint)uVar21) >>
                                     (ulong)(uVar14 & 0x1f)) + uVar15) * 4);
            uVar20 = (ulong)pbVar3[1];
            uVar17 = (uint)uVar18;
            if (pbVar3[1] + uVar14 <= uVar17) break;
            if ((uVar7 == 0) && (uVar7 = (*param_2)(param_3,&local_8), uVar7 == 0))
            goto LAB_00212c04;
            uVar7 = uVar7 - 1;
            uVar20 = uVar18 & 0x3f;
            uVar18 = (ulong)(uVar17 + 8);
            uVar21 = uVar21 + ((ulong)*local_8 << uVar20);
            local_8 = local_8 + 1;
          }
          bVar5 = *pbVar3;
          uVar17 = uVar17 - uVar14;
          uVar15 = (uint)*(ushort *)(pbVar3 + 2);
          uVar21 = uVar21 >> ((ulong)bVar4 & 0x3f);
        }
        uVar21 = uVar21 >> (uVar20 & 0x3f);
        uVar18 = (ulong)(uVar17 - (int)uVar20);
        if ((bVar5 >> 6 & 1) == 0) {
          *(uint *)(lVar22 + 0x60) = uVar15;
          *(uint *)(lVar22 + 100) = bVar5 & 0xf;
          if ((bVar5 & 0xf) != 0) {
            while( true ) {
              uVar17 = *(uint *)(lVar22 + 100);
              uVar15 = (uint)uVar18;
              if (uVar17 <= uVar15) break;
              if ((uVar7 == 0) && (uVar7 = (*param_2)(param_3,&local_8), uVar7 == 0))
              goto LAB_00212c04;
              uVar7 = uVar7 - 1;
              uVar20 = uVar18 & 0x3f;
              uVar18 = (ulong)(uVar15 + 8);
              uVar21 = uVar21 + ((ulong)*local_8 << uVar20);
              local_8 = local_8 + 1;
            }
            uVar18 = (ulong)(uVar15 - uVar17);
            uVar15 = (uint)uVar21;
            uVar21 = uVar21 >> ((ulong)uVar17 & 0x3f);
            *(uint *)(lVar22 + 0x60) =
                 *(int *)(lVar22 + 0x60) + (uVar15 & (-1 << (ulong)(uVar17 & 0x1f) ^ 0xffffffffU));
          }
          uVar17 = uVar16;
          if (*(uint *)(lVar22 + 0x3c) <= *(uint *)(lVar22 + 0x40)) {
            uVar17 = 0;
          }
          if (*(uint *)(lVar22 + 0x60) <= *(uint *)(lVar22 + 0x3c) - uVar17) {
            do {
              uVar17 = *(uint *)(lVar22 + 0x3c);
              if (uVar16 == 0) {
                *(uint *)(lVar22 + 0x40) = uVar17;
                __dest = *(undefined1 **)(lVar22 + 0x48);
                iVar8 = (*param_4)(param_5,__dest,uVar17);
                if (iVar8 != 0) goto LAB_00213780;
                uVar16 = uVar17;
              }
              uVar17 = *(int *)(lVar22 + 0x3c) - *(uint *)(lVar22 + 0x60);
              if (uVar17 < uVar16) {
                uVar20 = (ulong)uVar17;
                uVar17 = uVar16 - uVar17;
              }
              else {
                uVar20 = -(ulong)*(uint *)(lVar22 + 0x60);
                uVar17 = uVar16;
              }
              uVar14 = *(uint *)(lVar22 + 0x5c);
              uVar15 = uVar14;
              if (uVar17 < uVar14) {
                uVar15 = uVar17;
              }
              uVar16 = uVar16 - uVar15;
              *(uint *)(lVar22 + 0x5c) = uVar14 - uVar15;
              lVar1 = (ulong)(uVar15 - 1) + 1;
              lVar11 = 0;
              do {
                __dest[lVar11] = __dest[lVar11 + uVar20];
                lVar11 = lVar11 + 1;
              } while (lVar1 != lVar11);
              __dest = __dest + lVar1;
            } while (*(int *)(lVar22 + 0x5c) != 0);
            goto LAB_00212b68;
          }
          pcVar10 = "invalid distance too far back";
        }
        else {
          pcVar10 = "invalid distance code";
        }
      }
      else {
        pcVar10 = "invalid literal/length code";
      }
      goto LAB_00212ce4;
    }
    pcVar10 = "invalid literal/lengths set";
  }
  param_1[6] = (long)pcVar10;
LAB_00213074:
  *(undefined4 *)(lVar22 + 8) = 0x3f51;
  goto LAB_00212b68;
LAB_00212c04:
  uVar9 = 0xfffffffb;
  uVar7 = 0;
  local_8 = (byte *)0x0;
  goto LAB_00212ba0;
}

