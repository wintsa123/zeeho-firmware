// 功能：构造 set_csb_data_req 消息，在发送分支投递到调度队列。
// rea decompile_all
// name: dm_hci_set_csb_data_req
// address: 0x4fa350
// body: available
// range: 0x4fa350-0x4fa45f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4fa45c to 0x238b10 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_hci_set_csb_data_req
               (undefined1 param_1,undefined1 param_2,byte param_3,long param_4,undefined8 *param_5)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__dest;
  ulong uVar3;
  byte bVar4;
  
  puVar2 = (undefined8 *)CsrPmemAlloc(0x48);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  *(undefined2 *)puVar2 = 0xc76;
  *(undefined1 *)((long)puVar2 + 4) = param_1;
  *(undefined1 *)((long)puVar2 + 5) = param_2;
  *(byte *)((long)puVar2 + 6) = param_3;
  if (param_3 != 0) {
    bVar4 = 0;
    uVar3 = 0;
    do {
      param_3 = param_3 - bVar4;
      if (0x20 < param_3) {
        param_3 = 0x20;
      }
      __dest = (void *)CsrPmemAlloc(0x20);
      uVar1 = (ulong)bVar4;
      bVar4 = param_3 + bVar4;
      puVar2[uVar3 + 1] = __dest;
      uVar3 = (ulong)(byte)((char)uVar3 + 1);
      memcpy(__dest,(void *)(param_4 + uVar1),(ulong)param_3);
      param_3 = *(byte *)((long)puVar2 + 6);
    } while (bVar4 < param_3);
  }
  if (param_5 == (undefined8 *)0x0) {
    CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
    return;
  }
  *param_5 = puVar2;
  return;
}

