// 功能：功能未能确认；可见对 mult、shl 的调用。
// rea decompile_all
// name: FUN_0010b2ac
// address: 0x10b2ac
// body: available
// range: 0x10b2ac-0x10b2af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b2ac(long param_1,long param_2,short param_3,short param_4,undefined2 *param_5,
                 short param_6)

{
  int iVar1;
  short sVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  
  uVar4 = mult((int)param_3,(int)param_3);
  lVar5 = shl(uVar4,2);
  if (0x6666 < lVar5) {
    lVar5 = 0x6666;
  }
  uVar4 = L_mult(*param_5,0x599a);
  L_mac(uVar4,(int)(short)lVar5,0x2666);
  sVar2 = extract_h();
  lVar6 = 0;
  iVar1 = (int)sVar2;
  if (lVar5 < sVar2) {
    iVar1 = (int)(short)lVar5;
  }
  *param_5 = (short)iVar1;
  uVar4 = mult((int)param_4,iVar1);
  sVar2 = shl(uVar4,1);
  do {
    uVar4 = L_deposit_h(*(undefined2 *)(param_1 + lVar6 * 2));
    L_msu(uVar4,*(undefined2 *)(param_2 + lVar6 * 2),(int)sVar2);
    uVar4 = extract_h();
    uVar3 = shr(uVar4,param_6 == 0);
    *(undefined2 *)(param_2 + lVar6 * 2) = uVar3;
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x30);
  return;
}

