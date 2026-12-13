// 功能：功能未能确认；可见对 CsrPmemAlloc、tbdaddr_copy_from_bd_addr 的调用。
// rea decompile_all
// name: CsrBtScNotifyUpperBondCfm
// address: 0x3d2458
// body: available
// range: 0x3d2458-0x3d25cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3d256c to 0x238b10 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtScNotifyUpperBondCfm(long param_1,undefined2 param_2,ushort param_3,short param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 *puVar3;
  
  if (*(char *)(param_1 + 0x125) != '\0') {
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x9b);
  if ((((param_4 == 0x21) && (param_3 != 0)) && (bVar1 != 0)) && (bVar1 != 0x1f)) {
    param_3 = (ushort)bVar1;
    param_4 = 0;
  }
  if ((*(char *)(param_1 + 0x160) == '\0') || (*(short *)(param_1 + 0x18c) == -1)) {
    puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
    *puVar3 = 0x8001;
    *(undefined1 *)(puVar3 + 10) = *(undefined1 *)(param_1 + 0x98);
    *(undefined8 *)(puVar3 + 6) = *(undefined8 *)(param_1 + 0x5c);
    *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(param_1 + 0x58);
    puVar3[1] = param_3;
    puVar3[2] = param_4;
    uVar2 = 0;
    if (*(char *)(param_1 + 0x160) != '\0') {
      uVar2 = *(undefined1 *)(param_1 + 100);
    }
    *(undefined1 *)((long)puVar3 + 0x15) = uVar2;
  }
  else {
    puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
    *puVar3 = 0x801b;
    puVar3[1] = param_3;
    puVar3[2] = param_4;
    uVar2 = 0;
    if (*(char *)(param_1 + 0x160) != '\0') {
      uVar2 = *(undefined1 *)(param_1 + 100);
    }
    tbdaddr_copy_from_bd_addr(puVar3 + 4,uVar2,param_1 + 0x5c);
    *(undefined1 *)(puVar3 + 10) = *(undefined1 *)(param_1 + 0x98);
    CsrSchedMessagePut(param_2,0x102,puVar3);
    if (*(char *)(param_1 + 0x160) != '\x01') {
      return;
    }
    if (*(char *)(param_1 + 0x1c8) == '\0') {
      return;
    }
    if (*(char *)(param_1 + 0x1f0) == '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0x1f0) = 0;
    puVar3 = (undefined2 *)CsrPmemAlloc(2);
    param_2 = *(undefined2 *)(param_1 + 2);
    *puVar3 = 0x801a;
  }
  CsrSchedMessagePut(param_2,0x102,puVar3);
  return;
}

