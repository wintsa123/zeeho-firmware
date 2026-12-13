// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0010a1fc
// address: 0x10a1fc
// body: available
// range: 0x10a1fc-0x10a1ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010a1fc(byte *param_1,byte *param_2,int param_3,long *param_4,long param_5)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined *puVar4;
  long *plVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  long lVar9;
  void *pvVar10;
  ulong uVar11;
  uint uVar12;
  size_t __n;
  byte *pbVar14;
  byte *pbVar13;
  byte *pbVar15;
  byte *pbVar16;
  int iVar17;
  byte *pbVar18;
  byte *__dest;
  ulong uVar19;
  byte *pbVar20;
  long *plVar21;
  ulong uVar22;
  long *plVar23;
  long lVar24;
  long *plVar25;
  long *plStack_8;
  
  if (param_4 == (long *)0x0) {
    plVar25 = (long *)0x0;
    lVar24 = 0;
    plVar23 = (long *)0x0;
  }
  else {
    lVar24 = *param_4;
    plVar25 = param_4 + 1;
    if (lVar24 == 0) {
      plVar23 = (long *)0x0;
    }
    else {
      lVar9 = param_4[1];
      plVar23 = plVar25;
      while (lVar9 != 0) {
        plVar23 = plVar23 + 1;
        lVar9 = *plVar23;
      }
    }
  }
  iVar17 = 0;
  pbVar18 = param_1;
  do {
    bVar3 = *pbVar18;
    uVar8 = (uint)bVar3;
    iVar17 = iVar17 + uVar8 + 1;
    if ((uVar8 & 0xc0) == 0xc0) goto LAB_0010a294;
    if (0x3f < bVar3) {
      puVar4 = PTR_00120fa8;
      lVar24 = tpidr_el0;
      *(undefined4 *)(puVar4 + lVar24) = 0x16;
      return -1;
    }
    if (0xff < iVar17) goto LAB_0010a294;
    pbVar18 = pbVar18 + (ulong)bVar3 + 1;
  } while (uVar8 != 0);
  pbVar18 = param_2 + param_3;
  uVar22 = (ulong)*param_1;
  bVar6 = true;
  __dest = param_2;
  plStack_8 = plVar23;
LAB_0010a33c:
  bVar7 = (int)uVar22 != 0;
  plVar5 = plStack_8;
  do {
    plStack_8 = plVar5;
    if (bVar7 && lVar24 != 0) {
      if (plVar25 < plVar23) {
        plVar21 = plVar25;
LAB_0010a3b4:
        pbVar20 = (byte *)*plVar21;
        bVar3 = *pbVar20;
joined_r0x0010a3bc:
        do {
          if (((bVar3 == 0) || (uVar19 = (ulong)bVar3, (bVar3 & 0xc0) != 0)) ||
             (lVar9 = (long)pbVar20 - lVar24, 0x3fff < lVar9)) goto LAB_0010a498;
          uVar11 = uVar19;
          pbVar13 = param_1;
          pbVar16 = pbVar20;
          while (uVar8 = (uint)uVar11, uVar8 != 0) {
            if ((uVar11 & 0xc0) == 0) {
              if (*pbVar13 != uVar8) break;
              pbVar1 = pbVar16 + (ulong)(uVar8 - 1) + 2;
              pbVar14 = pbVar13 + 1;
              pbVar15 = pbVar16 + 1;
              do {
                pbVar13 = pbVar14 + 1;
                bVar3 = *pbVar14;
                pbVar16 = pbVar15 + 1;
                bVar2 = *pbVar15;
                uVar8 = bVar3 + 0x20;
                if (0x19 < bVar3 - 0x41) {
                  uVar8 = (uint)bVar3;
                }
                uVar12 = bVar2 + 0x20;
                if (0x19 < bVar2 - 0x41) {
                  uVar12 = (uint)bVar2;
                }
                if (uVar12 != uVar8) {
                  pbVar20 = pbVar20 + uVar19 + 1;
                  bVar3 = *pbVar20;
                  goto joined_r0x0010a3bc;
                }
                pbVar14 = pbVar13;
                pbVar15 = pbVar16;
              } while (pbVar16 != pbVar1);
              if (*pbVar13 == 0) {
                if (*pbVar16 == 0) {
                  if ((int)lVar9 < 0) goto LAB_0010a438;
                  if (__dest + 1 < pbVar18) {
                    __dest[1] = (byte)lVar9;
                    *__dest = (byte)((ulong)lVar9 >> 8) | 0xc0;
                    return ((int)__dest + 2) - (int)param_2;
                  }
                  goto LAB_0010a414;
                }
                break;
              }
            }
            else {
              if ((uVar8 & 0xc0) != 0xc0) {
                puVar4 = PTR_00120fa8;
                lVar9 = tpidr_el0;
                *(undefined4 *)(puVar4 + lVar9) = 0x5a;
                goto LAB_0010a438;
              }
              pbVar16 = (byte *)(lVar24 + (ulong)((uVar8 & 0x3f) << 8 | (uint)pbVar16[1]));
            }
            uVar11 = (ulong)*pbVar16;
          }
          pbVar20 = pbVar20 + uVar19 + 1;
          bVar3 = *pbVar20;
        } while( true );
      }
LAB_0010a4a4:
      puVar4 = PTR_00120fa8;
      lVar9 = tpidr_el0;
      *(undefined4 *)(puVar4 + lVar9) = 2;
LAB_0010a438:
      if (((param_5 != 0) && (plVar5 < (long *)(param_5 + -8))) &&
         (((long)__dest - lVar24 < 0x4000 && (bVar6)))) {
        plStack_8 = plVar5 + 1;
        *plVar5 = (long)__dest;
        plVar5[1] = 0;
        bVar6 = false;
      }
    }
    if (((uint)uVar22 & 0xc0) == 0xc0) goto LAB_0010a410;
    bVar3 = *param_1;
    uVar22 = (ulong)bVar3;
    if (0x3f < bVar3) goto LAB_0010a40c;
    __n = (size_t)(int)(bVar3 + 1);
    if ((long)pbVar18 - (long)__dest < (long)__n) goto LAB_0010a410;
    pvVar10 = memcpy(__dest,param_1,__n);
    param_1 = param_1 + uVar22 + 1;
    __dest = (byte *)((long)pvVar10 + uVar22 + 1);
    if (bVar3 == 0) {
      if (__dest <= pbVar18) {
        return (int)__dest - (int)param_2;
      }
      goto LAB_0010a410;
    }
    uVar22 = (ulong)*param_1;
    bVar7 = *param_1 != 0;
    plVar5 = plStack_8;
  } while( true );
LAB_0010a498:
  plVar21 = plVar21 + 1;
  if (plVar23 <= plVar21) goto LAB_0010a4a4;
  goto LAB_0010a3b4;
LAB_0010a40c:
  if ((long)pbVar18 - (long)__dest < 0) {
LAB_0010a410:
    if (lVar24 != 0) {
LAB_0010a414:
      *plVar23 = 0;
    }
LAB_0010a294:
    puVar4 = PTR_00120fa8;
    lVar24 = tpidr_el0;
    *(undefined4 *)(puVar4 + lVar24) = 0x5a;
    return -1;
  }
  goto LAB_0010a33c;
}

