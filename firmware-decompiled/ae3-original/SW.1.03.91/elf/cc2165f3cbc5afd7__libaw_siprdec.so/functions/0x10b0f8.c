// 功能：功能未能确认；可见对 L_mult、L_mac 的调用。
// rea decompile_all
// name: interpol_lpc
// address: 0x10b0f8
// body: available
// range: 0x10b0f8-0x10b1fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eb1a9ecb9cf9b8f0b67deb5542407ba32c5d3bf1b6b1957cf9b10fee70e72b16
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void interpol_lpc(long param_1,long param_2,long param_3,short param_4)

{
  undefined2 uVar1;
  short sVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 local_28;
  undefined2 local_18 [12];
  
  if (param_4 == 3) {
    lVar6 = 3;
    uVar5 = 0x1555;
    local_28 = 0x2aab;
    sVar2 = 0x6aab;
  }
  else {
    lVar6 = (long)param_4;
    if (lVar6 < 1) {
      return;
    }
    uVar5 = 0xccd;
    local_28 = 0x199a;
    sVar2 = 0x7333;
  }
  lVar4 = 0;
  do {
    lVar7 = 0;
    do {
      uVar3 = L_mult(*(undefined2 *)(param_1 + lVar7 * 2),(int)(short)uVar5);
      L_mac(uVar3,*(undefined2 *)(param_2 + lVar7 * 2),(int)sVar2);
      uVar1 = extract_h();
      local_18[lVar7] = uVar1;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 10);
    lVar4 = lVar4 + 1;
    isp2a(local_18,param_3);
    uVar5 = add(uVar5,local_28);
    uVar3 = sub(uVar5,1);
    sVar2 = sub(0x7fff,uVar3);
    param_3 = param_3 + 0x16;
  } while (lVar4 < lVar6);
  return;
}

