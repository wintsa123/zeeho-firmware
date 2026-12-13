// 功能：功能未能确认；函数体调用了 FUN_00429690、FUN_00401f70。
// rea decompile_all
// name: FUN_004c1e1c
// address: 0x4c1e1c
// body: available
// range: 0x4c1e1c-0x4c1eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4c1e60 to 0x429690 FUN_00429690 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4c1eb8 to 0x429690 FUN_00429690 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4c1ef0 to 0x429690 FUN_00429690 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_004c1e1c(double param_1,undefined8 param_2,int param_3,char *param_4,int param_5)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  long lVar4;
  uint *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if ((param_5 != 0) && (param_1 == (double)(long)param_1)) {
    puVar2 = (undefined1 *)FUN_00429690(param_2,(long)param_3,&DAT_0050c97a);
    return puVar2;
  }
  pcVar3 = param_4;
  do {
    cVar1 = *pcVar3;
    if (cVar1 == '\0') break;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  lVar4 = FUN_00401f70("diouxX",cVar1);
  if (lVar4 != 0) {
    puVar2 = (undefined1 *)FUN_00429690(param_2,(long)param_3,param_4,(int)param_1);
    return puVar2;
  }
  lVar4 = FUN_00401f70("eEfgG",cVar1);
  if (lVar4 != 0) {
    puVar2 = (undefined1 *)FUN_00429690(param_1,param_2,(long)param_3,param_4);
    return puVar2;
  }
  puVar5 = (uint *)FUN_004c1df8("Invalid format specifier");
  lVar4 = DAT_00529358;
  if ((*puVar5 & 0x101) == 1) {
    uVar7 = *(undefined8 *)(DAT_00529358 + -0x20);
    uVar6 = FUN_004c1f00(*(undefined8 *)(DAT_00529358 + 0x18));
    FUN_004c1e1c(*(undefined8 *)(puVar5 + 2),uVar7,0xf0,uVar6,1);
    uVar6 = FUN_004a59b4(*(undefined8 *)(lVar4 + -0x20));
    *(undefined8 *)(puVar5 + 4) = uVar6;
    *puVar5 = *puVar5 | 0x100;
  }
  puVar2 = *(undefined1 **)(puVar5 + 4);
  if (puVar2 == (undefined1 *)0x0) {
    puVar2 = &DAT_0050d36e;
  }
  return puVar2;
}

