// 功能：功能未能确认；可见返回表达式 puVar4 + 1。
// rea decompile_all
// name: FUN_0044a734
// address: 0x44a734
// body: available
// range: 0x44a734-0x44a8b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0044a734(ulong param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  
  if ((3 < param_1) && (puVar2 = (uint *)(param_1 - 4), param_2 <= puVar2)) {
    puVar4 = param_2 + 1;
    uVar1 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    *param_3 = uVar1;
    if (uVar1 != 0) {
      if (puVar2 < puVar4) {
        return (uint *)0x0;
      }
      uVar1 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
      param_3[1] = uVar1 >> 0x10 | uVar1 << 0x10;
      puVar4 = param_2 + 2;
    }
    if (puVar4 <= puVar2) {
      puVar3 = puVar4 + 1;
      uVar1 = (*puVar4 & 0xff00ff00) >> 8 | (*puVar4 & 0xff00ff) << 8;
      uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
      param_3[2] = uVar1;
      if (uVar1 != 0) {
        if (puVar2 < puVar3) {
          return (uint *)0x0;
        }
        uVar1 = (puVar4[1] & 0xff00ff00) >> 8 | (puVar4[1] & 0xff00ff) << 8;
        param_3[3] = uVar1 >> 0x10 | uVar1 << 0x10;
        puVar3 = puVar4 + 2;
      }
      if (puVar3 <= puVar2) {
        puVar4 = puVar3 + 1;
        uVar1 = (*puVar3 & 0xff00ff00) >> 8 | (*puVar3 & 0xff00ff) << 8;
        uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
        param_3[4] = uVar1;
        if (uVar1 != 0) {
          if (puVar2 < puVar4) {
            return (uint *)0x0;
          }
          uVar1 = (puVar3[1] & 0xff00ff00) >> 8 | (puVar3[1] & 0xff00ff) << 8;
          param_3[5] = uVar1 >> 0x10 | uVar1 << 0x10;
          puVar4 = puVar3 + 2;
        }
        if (puVar4 <= puVar2) {
          puVar3 = puVar4 + 1;
          uVar1 = (*puVar4 & 0xff00ff00) >> 8 | (*puVar4 & 0xff00ff) << 8;
          uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
          param_3[6] = uVar1;
          if (uVar1 != 0) {
            if (puVar2 < puVar3) {
              return (uint *)0x0;
            }
            uVar1 = (puVar4[1] & 0xff00ff00) >> 8 | (puVar4[1] & 0xff00ff) << 8;
            param_3[7] = uVar1 >> 0x10 | uVar1 << 0x10;
            puVar3 = puVar4 + 2;
          }
          if (puVar3 <= puVar2) {
            uVar1 = (*puVar3 & 0xff00ff00) >> 8 | (*puVar3 & 0xff00ff) << 8;
            uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
            param_3[8] = uVar1;
            if (uVar1 == 2) {
              if (puVar2 < puVar3 + 2) {
                return (uint *)0x0;
              }
              puVar4 = puVar3 + 3;
              uVar1 = (puVar3[1] & 0xff00ff00) >> 8 | (puVar3[1] & 0xff00ff) << 8;
              param_3[9] = uVar1 >> 0x10 | uVar1 << 0x10;
              uVar1 = (puVar3[2] & 0xff00ff00) >> 8 | (puVar3[2] & 0xff00ff) << 8;
              param_3[10] = uVar1 >> 0x10 | uVar1 << 0x10;
            }
            else {
              puVar4 = puVar3 + 1;
            }
            if (puVar4 <= puVar2) {
              uVar1 = (*puVar4 & 0xff00ff00) >> 8 | (*puVar4 & 0xff00ff) << 8;
              uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
              param_3[0xb] = uVar1;
              if (uVar1 != 2) {
                return puVar4 + 1;
              }
              if (puVar4 + 2 <= puVar2) {
                uVar1 = (puVar4[1] & 0xff00ff00) >> 8 | (puVar4[1] & 0xff00ff) << 8;
                param_3[0xc] = uVar1 >> 0x10 | uVar1 << 0x10;
                uVar1 = (puVar4[2] & 0xff00ff00) >> 8 | (puVar4[2] & 0xff00ff) << 8;
                param_3[0xd] = uVar1 >> 0x10 | uVar1 << 0x10;
                return puVar4 + 3;
              }
            }
          }
        }
      }
    }
  }
  return (uint *)0x0;
}

