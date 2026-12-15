// 功能：功能未能确认；可见对 sds_cid_match、L2CA_AutoConnectRsp 的调用。
// rea decompile_all
// name: SDS_Auto_Connect_Indication
// address: 0x4bd670
// body: available
// range: 0x4bd670-0x4bd7ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4bd6d4 to 0x23dfa0 L2CA_AutoConnectRsp (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4bd7a0 to 0x2420c0 fsm_16bit_run (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SDS_Auto_Connect_Indication(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  
  if ((DAT_0073648a != '\0') ||
     (cVar3 = sds_cid_match(*(undefined2 *)(param_1 + 4)), puVar2 = DAT_00736478, cVar3 != '\0')) {
    sdscb = (undefined8 *)0x0;
    L2CA_AutoConnectRsp(*(undefined1 *)(param_1 + 8),*(undefined2 *)(param_1 + 4),4,0,0,0);
    return;
  }
  sdscb = (undefined8 *)CsrPmemAlloc(0x90);
  DAT_00736478 = sdscb;
  if (sdscon == (undefined8 *)0x0) {
    sdscon = sdscb;
  }
  else {
    *puVar2 = sdscb;
  }
  *(undefined1 *)((long)sdscb + 0x1a) = 0;
  *(undefined2 *)(sdscb + 5) = 0;
  sdscb[4] = 0;
  *(undefined2 *)((long)sdscb + 0x2a) = 0;
  *(undefined4 *)(sdscb + 2) = 0;
  *(undefined1 *)((long)sdscb + 0x14) = 0;
  *(undefined2 *)((long)sdscb + 0x16) = 0;
  *(undefined2 *)(sdscb + 3) = 0;
  sdscb[6] = 0;
  *(undefined2 *)(sdscb + 7) = 0;
  *(undefined1 *)((long)sdscb + 0x3a) = 0;
  FUN_004bc6d4();
  *(undefined2 *)(sdscb + 0xb) = 0;
  FUN_004bc678();
  puVar1 = sdscb;
  *sdscb = 0;
  puVar1[1] = 0;
  *(undefined1 *)((long)puVar1 + 0x86) = 0;
  *(undefined2 *)(puVar1 + 0x11) = 0;
  if (DAT_00736480 != '\0') {
    puVar1[1] = puVar2;
  }
  DAT_00736480 = DAT_00736480 + '\x01';
  puVar1[2] = *(undefined8 *)(param_1 + 0xc);
  *(undefined2 *)(puVar1 + 3) = *(undefined2 *)(param_1 + 4);
  fsm_16bit_run(&sds_fsm,(long)puVar1 + 0x1a,2,param_1,0);
  return;
}

