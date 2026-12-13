// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001e7294
// address: 0x1e7294
// body: available
// range: 0x1e7294-0x1e7c3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5217b8b19eb93df2e1d0bbd3f83f1a710ca632e1212559251d9427db6fc7665d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1e772c to 0x11a250 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001e770c) */

undefined8 FUN_001e7294(long param_1,void *param_2,void *param_3,void *param_4,undefined8 param_5)

{
  ushort uVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  ushort uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  int iVar16;
  uint uVar17;
  long lVar18;
  uint uVar19;
  ulong uVar20;
  short sVar21;
  undefined1 *puVar22;
  undefined4 local_9bc;
  short local_9b8 [76];
  undefined2 local_920 [272];
  short local_700 [272];
  int local_4e0 [72];
  undefined1 auStack_3c0 [544];
  undefined1 auStack_1a0 [136];
  undefined1 local_118 [136];
  undefined1 auStack_90 [132];
  undefined4 local_c;
  undefined4 local_8;
  undefined1 auStack_4 [4];
  
  if (*(short *)(param_1 + 0x436e) < 2) {
    uVar7 = (ushort)(0x1ff < *(uint *)(param_1 + 0x36b4));
    if (0x3ff < *(uint *)(param_1 + 0x36b4)) {
      uVar7 = uVar7 + 1;
    }
    *(ushort *)(param_1 + 0x436e) = uVar7;
  }
  memcpy((void *)(*(long *)(param_1 + 0x3e98) + 0x80),param_2,0x80);
  memcpy((void *)(*(long *)(param_1 + 0x3ea8) + 0x80),param_3,0x80);
  if (param_4 != (void *)0x0) {
    memcpy((void *)(*(long *)(param_1 + 0x3ea0) + 0x80),param_4,0x80);
  }
  local_9bc = FUN_001e6a80(param_1,*(undefined8 *)(param_1 + 0x3e98),local_700,auStack_90,auStack_4)
  ;
  sVar5 = FUN_001e6a80(param_1,*(undefined8 *)(param_1 + 0x3ea8),local_700,local_118,&local_8);
  uVar6 = *(undefined2 *)(param_1 + 0x36bc);
  *(undefined2 *)(param_1 + 0x36be) = uVar6;
  *(short *)(param_1 + 0x36bc) = sVar5;
  if (param_4 == (void *)0x0) {
    *(undefined2 *)(param_1 + 0x36ba) = uVar6;
    *(short *)(param_1 + 0x36b8) = sVar5;
    local_c = local_8;
    puVar22 = local_118;
  }
  else {
    puVar22 = auStack_1a0;
    uVar6 = FUN_001e6a80(param_1,*(undefined8 *)(param_1 + 0x3ea0),local_700,puVar22,&local_c);
    *(undefined2 *)(param_1 + 0x36ba) = *(undefined2 *)(param_1 + 0x36b8);
    *(undefined2 *)(param_1 + 0x36b8) = uVar6;
  }
  FUN_001e0608(param_1,auStack_90,local_9bc);
  uVar13 = FUN_001df8b8(*(undefined8 *)(param_1 + 0x240),auStack_90,0x41,local_9bc);
  if ((int)uVar13 != -1) {
    iVar8 = FUN_001dfd1c(*(undefined8 *)(param_1 + 0x248),local_118,0x41,(int)sVar5);
    if (iVar8 == -1) {
      uVar13 = 0xffffffff;
    }
    else {
      if (iVar8 == -2) {
        iVar8 = 0;
      }
      if (-1 < *(short *)(param_1 + 0x36b2)) {
        iVar8 = (int)*(short *)(param_1 + 0x36b2);
      }
      lVar14 = FUN_001e0654(param_1,&local_9bc,iVar8);
      sVar5 = (short)local_9bc;
      if (lVar14 == 0) {
        uVar13 = 0xffffffff;
      }
      else {
        FUN_001e0d34(param_1,lVar14,(int)sVar5,local_8,local_4e0);
        uVar9 = FUN_001e1004(param_1);
        *(int *)(param_1 + 0x36b4) = *(int *)(param_1 + 0x36b4) + 1;
        FUN_001e1098(param_1,lVar14,(int)sVar5,local_118,uVar9,local_4e0);
        uVar7 = FUN_001e179c(param_1);
        uVar2 = (uint)(short)uVar7;
        sVar21 = 0;
        uVar20 = 0;
        while (iVar8 = (int)uVar20, iVar8 < 0x41) {
          lVar18 = (long)iVar8;
          lVar14 = param_1 + (lVar18 + 0xfac) * 4;
          iVar16 = *(int *)(lVar14 + 8);
          uVar19 = iVar16 + ((local_4e0[iVar8] - iVar16) * 0x32 >> 8);
          *(uint *)(lVar14 + 8) = uVar19;
          if (uVar19 == 0) {
            iVar16 = 0;
          }
          else {
            if ((int)uVar19 < 0) {
              uVar10 = ~uVar19;
            }
            else {
              uVar10 = uVar19;
            }
            if ((uVar10 & 0xffff8000) == 0) {
              iVar16 = 0x10;
            }
            else {
              iVar16 = 0;
            }
            if ((uVar10 << iVar16 & 0xff800000) == 0) {
              iVar16 = (int)(short)((short)iVar16 + 8);
            }
            if ((uVar10 << iVar16 & 0xf8000000) == 0) {
              iVar16 = (int)(short)((short)iVar16 + 4);
            }
            if ((uVar10 << iVar16 & 0xe0000000) == 0) {
              iVar16 = (int)(short)((short)iVar16 + 2);
            }
            if ((uVar10 << iVar16 & 0xc0000000) == 0) {
              iVar16 = (int)(short)((short)iVar16 + 1);
            }
          }
          sVar3 = (short)iVar16 + 1;
          if (uVar2 == 0) {
            iVar16 = 0;
          }
          else {
            if ((int)uVar2 < 0) {
              uVar10 = (int)(short)~uVar7;
            }
            else {
              uVar10 = uVar2;
            }
            if ((uVar10 & 0xff80) == 0) {
              iVar16 = 8;
            }
            else {
              iVar16 = 0;
            }
            if ((uVar10 << iVar16 & 0xf800) == 0) {
              iVar16 = (int)(short)((short)iVar16 + 4);
            }
            if ((uVar10 << iVar16 & 0xe000) == 0) {
              iVar16 = (int)(short)((short)iVar16 + 2);
            }
            if ((uVar10 << iVar16 & 0xc000) == 0) {
              iVar16 = (int)(short)((short)iVar16 + 1);
            }
          }
          sVar4 = (short)iVar16 + 1;
          if ((uint)((int)sVar3 + (int)sVar4) < 0x11) {
            sVar4 = -sVar4 - sVar3;
            uVar17 = (uint)(short)(sVar4 + 0x11);
            uVar10 = (uint)(short)((*(short *)(param_1 + 0x36b8) - sVar5) + sVar4 + 0xb);
            if ((int)uVar17 < (int)sVar3) {
              iVar16 = uVar19 * ((int)uVar2 >> (uVar17 & 0x1f) & 0xffffU);
            }
            else {
              iVar16 = ((int)uVar19 >> (uVar17 & 0x1f)) * uVar2;
            }
          }
          else {
            iVar16 = uVar19 * uVar7;
            uVar10 = (uint)(short)((*(short *)(param_1 + 0x36b8) - sVar5) + -6);
          }
          uVar1 = *(ushort *)(param_1 + ((long)iVar8 + 0x1000) * 2 + 0x1fbc);
          uVar19 = (uint)(short)uVar1;
          if (uVar1 == 0) {
            uVar15 = 0;
          }
          else {
            if ((short)uVar1 < 0) {
              uVar17 = (int)(short)~uVar1;
            }
            else {
              uVar17 = uVar19;
            }
            if ((uVar17 & 0xff80) == 0) {
              uVar15 = 8;
            }
            else {
              uVar15 = 0;
            }
            if ((uVar17 << uVar15 & 0xf800) == 0) {
              uVar15 = (ulong)(uint)(int)(short)((short)uVar15 + 4);
            }
            if ((uVar17 << uVar15 & 0xe000) == 0) {
              uVar15 = (ulong)(uint)(int)(short)((short)uVar15 + 2);
            }
            if ((uVar17 << uVar15 & 0xc000) == 0) {
              uVar15 = (ulong)(uint)(int)(short)((short)uVar15 + 1);
            }
          }
          sVar3 = *(short *)(param_1 + 0x36b8) - *(short *)(param_1 + 0x36ba);
          uVar17 = (uint)sVar3;
          if (((int)uVar17 < 1) || (uVar19 == 0)) {
            if ((int)uVar17 < 0) {
              iVar12 = (int)uVar19 >> (-uVar17 & 0x1f);
            }
            else {
              iVar12 = (int)(short)(uVar19 << (ulong)(uVar17 & 0x1f));
            }
            sVar3 = *(short *)(puVar22 + lVar18 * 2);
            uVar19 = 0;
          }
          else {
            iVar12 = (int)(short)(uVar19 << uVar15);
            uVar19 = (uint)(short)((short)uVar15 - sVar3);
            sVar3 = (short)((int)(uint)*(ushort *)(puVar22 + lVar18 * 2) >> (-uVar19 & 0x1f));
          }
          uVar1 = (short)iVar12 + (short)(sVar3 - iVar12 >> 4);
          uVar17 = (uint)(short)uVar1;
          if (uVar17 == 0) {
            iVar12 = 0;
          }
          else {
            if ((int)uVar17 < 0) {
              uVar11 = (int)(short)~uVar1;
            }
            else {
              uVar11 = uVar17;
            }
            if ((uVar11 & 0xff80) == 0) {
              iVar12 = 8;
            }
            else {
              iVar12 = 0;
            }
            if ((uVar11 << iVar12 & 0xf800) == 0) {
              iVar12 = (int)(short)((short)iVar12 + 4);
            }
            if ((uVar11 << iVar12 & 0xe000) == 0) {
              iVar12 = (int)(short)((short)iVar12 + 2);
            }
            if ((uVar11 << iVar12 & 0xc000) == 0) {
              iVar12 = (int)(short)((short)iVar12 + 1);
            }
          }
          if ((uVar17 & iVar12 < (int)-uVar19) == 0) {
            if ((int)uVar19 < 0) {
              uVar6 = (undefined2)(uVar17 << (ulong)(-uVar19 & 0x1f));
            }
            else {
              uVar6 = (undefined2)((int)uVar17 >> (uVar19 & 0x1f));
            }
            *(undefined2 *)(param_1 + ((long)iVar8 + 0x1000) * 2 + 0x1fbc) = uVar6;
          }
          else {
            *(undefined2 *)(param_1 + ((long)iVar8 + 0x1000) * 2 + 0x1fbc) = 0x7fff;
          }
          if (iVar16 == 0) {
            *(undefined2 *)
             ((long)local_9b8 + (-(uVar20 >> 0x1f) & 0xfffffffe00000000 | uVar20 << 1)) = 0x4000;
          }
          else {
            sVar3 = *(short *)(param_1 + ((long)iVar8 + 0x1000) * 2 + 0x1fbc);
            if (sVar3 == 0) {
              *(undefined2 *)
               ((long)local_9b8 + (-(uVar20 >> 0x1f) & 0xfffffffe00000000 | uVar20 << 1)) = 0;
            }
            else {
              uVar19 = FUN_001fa9a0(iVar16 + ((int)sVar3 >> 1),(int)sVar3);
              if ((int)uVar10 < 0) {
                uVar19 = uVar19 >> (ulong)(-uVar10 & 0x1f);
              }
              else {
                uVar19 = uVar19 << (ulong)(uVar10 & 0x1f);
              }
              if ((int)uVar19 < 0x4001) {
                if ((int)uVar19 < 0) {
                  *(undefined2 *)
                   ((long)local_9b8 + (-(uVar20 >> 0x1f) & 0xfffffffe00000000 | uVar20 << 1)) =
                       0x4000;
                }
                else {
                  sVar3 = 0x4000 - (short)uVar19;
                  *(short *)((long)local_9b8 +
                            (-(uVar20 >> 0x1f) & 0xfffffffe00000000 | uVar20 << 1)) = sVar3;
                  if (sVar3 < 0) {
                    *(undefined2 *)
                     ((long)local_9b8 + (-(uVar20 >> 0x1f) & 0xfffffffe00000000 | uVar20 << 1)) = 0;
                  }
                }
              }
              else {
                *(undefined2 *)
                 ((long)local_9b8 + (-(uVar20 >> 0x1f) & 0xfffffffe00000000 | uVar20 << 1)) = 0;
              }
            }
          }
          if (*(short *)((long)local_9b8 + (-(uVar20 >> 0x1f) & 0xfffffffe00000000 | uVar20 << 1))
              != 0) {
            sVar21 = sVar21 + 1;
          }
          uVar20 = (ulong)(iVar8 + 1);
        }
        if (*(short *)(param_1 + 0x238) == 2) {
          for (uVar20 = 0; (int)uVar20 < 0x41; uVar20 = (ulong)((int)uVar20 + 1)) {
            uVar15 = -(uVar20 >> 0x1f) & 0xfffffffe00000000 | uVar20 << 1;
            iVar8 = (int)*(short *)((long)local_9b8 + uVar15);
            *(short *)((long)local_9b8 + uVar15) =
                 (short)(((ulong)(uint)(iVar8 * iVar8) << 0x22) >> 0x30);
          }
          iVar8 = 0;
          for (uVar20 = 4; (int)uVar20 < 0x19; uVar20 = (ulong)((int)uVar20 + 1)) {
            iVar8 = iVar8 + *(short *)((long)local_9b8 +
                                      (-(uVar20 >> 0x1f) & 0xfffffffe00000000 | uVar20 << 1));
          }
          sVar5 = (short)(iVar8 / 0x15);
          for (uVar20 = 0x18; (int)uVar20 < 0x41; uVar20 = (ulong)((int)uVar20 + 1)) {
            if (sVar5 < *(short *)((long)local_9b8 +
                                  (-(uVar20 >> 0x1f) & 0xfffffffe00000000 | uVar20 << 1))) {
              *(short *)((long)local_9b8 + (-(uVar20 >> 0x1f) & 0xfffffffe00000000 | uVar20 << 1)) =
                   sVar5;
            }
          }
        }
        if (*(short *)(param_1 + 14000) == 0) {
          for (iVar8 = 0; iVar8 < 0x41; iVar8 = iVar8 + 1) {
            lVar14 = (long)iVar8;
            local_920[lVar14 * 2] =
                 (short)(((ulong)((int)local_700[lVar14 * 2] * (int)local_9b8[lVar14] + 0x2000) <<
                         0x22) >> 0x30);
            local_920[lVar14 * 2 + 1] =
                 (short)(((ulong)((int)local_700[lVar14 * 2 + 1] * (int)local_9b8[lVar14] + 0x2000)
                         << 0x22) >> 0x30);
          }
        }
        else {
          uVar20 = 0;
          while (iVar8 = (int)uVar20, iVar8 < 0x41) {
            sVar5 = *(short *)((long)local_9b8 +
                              (-(uVar20 >> 0x1f) & 0xfffffffe00000000 | uVar20 << 1));
            if (sVar5 < 0x4001) {
              if (sVar5 < 0xccd) {
                *(undefined2 *)
                 ((long)local_9b8 + (-(uVar20 >> 0x1f) & 0xfffffffe00000000 | uVar20 << 1)) = 0;
              }
            }
            else {
              *(undefined2 *)
               ((long)local_9b8 + (-(uVar20 >> 0x1f) & 0xfffffffe00000000 | uVar20 << 1)) = 0x4000;
            }
            if (sVar21 < 3) {
              iVar16 = 0;
            }
            else {
              iVar16 = 0x4000;
            }
            iVar12 = (int)*(short *)((long)local_9b8 +
                                    (-(uVar20 >> 0x1f) & 0xfffffffe00000000 | uVar20 << 1));
            if ((iVar12 == 0x4000) && (iVar16 != 0)) {
              *(undefined2 *)
               ((long)local_9b8 + (-(uVar20 >> 0x1f) & 0xfffffffe00000000 | uVar20 << 1)) = 0x4000;
            }
            else {
              *(short *)((long)local_9b8 + (-(uVar20 >> 0x1f) & 0xfffffffe00000000 | uVar20 << 1)) =
                   (short)(((ulong)(uint)(iVar12 * iVar16) << 0x22) >> 0x30);
            }
            lVar14 = (long)iVar8;
            local_920[lVar14 * 2] =
                 (short)(((ulong)((int)local_700[lVar14 * 2] * (int)local_9b8[lVar14] + 0x2000) <<
                         0x22) >> 0x30);
            local_920[lVar14 * 2 + 1] =
                 (short)(((ulong)((int)local_700[lVar14 * 2 + 1] * (int)local_9b8[lVar14] + 0x2000)
                         << 0x22) >> 0x30);
            uVar20 = (ulong)(iVar8 + 1);
          }
        }
        if (*(short *)(param_1 + 0x434e) == 1) {
          FUN_001e6ca0(param_1,puVar22,local_920,local_9b8);
        }
        FUN_001e70b8(param_1,auStack_3c0,local_920,param_5,param_4);
        uVar13 = 0;
      }
    }
  }
  return uVar13;
}

