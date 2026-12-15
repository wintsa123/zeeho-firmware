// 功能：功能未能确认；可见对 Mem_calloc、memcpy 的调用。
// rea decompile_all
// name: FUN_0040c110
// address: 0x40c110
// body: available
// range: 0x40c110-0x40c1b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40c1b4 to 0x40bb48 FUN_0040bb48 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040c110(void)

{
  long lVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  puVar2 = (undefined4 *)Mem_calloc(1,0xc0,"addicmp","src/p.y",0xf76);
  *(undefined1 *)((long)puVar2 + 0x11) = DAT_004a2311;
  uVar3 = DAT_004a23b0;
  *puVar2 = DAT_004a2300;
  puVar2[1] = _DAT_004a2304;
  puVar2[2] = DAT_004a2308;
  puVar2[3] = DAT_004a230c;
  *(undefined8 *)(puVar2 + 0x2c) = uVar3;
  memcpy(puVar2 + 8,&DAT_004a2320,0x90);
  *(undefined1 *)(puVar2 + 4) = 2;
  lVar1 = DAT_004a23e8;
  uVar3 = *(undefined8 *)(DAT_004a23e8 + 0x80);
  *(undefined8 *)(puVar2 + 6) = 0xbff0000000000000;
  *(undefined8 *)(puVar2 + 0x2e) = uVar3;
  *(undefined4 **)(lVar1 + 0x80) = puVar2;
  FUN_0040bb48();
  return;
}

