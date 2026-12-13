// 功能：更新 CievCallParameters。
// rea decompile_all
// name: updateCievCallParameters
// address: 0x32b7ac
// body: available
// range: 0x32b7ac-0x32b8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x32b8e4 to 0x238b10 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void updateCievCallParameters(long param_1)

{
  char cVar1;
  bool bVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  char *pcVar5;
  char cVar6;
  undefined1 uVar7;
  
  pcVar5 = (char *)(param_1 + 0x1f2);
  cVar6 = '\0';
  bVar2 = false;
  uVar7 = 0;
  do {
    cVar1 = *pcVar5;
    if (cVar1 == '\0') {
      if (pcVar5[-2] != '\0') {
        bVar2 = true;
      }
    }
    else if (cVar1 == '\x02') {
      uVar7 = 2;
    }
    else if ((byte)(cVar1 - 3U) < 3) {
      uVar7 = 1;
    }
    else if (cVar1 == '\x01') {
      cVar6 = '\x02';
    }
    pcVar5 = pcVar5 + 0x84;
  } while (pcVar5 != (char *)(param_1 + 0x71a));
  if ((bVar2) && (cVar6 == '\x02')) {
    cVar6 = '\x01';
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
  *puVar4 = 0x17;
  *(undefined4 *)(puVar4 + 2) = 0xffffffff;
  *(undefined1 *)(puVar4 + 4) = 2;
  *(bool *)((long)puVar4 + 9) = bVar2;
  CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar4);
  puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
  uVar3 = CSR_BT_HFG_IFACEQUEUE;
  *puVar4 = 0x17;
  *(undefined4 *)(puVar4 + 2) = 0xffffffff;
  *(undefined1 *)(puVar4 + 4) = 3;
  *(undefined1 *)((long)puVar4 + 9) = uVar7;
  CsrSchedMessagePut(uVar3,0x10d,puVar4);
  puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
  uVar3 = CSR_BT_HFG_IFACEQUEUE;
  *(undefined1 *)(puVar4 + 4) = 4;
  *(char *)((long)puVar4 + 9) = cVar6;
  *puVar4 = 0x17;
  *(undefined4 *)(puVar4 + 2) = 0xffffffff;
  CsrSchedMessagePut(uVar3,0x10d,puVar4);
  return;
}

