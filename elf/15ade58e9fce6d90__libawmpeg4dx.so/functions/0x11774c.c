// 功能：功能未能确认；可见对 vld_dct_311 的调用。
// rea decompile_all
// name: e843419@0007_0000005f_eac
// address: 0x11774c
// body: available
// range: 0x11774c-0x117753 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
e843419_0007_0000005f_eac
          (long param_1,undefined8 param_2,short *param_3,short *param_4,item_t *param_5,
          int *param_6)

{
  long unaff_x29;
  event_t eVar1;
  undefined1 auVar2 [16];
  
  eVar1 = vld_dct_311(*(Mp4Divx311DecState **)(unaff_x29 + 0x28),*(Mp4Stream **)(unaff_x29 + 0x20),
                      inter_mb_runs_0,*(short **)(param_1 + 0xce0),param_3,param_4,param_5,param_6,0
                     );
  *(s32 *)(unaff_x29 + 0x30) = eVar1.last;
  *(s32 *)(unaff_x29 + 0x34) = eVar1.run;
  *(s32 *)(unaff_x29 + 0x38) = eVar1.level;
  auVar2._12_4_ = 0;
  auVar2._0_12_ = *(undefined1 (*) [12])(unaff_x29 + 0x30);
  return auVar2;
}

