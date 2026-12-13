// 功能：构造 write_extended_inquiry_response_data 消息，在发送分支投递到调度队列。
// rea decompile_all
// name: dm_hci_write_extended_inquiry_response_data
// address: 0x4fd828
// body: available
// range: 0x4fd828-0x4fd9a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4fd998 to 0x2398f0 CsrSchedMessagePut (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void dm_hci_write_extended_inquiry_response_data
               (undefined1 param_1,byte param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  byte bVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  void *__dest;
  uint uVar7;
  ulong uVar8;
  byte bVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong __n;
  
  puVar5 = (undefined8 *)CsrPmemAlloc(0x48);
  uVar7 = (uint)param_2;
  if (0xf0 < param_2) {
    uVar7 = 0xfffffff0;
  }
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  puVar5[4] = 0;
  puVar5[5] = 0;
  puVar5[6] = 0;
  puVar5[7] = 0;
  puVar5[8] = 0;
  bVar4 = (byte)uVar7 >> 5;
  uVar3 = (ulong)bVar4;
  *(undefined2 *)puVar5 = 0xc52;
  *(undefined1 *)((long)puVar5 + 4) = param_1;
  if (bVar4 == 0) {
    bVar9 = 0;
  }
  else {
    puVar10 = param_3;
    puVar11 = puVar5;
    do {
      puVar11 = puVar11 + 1;
      puVar1 = puVar10 + 4;
      puVar6 = (undefined8 *)CsrPmemAlloc();
      *puVar11 = puVar6;
      uVar2 = puVar10[1];
      *puVar6 = *puVar10;
      puVar6[1] = uVar2;
      uVar2 = puVar10[3];
      puVar6[2] = puVar10[2];
      puVar6[3] = uVar2;
      puVar10 = puVar1;
    } while (puVar1 != param_3 + ((ulong)(byte)(bVar4 - 1) + 1) * 4);
    bVar9 = bVar4 << 5;
  }
  uVar8 = uVar3;
  if ((uVar7 & 0x1f) != 0) {
    __n = (ulong)(byte)(uVar7 & 0x1f);
    __dest = (void *)CsrPmemAlloc(0x20);
    puVar5[uVar3 + 1] = __dest;
    uVar8 = (ulong)(byte)(bVar4 + 1);
    memcpy(__dest,(void *)((long)param_3 + (ulong)bVar9),__n);
    memset((void *)(puVar5[uVar3 + 1] + __n),0,(long)(int)(0x20 - (uVar7 & 0x1f)));
    if (7 < (byte)(bVar4 + 1)) goto joined_r0x004fd96c;
  }
  do {
    uVar7 = (int)uVar8 + 1;
    puVar5[uVar8 + 1] = 0;
    uVar8 = (ulong)(byte)uVar7;
  } while ((uVar7 & 0xff) != 8);
joined_r0x004fd96c:
  if (param_4 == (undefined8 *)0x0) {
    CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar5);
    return;
  }
  *param_4 = puVar5;
  return;
}

