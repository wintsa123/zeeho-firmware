// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtCmL2caConftabInit 的调用。
// rea decompile_all
// name: CsrBtCml2caConnectReqSendExt_struct
// address: 0x407354
// body: available
// range: 0x407354-0x4074ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 *
CsrBtCml2caConnectReqSendExt_struct
          (undefined2 param_1,undefined8 param_2,undefined2 param_3,undefined2 param_4,
          undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined8 param_8,long param_9,
          undefined1 param_10,undefined2 param_11)

{
  undefined2 *puVar1;
  undefined2 local_a;
  undefined8 local_8;
  
  puVar1 = (undefined2 *)CsrPmemAlloc(0x20);
  puVar1[6] = param_3;
  *(undefined8 *)(puVar1 + 2) = param_2;
  puVar1[1] = param_1;
  puVar1[8] = param_11;
  puVar1[7] = param_4;
  puVar1[9] = 0;
  *puVar1 = 0x109;
  local_a = 0;
  local_8 = 0;
  CsrBtCmL2caConftabInit(&local_8,&local_a);
  CsrBtCmL2caConftabFlushToAllowAnyPeer(local_8,&local_a);
  CsrBtCmL2caConftabFlushTo(local_8,&local_a,0,param_7);
  CsrBtCmL2caConftabMtu(local_8,&local_a,1,param_5);
  CsrBtCmL2caConftabMtu(local_8,&local_a,0,param_6);
  if (param_9 != 0) {
    CsrBtCmL2caConftabFlow(local_8,&local_a,param_9,param_10);
    CsrPmemFree(param_9);
  }
  CsrPmemFree(param_8);
  CsrBtCmL2caConftabNoReconf(local_8,&local_a);
  CsrBtCmL2caConftabFinalize(local_8,&local_a);
  CsrBtCmL2caConftabCull(&local_8,&local_a);
  puVar1[10] = local_a;
  *(undefined8 *)(puVar1 + 0xc) = local_8;
  return puVar1;
}

