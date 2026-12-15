// 功能：功能未能确认；检查条件 param_1 != 2。
// rea decompile_all
// name: FUN_0011faec
// address: 0x11faec
// body: available
// range: 0x11faec-0x11fbdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0011faec(int param_1,int param_2,ulong param_3,uint param_4,uint param_5,uint param_6,
                 uint param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  long extraout_x9;
  
  lVar7 = (long)param_2;
  param_3 = param_3 & 0xff;
  if (param_1 != 2) {
    if (param_1 != 3) {
      param_3 = (ulong)(param_7 & 0xff ^ (uint)(byte)(&PTR_DAT_0013d0c8)[lVar7 * 5][param_3]);
    }
    param_3 = (ulong)(param_6 & 0xff ^ (uint)(byte)(&PTR_DAT_0013d0d0)[lVar7 * 5][param_3]);
  }
  puVar4 = &DAT_0012c980;
  uVar5 = (ulong)(byte)(&PTR_DAT_0013d0e8)[lVar7 * 5]
                       [param_4 & 0xff ^
                        (uint)(byte)(&PTR_DAT_0013d0e0)[lVar7 * 5]
                                    [param_5 & 0xff ^
                                     (uint)(byte)(&PTR_DAT_0013d0d8)[lVar7 * 5][param_3]]];
  uVar1 = FUN_0011fab4(0x69,(&DAT_0012c980)[lVar7],uVar5);
  puVar4 = puVar4 + extraout_x9;
  iVar2 = FUN_0011fab4(0x69,puVar4[4],uVar5 & 0xffffffff);
  iVar3 = FUN_0011fab4(0x69,puVar4[8],uVar5 & 0xffffffff);
  uVar6 = iVar3 << 0x10 | iVar2 << 8;
  iVar2 = FUN_0011fab4(0x69,puVar4[0xc],uVar5 & 0xffffffff);
  return uVar1 | iVar2 << 0x18 | uVar6;
}

