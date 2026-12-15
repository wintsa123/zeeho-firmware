// 功能：功能未能确认；函数体调用了 FUN_0045e790、FUN_00443c50。
// rea decompile_all
// name: FUN_004bf5d0
// address: 0x4bf5d0
// body: available
// range: 0x4bf5d0-0x4bf697 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004bf5d0(undefined8 param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long extraout_x1;
  undefined1 auVar6 [16];
  long local_80 [2];
  uint local_70;
  
  iVar1 = FUN_0045e790(param_1,local_80);
  if ((iVar1 == 0) && (local_80[0] == param_2)) {
    if ((local_70 & 0xf000) == 0x4000) {
      auVar6 = FUN_00443c50();
      lVar5 = auVar6._8_8_;
      lVar2 = auVar6._0_8_;
      if (lVar2 != 0) {
LAB_004bf61c:
        lVar3 = FUN_00443ca8(lVar2,lVar5);
        if (lVar3 != 0) {
          lVar5 = lVar3 + 0x13;
          if (*(char *)(lVar3 + 0x13) == '.') goto code_r0x004bf638;
          goto LAB_004bf650;
        }
        FUN_00443c60(lVar2);
        FUN_0045fc58(param_1);
      }
    }
    else {
      FUN_0045fc18(param_1);
    }
  }
  return;
code_r0x004bf638:
  if ((*(char *)(lVar3 + 0x14) != '\0') &&
     ((*(char *)(lVar3 + 0x14) != '.' || (*(char *)(lVar3 + 0x15) != '\0')))) {
LAB_004bf650:
    uVar4 = FUN_004a4a3c(param_1);
    FUN_004bf5d0(uVar4,local_80[0]);
    FUN_00437fd0(uVar4);
    lVar5 = extraout_x1;
  }
  goto LAB_004bf61c;
}

