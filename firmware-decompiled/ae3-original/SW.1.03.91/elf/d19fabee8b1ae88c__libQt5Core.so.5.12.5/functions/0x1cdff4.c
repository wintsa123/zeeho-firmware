// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001cdff4
// address: 0x1cdff4
// body: available
// range: 0x1cdff4-0x1ce25b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001cdff4(long param_1,long param_2,ulong param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  void *__src;
  undefined4 uVar8;
  ulong uVar9;
  
  if (((*(uint *)(param_1 + 400) & 7) == 0) && (*(int *)(param_1 + 0x198) == 0)) {
    uVar7 = 0;
    while (uVar8 = 0, uVar7 < param_3) {
      uVar2 = *(uint *)(param_1 + 400);
      __src = (void *)(param_2 + (uVar7 >> 3));
      uVar3 = *(uint *)(param_1 + 0x188);
      if (((uVar2 == 0) && (uVar6 = (ulong)uVar3, uVar6 <= param_3)) && (uVar7 <= param_3 - uVar6))
      {
        uVar9 = 0;
        uVar4 = 0;
        if (uVar6 != 0) {
          uVar4 = (param_3 - uVar7) / uVar6;
        }
        if (uVar3 == 0x240) {
          for (; uVar4 != uVar9; uVar9 = uVar9 + 1) {
            FUN_001b9044(param_1,(void *)((long)__src + uVar9 * 0x48));
          }
        }
        else if (uVar3 == 0x340) {
          for (; uVar4 != uVar9; uVar9 = uVar9 + 1) {
            FUN_001bc654(param_1,(void *)((long)__src + uVar9 * 0x68));
          }
        }
        else if (uVar3 == 0x400) {
          for (; uVar4 != uVar9; uVar9 = uVar9 + 1) {
            FUN_001bfc98(param_1,(void *)((long)__src + uVar9 * 0x80));
          }
        }
        else if (uVar3 == 0x440) {
          for (; uVar4 != uVar9; uVar9 = uVar9 + 1) {
            FUN_001c3308(param_1,(void *)((long)__src + uVar9 * 0x88));
          }
        }
        else if (uVar3 == 0x480) {
          for (; uVar4 != uVar9; uVar9 = uVar9 + 1) {
            FUN_001c698c(param_1,(void *)((long)__src + uVar9 * 0x90));
          }
        }
        else if (uVar3 == 0x540) {
          for (; uVar4 != uVar9; uVar9 = uVar9 + 1) {
            FUN_001ca030(param_1,(void *)((long)__src + uVar9 * 0xa8));
          }
        }
        else {
          for (; uVar4 != uVar9; uVar9 = uVar9 + 1) {
            FUN_001b5a50(param_1,__src,*(uint *)(param_1 + 0x188) >> 6);
            __src = (void *)((long)__src + (ulong)(*(uint *)(param_1 + 0x188) >> 3));
          }
        }
        uVar7 = uVar7 + *(uint *)(param_1 + 0x188) * uVar4;
      }
      else {
        uVar5 = (int)param_3 - (int)uVar7;
        if (uVar3 < uVar2 + uVar5) {
          uVar5 = uVar3 - uVar2;
        }
        uVar3 = uVar5 & 7;
        uVar5 = uVar5 - uVar3;
        uVar7 = uVar7 + uVar5;
        memcpy((void *)(param_1 + 200 + (ulong)(uVar2 >> 3)),__src,(ulong)(uVar5 >> 3));
        iVar1 = uVar5 + *(int *)(param_1 + 400);
        *(int *)(param_1 + 400) = iVar1;
        if (iVar1 == *(int *)(param_1 + 0x188)) {
          FUN_001cd734(param_1);
        }
        if (uVar3 != 0) {
          uVar2 = *(uint *)(param_1 + 400);
          uVar6 = uVar7 >> 3;
          uVar7 = uVar7 + uVar3;
          *(byte *)(param_1 + (ulong)(uVar2 >> 3) + 200) =
               (char)(1 << (ulong)uVar3) - 1U & *(byte *)(param_2 + uVar6);
          *(uint *)(param_1 + 400) = uVar3 + uVar2;
        }
      }
    }
  }
  else {
    uVar8 = 1;
  }
  return uVar8;
}

