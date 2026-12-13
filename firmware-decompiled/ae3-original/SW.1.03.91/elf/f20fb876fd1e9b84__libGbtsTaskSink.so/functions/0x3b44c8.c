// 功能：功能未能确认；可见对 CsrPmemAlloc、ap_get_ioCapability 的调用。
// rea decompile_all
// name: CsrBtHfInit
// address: 0x3b44c8
// body: available
// range: 0x3b44c8-0x3b4633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfInit(undefined8 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined2 uVar4;
  
  puVar3 = (undefined8 *)CsrPmemAlloc(0x98);
  *param_1 = puVar3;
  puVar3[2] = 0;
  puVar3[3] = 0;
  puVar3[4] = 0;
  puVar3[5] = 0;
  ginstData_hfprofile = puVar3;
  puVar3[6] = 0;
  puVar3[7] = 0;
  puVar3[8] = 0;
  puVar3[9] = 0;
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  puVar3[0xc] = 0;
  puVar3[0xd] = 0;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[0xe] = 0;
  puVar3[0xf] = 0;
  puVar3[0x10] = 0;
  puVar3[0x11] = 0;
  puVar3[0x12] = 0;
  *(undefined2 *)puVar3 = 0xaa;
  ap_get_ioCapability();
  ap_get_module();
  iVar1 = ap_get_module();
  uVar2 = 0x74;
  if (iVar1 - 0x8701U < 4) {
    uVar2 = 100;
  }
  CsrBtScSetSecInLevel(puVar3 + 10,1,0,uVar2,0);
  iVar1 = ap_get_module();
  uVar2 = 100;
  if (iVar1 - 0x8701U < 4) {
    uVar2 = 0xe4;
  }
  CsrBtScSetSecOutLevel((long)puVar3 + 0x52,1,0,uVar2,0);
  *(undefined4 *)(puVar3 + 0xd) = 8000;
  *(undefined4 *)((long)puVar3 + 0x6c) = 8000;
  *(undefined2 *)((long)puVar3 + 100) = 0x38f;
  *(undefined2 *)(puVar3 + 0xe) = 0xffff;
  uVar2 = ap_get_module();
  switch(uVar2) {
  case 0x8007:
  case 0x8008:
  case 0x800d:
  case 0x800e:
  case 0x800f:
  case 0x8010:
    uVar4 = 0x8060;
    break;
  default:
    uVar4 = 0x60;
  }
  *(undefined2 *)((long)puVar3 + 0x72) = uVar4;
  *(undefined1 *)((long)puVar3 + 0x74) = 0xff;
  *(undefined1 *)((long)puVar3 + 2) = 0xff;
  *(undefined1 *)((long)puVar3 + 0x7c) = 2;
  *(undefined1 *)((long)puVar3 + 0x7e) = 0x8c;
  *(undefined1 *)((long)puVar3 + 3) = 0xff;
  *(undefined4 *)(puVar3 + 0x10) = 3;
  puVar3[0x11] = 0;
  *(undefined2 *)(puVar3 + 0x12) = 0;
  return;
}

