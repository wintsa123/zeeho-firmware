// 功能：功能未能确认；函数体调用了 FUN_00433858、FUN_00433f48。
// rea decompile_all
// name: FUN_00436ae0
// address: 0x436ae0
// body: available
// range: 0x436ae0-0x436b9b inclusive
// range: 0x436ba0-0x436d0b inclusive
// range: 0x436d10-0x436d93 inclusive
// range: 0x436d98-0x436da3 inclusive
// range: 0x436da8-0x436db3 inclusive
// range: 0x436db8-0x436dd3 inclusive
// range: 0x436dd8-0x436f2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x436edc to 0x433858 FUN_00433858 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x436efc to 0x433858 FUN_00433858 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x436f1c to 0x433858 FUN_00433858 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00436ae0(undefined4 *param_1,long param_2,ulong param_3,ulong param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  uint uVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar6 = *(ulong *)(param_2 + 8);
  if ((uVar6 < 0x11) || (*(ulong *)(param_1 + 0x21e) <= param_3)) {
    pcVar7 = "realloc(): invalid old size";
  }
  else {
    uVar10 = uVar6 & 2;
    if (((uint)uVar6 >> 1 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00433858("!((oldp)->size & 0x2)","malloc.c",0x107f,"_int_realloc");
    }
    puVar1 = (undefined8 *)(param_2 + param_3);
    uVar8 = puVar1[1];
    uVar9 = uVar8 & 0xfffffffffffffff8;
    if (!(uVar8 < 0x11 || *(ulong *)(param_1 + 0x21e) <= uVar9)) {
      if (param_3 < param_4) {
        if (puVar1 == *(undefined8 **)(param_1 + 0x16)) {
          if (param_4 + 0x20 <= param_3 + uVar9) {
            uVar10 = 0;
            if (param_1 != &DAT_00525958) {
              uVar10 = 4;
            }
            *(ulong *)(param_2 + 8) = param_4 | uVar6 & 7 | uVar10;
            *(ulong *)(param_1 + 0x16) = param_2 + param_4;
            *(ulong *)(param_2 + param_4 + 8) = (param_3 + uVar9) - param_4 | 1;
            return (undefined8 *)(param_2 + 0x10);
          }
        }
        else if (((*(ulong *)((long)puVar1 + uVar9 + 8) & 1) == 0) &&
                (uVar9 = param_3 + uVar9, param_4 <= uVar9)) {
          lVar2 = puVar1[2];
          lVar3 = puVar1[3];
          param_3 = uVar9;
          if ((puVar1 == *(undefined8 **)(lVar2 + 0x18)) &&
             (puVar1 == *(undefined8 **)(lVar3 + 0x10))) {
            *(long *)(lVar2 + 0x18) = lVar3;
            *(long *)(lVar3 + 0x10) = lVar2;
            if ((0x3ff < uVar8) && (puVar4 = (undefined8 *)puVar1[4], puVar4 != (undefined8 *)0x0))
            {
              if ((puVar1 != (undefined8 *)puVar4[5]) ||
                 (puVar1 != *(undefined8 **)(puVar1[5] + 0x20))) {
                FUN_00433f48(DAT_00526248,"corrupted double-linked list (not small)",puVar1);
                uVar6 = *(ulong *)(param_2 + 8);
                puVar4 = (undefined8 *)puVar1[4];
              }
              if (*(long *)(lVar2 + 0x20) == 0) {
                if (puVar1 == puVar4) {
                  *(long *)(lVar2 + 0x20) = lVar2;
                  *(long *)(lVar2 + 0x28) = lVar2;
                }
                else {
                  *(undefined8 **)(lVar2 + 0x20) = puVar4;
                  *(undefined8 *)(lVar2 + 0x28) = puVar1[5];
                  *(long *)(puVar1[4] + 0x28) = lVar2;
                  *(long *)(puVar1[5] + 0x20) = lVar2;
                }
              }
              else {
                puVar4[5] = puVar1[5];
                *(undefined8 **)(puVar1[5] + 0x20) = puVar4;
              }
            }
          }
          else {
            FUN_00433f48(DAT_00526248,"corrupted double-linked list",puVar1);
            uVar6 = *(ulong *)(param_2 + 8);
          }
          goto LAB_00436b44;
        }
        puVar4 = (undefined8 *)FUN_00435230(param_1,param_4 - 0xf);
        if (puVar4 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        if (puVar1 != puVar4 + -2) {
          uVar5 = (uint)(param_3 - 8 >> 3);
          if (uVar5 < 3) {
                    /* WARNING: Subroutine does not return */
            FUN_00433858("ncopies >= 3","malloc.c",0x10c7,"_int_realloc");
          }
          if (uVar5 < 10) {
            *puVar4 = *(undefined8 *)(param_2 + 0x10);
            puVar4[1] = *(undefined8 *)(param_2 + 0x18);
            puVar4[2] = *(undefined8 *)(param_2 + 0x20);
            if (4 < uVar5) {
              puVar4[3] = *(undefined8 *)(param_2 + 0x28);
              puVar4[4] = *(undefined8 *)(param_2 + 0x30);
              if (6 < uVar5) {
                puVar4[5] = *(undefined8 *)(param_2 + 0x38);
                puVar4[6] = *(undefined8 *)(param_2 + 0x40);
                if (uVar5 == 9) {
                  puVar4[7] = *(undefined8 *)(param_2 + 0x48);
                  puVar4[8] = *(undefined8 *)(param_2 + 0x50);
                }
              }
            }
          }
          else {
            FUN_00401d00(puVar4,param_2 + 0x10);
          }
          FUN_004346d0(param_1,param_2,1);
          return puVar4;
        }
        param_3 = param_3 + (puVar1[1] & 0xfffffffffffffff8);
        if (param_3 < param_4) {
                    /* WARNING: Subroutine does not return */
          FUN_00433858("(unsigned long) (newsize) >= (unsigned long) (nb)","malloc.c",0x10eb,
                       "_int_realloc");
        }
        uVar6 = *(ulong *)(param_2 + 8);
      }
LAB_00436b44:
      uVar9 = param_3 - param_4;
      if (uVar9 < 0x20) {
        uVar10 = 0;
        if (param_1 != &DAT_00525958) {
          uVar10 = 4;
        }
        *(ulong *)(param_2 + 8) = param_3 | uVar6 & 7 | uVar10;
        *(ulong *)(param_2 + param_3 + 8) = *(ulong *)(param_2 + param_3 + 8) | 1;
      }
      else {
        lVar2 = param_2 + param_4;
        if (param_1 != &DAT_00525958) {
          param_4 = param_4 | 4;
          uVar10 = 4;
        }
        *(ulong *)(param_2 + 8) = param_4 | uVar6 & 7;
        *(ulong *)(lVar2 + 8) = uVar9 | 1 | uVar10;
        *(ulong *)(lVar2 + uVar9 + 8) = *(ulong *)(lVar2 + uVar9 + 8) | 1;
        FUN_004346d0(param_1,lVar2,1);
      }
      return (undefined8 *)(param_2 + 0x10);
    }
    pcVar7 = "realloc(): invalid next size";
  }
  FUN_00433f48(DAT_00526248,pcVar7,param_2 + 0x10);
  return (undefined8 *)0x0;
}

