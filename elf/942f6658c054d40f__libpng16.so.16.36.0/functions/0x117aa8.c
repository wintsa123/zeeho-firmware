// 功能：功能未能确认；可见对 png_error、memcpy 的调用。
// rea decompile_all
// name: FUN_00117aa8
// address: 0x117aa8
// body: available
// range: 0x117aa8-0x117f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x117ad4 to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00117aa8(long param_1,void *param_2,int param_3)

{
  uint uVar1;
  size_t __n;
  byte bVar2;
  byte bVar3;
  void *pvVar4;
  ulong uVar5;
  char *pcVar6;
  long lVar7;
  undefined *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  ulong uVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  undefined4 *__dest;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  undefined4 *__src;
  undefined4 *puVar18;
  byte bVar19;
  ulong uVar20;
  byte bVar21;
  byte *pbVar22;
  
  uVar17 = *(uint *)(param_1 + 0x268);
  bVar2 = *(byte *)(param_1 + 0x2e7);
  uVar14 = (ulong)bVar2;
  lVar16 = *(long *)(param_1 + 0x298);
  if (bVar2 == 0) {
    pcVar6 = "internal row logic error";
LAB_00117ad4:
                    /* WARNING: Subroutine does not return */
    png_error(param_1,pcVar6);
  }
  pvVar4 = (void *)(lVar16 + 1);
  uVar15 = (ulong)uVar17;
  uVar12 = (uint)bVar2;
  if (*(ulong *)(param_1 + 0x2b8) != 0) {
    uVar11 = uVar17 * uVar14 + 7 >> 3;
    if (7 < uVar12) {
      uVar11 = (ulong)(bVar2 >> 3) * (ulong)uVar17;
    }
    if (*(ulong *)(param_1 + 0x2b8) != uVar11) {
      pcVar6 = "internal row size calculation error";
      goto LAB_00117ad4;
    }
  }
  if (uVar15 == 0) {
    pcVar6 = "internal row width error";
    goto LAB_00117ad4;
  }
  uVar1 = uVar17 * uVar12 & 7;
  if (uVar1 == 0) {
    bVar21 = 0;
    pbVar22 = (byte *)0x0;
    bVar19 = 0;
  }
  else {
    uVar11 = uVar17 * uVar14 + 7 >> 3;
    if (7 < uVar12) {
      uVar11 = (ulong)(bVar2 >> 3) * (ulong)uVar17;
    }
    pbVar22 = (byte *)((long)param_2 + (uVar11 - 1));
    bVar21 = *(byte *)((long)param_2 + (uVar11 - 1));
    bVar19 = (byte)(0xff >> uVar1);
    if ((*(uint *)(param_1 + 0x1a4) & 0x10000) != 0) {
      bVar19 = (byte)(0xff << (ulong)uVar1);
    }
  }
  if ((((*(char *)(param_1 + 0x2dc) == '\0') || ((*(uint *)(param_1 + 0x1a4) >> 1 & 1) == 0)) ||
      (bVar3 = *(byte *)(param_1 + 0x2dd), 5 < bVar3)) ||
     ((param_3 != 0 && ((param_3 != 1 || ((bVar3 & 1) == 0)))))) {
    __n = uVar17 * uVar14 + 7 >> 3;
    if (7 < uVar12) {
      __n = (ulong)(bVar2 >> 3) * (ulong)uVar17;
    }
    memcpy(param_2,pvVar4,__n);
    goto LAB_00117f68;
  }
  uVar1 = (bVar3 & 1) << (ulong)(3 - (bVar3 + 1 >> 1) & 0x1f) & 7;
  if (uVar17 <= uVar1) {
    return;
  }
  if (7 < uVar12) {
    if ((bVar2 & 7) == 0) {
      uVar12 = (uint)(bVar2 >> 3);
      uVar15 = (ulong)(uVar1 * uVar12);
      __dest = (undefined4 *)((long)param_2 + uVar15);
      uVar14 = (ulong)uVar12 * (ulong)uVar17 - uVar15;
      __src = (undefined4 *)((long)pvVar4 + uVar15);
      if (param_3 == 0) {
        uVar17 = uVar12;
      }
      else {
        uVar17 = uVar12 << (ulong)(6 - bVar3 >> 1 & 0x1f);
        if (uVar14 < uVar17) {
          uVar17 = (uint)uVar14;
        }
      }
      uVar12 = uVar12 << (ulong)(7 - bVar3 >> 1 & 0x1f);
      uVar15 = (ulong)uVar12;
      if (uVar17 == 2) {
        do {
          *(undefined1 *)__dest = *(undefined1 *)__src;
          *(undefined1 *)((long)__dest + 1) = *(undefined1 *)((long)__src + 1);
          if (uVar14 <= uVar15) {
            return;
          }
          uVar14 = uVar14 - uVar15;
          __src = (undefined4 *)((long)__src + uVar15);
          __dest = (undefined4 *)((long)__dest + uVar15);
        } while (uVar14 != 1);
        *(undefined1 *)__dest = *(undefined1 *)__src;
        return;
      }
      if (uVar17 == 3) {
        while( true ) {
          *(undefined1 *)__dest = *(undefined1 *)__src;
          *(undefined1 *)((long)__dest + 1) = *(undefined1 *)((long)__src + 1);
          *(undefined1 *)((long)__dest + 2) = *(undefined1 *)((long)__src + 2);
          if (uVar14 <= uVar15) break;
          __src = (undefined4 *)((long)__src + uVar15);
          __dest = (undefined4 *)((long)__dest + uVar15);
          uVar14 = uVar14 - uVar15;
        }
        return;
      }
      if (uVar17 == 1) {
        lVar16 = 0;
        while( true ) {
          *(undefined1 *)((long)__dest + lVar16) = *(undefined1 *)((long)__src + lVar16);
          lVar16 = lVar16 + uVar15;
          if (uVar14 <= uVar15) break;
          uVar14 = uVar14 - uVar15;
        }
        return;
      }
      if (uVar17 < 0x10) {
        uVar5 = (ulong)__dest | (ulong)__src;
        uVar11 = uVar5 & 1;
        if (((uVar5 & 1) == 0) && (((uVar17 | uVar12) & 1) == 0)) {
          uVar20 = (ulong)uVar17;
          if (((uVar5 & 3) == 0) && (((uVar17 | uVar12) & 3) == 0)) {
            uVar11 = (ulong)(uVar12 - uVar17) & 0xfffffffc;
            while( true ) {
              puVar9 = __dest;
              do {
                puVar18 = __src + 1;
                puVar10 = puVar9 + 1;
                *puVar9 = *__src;
                puVar9 = puVar10;
                __src = puVar18;
              } while ((long)__dest + (uVar20 - (long)puVar10) != 0);
              if (uVar14 <= uVar15) break;
              uVar14 = uVar14 - uVar15;
              __dest = (undefined4 *)((long)puVar10 + uVar11);
              __src = (undefined4 *)((long)puVar18 + uVar11);
              uVar5 = 0;
              if (uVar14 < uVar20) {
                do {
                  *(undefined1 *)((long)__dest + uVar5) = *(undefined1 *)((long)__src + uVar5);
                  uVar5 = uVar5 + 1;
                } while (uVar5 != uVar14);
                return;
              }
            }
            return;
          }
          uVar5 = (ulong)(uVar12 - uVar17) & 0xfffffffe;
          while( true ) {
            puVar9 = __dest;
            do {
              puVar18 = (undefined4 *)((long)__src + 2);
              puVar10 = (undefined4 *)((long)puVar9 + 2);
              *(undefined2 *)puVar9 = *(undefined2 *)__src;
              puVar9 = puVar10;
              __src = puVar18;
            } while ((long)__dest + (uVar20 - (long)puVar10) != 0);
            if (uVar14 <= uVar15) break;
            uVar14 = uVar14 - uVar15;
            __dest = (undefined4 *)((long)puVar10 + uVar5);
            __src = (undefined4 *)((long)puVar18 + uVar5);
            if (uVar14 < uVar20) {
              do {
                *(undefined1 *)((long)__dest + uVar11) = *(undefined1 *)((long)__src + uVar11);
                uVar11 = uVar11 + 1;
              } while (uVar14 != uVar11);
              return;
            }
          }
          return;
        }
      }
      while( true ) {
        pvVar4 = memcpy(__dest,__src,(ulong)uVar17);
        if (uVar14 <= uVar15) break;
        __dest = (undefined4 *)((long)pvVar4 + uVar15);
        __src = (undefined4 *)((long)__src + uVar15);
        if (uVar14 - uVar15 < (ulong)uVar17) {
          uVar17 = (int)uVar14 - uVar12;
        }
        uVar14 = uVar14 - uVar15;
      }
      return;
    }
    pcVar6 = "invalid user transform pixel depth";
    goto LAB_00117ad4;
  }
  uVar17 = 0;
  if (uVar12 != 0) {
    uVar17 = 8 / uVar12;
  }
  if ((*(uint *)(param_1 + 0x1a4) >> 0x10 & 1) == 0) {
    if (param_3 != 0) {
      if (uVar12 == 1) {
        iVar13 = 0;
      }
      else {
        iVar13 = (uVar12 != 2) + 1;
      }
      puVar8 = &DAT_001224c8;
      lVar7 = (long)iVar13 * 3 + (ulong)(bVar3 >> 1) + 9;
      goto LAB_00117ca4;
    }
    iVar13 = 0;
    if (uVar12 != 1) {
      iVar13 = (uVar12 != 2) + 1;
    }
    uVar12 = *(uint *)(&DAT_00122558 + ((long)iVar13 * 6 + (ulong)bVar3) * 4);
  }
  else if (param_3 == 0) {
    iVar13 = 0;
    if (uVar12 != 1) {
      iVar13 = (uVar12 != 2) + 1;
    }
    puVar8 = &DAT_00122510;
    lVar7 = (long)iVar13 * 6 + (ulong)bVar3;
LAB_00117ca4:
    uVar12 = *(uint *)(puVar8 + lVar7 * 4);
  }
  else {
    if (uVar12 == 1) {
      iVar13 = 0;
    }
    else {
      iVar13 = (uVar12 != 2) + 1;
    }
    uVar12 = *(uint *)(&DAT_001224c8 + ((long)iVar13 * 3 + (ulong)(bVar3 >> 1)) * 4);
  }
  lVar7 = 0;
  while( true ) {
    if ((uVar12 & 0xff) != 0) {
      bVar2 = *(byte *)(lVar16 + lVar7 + 1);
      if ((uVar12 & 0xff) == 0xff) {
        *(byte *)((long)param_2 + lVar7) = bVar2;
      }
      else {
        *(byte *)((long)param_2 + lVar7) =
             *(byte *)((long)param_2 + lVar7) ^
             (*(byte *)((long)param_2 + lVar7) ^ bVar2) & (byte)uVar12;
      }
    }
    lVar7 = lVar7 + 1;
    if (uVar15 <= uVar17) break;
    uVar15 = uVar15 - uVar17;
    uVar12 = uVar12 >> 8 | uVar12 << 0x18;
  }
LAB_00117f68:
  if (pbVar22 != (byte *)0x0) {
    *pbVar22 = *pbVar22 ^ (*pbVar22 ^ bVar21) & bVar19;
  }
  return;
}

