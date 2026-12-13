// 功能：功能未能确认；可见对 event_triggers_call、trace_event_ignore_this_pid 的调用。
// rea decompile_all
// name: FUN_00100eb8
// address: 0x100eb8
// body: available
// range: 0x100eb8-0x100efb inclusive
// range: 0x100f00-0x1010db inclusive
// range: 0x1010e0-0x101103 inclusive
// range: 0x101108-0x1011af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00100eb8(long param_1,long param_2,long *param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  size_t sVar5;
  long lVar6;
  uint uVar7;
  undefined1 auStack_30 [48];
  
  uVar7 = (uint)*(undefined8 *)(param_1 + 0x48);
  if ((uVar7 >> 7 & 1) == 0) {
    if ((uVar7 >> 6 & 1) != 0) {
      event_triggers_call(param_1,0);
    }
    if ((uVar7 >> 5 & 1) != 0) {
      return;
    }
    if (((uVar7 >> 8 & 1) != 0) && (cVar2 = trace_event_ignore_this_pid(param_1), cVar2 != '\0')) {
      return;
    }
  }
  pcVar4 = *(char **)(param_2 + 0x58);
  if ((pcVar4 == (char *)0x0) && (pcVar4 = *(char **)(param_2 + 0x18), pcVar4 == (char *)0x0)) {
    lVar6 = 0x97;
    uVar7 = 0x7008c;
  }
  else {
    sVar5 = strlen(pcVar4);
    iVar1 = (int)sVar5 + 1;
    uVar7 = iVar1 * 0x10000 | 0x8c;
    lVar6 = (long)iVar1 + 0x90;
  }
  lVar6 = trace_event_buffer_reserve(auStack_30,param_1,lVar6);
  if (lVar6 == 0) {
    return;
  }
  *(uint *)(lVar6 + 0x88) = uVar7;
  *(undefined4 *)(lVar6 + 8) = *(undefined4 *)param_3[1];
  *(undefined4 *)(lVar6 + 0xc) = *(undefined4 *)(param_3[1] + 0x20);
  *(undefined4 *)(lVar6 + 0x10) = *(undefined4 *)(param_3[1] + 8);
  *(undefined4 *)(lVar6 + 0x20) = *(undefined4 *)(param_3[1] + 0x1c);
  if ((undefined4 *)param_3[3] == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)param_3[3];
  }
  *(undefined4 *)(lVar6 + 0x24) = uVar3;
  if (param_3[3] == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_3[3] + 0x20);
  }
  *(undefined4 *)(lVar6 + 0x28) = uVar3;
  if (param_3[3] == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_3[3] + 8);
  }
  *(undefined4 *)(lVar6 + 0x2c) = uVar3;
  if (param_3[3] == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_3[3] + 0xc);
  }
  *(undefined4 *)(lVar6 + 0x30) = uVar3;
  if (param_3[3] == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_3[3] + 0x10);
  }
  *(undefined4 *)(lVar6 + 0x34) = uVar3;
  if (param_3[3] == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_3[3] + 0x14);
  }
  *(undefined4 *)(lVar6 + 0x38) = uVar3;
  if (param_3[3] == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_3[3] + 0x1c);
  }
  *(undefined4 *)(lVar6 + 0x3c) = uVar3;
  if ((undefined4 *)*param_3 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)*param_3;
  }
  *(undefined4 *)(lVar6 + 0x40) = uVar3;
  if (*param_3 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(*param_3 + 0x20);
  }
  *(undefined4 *)(lVar6 + 0x44) = uVar3;
  if (*param_3 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(*param_3 + 8);
  }
  *(undefined4 *)(lVar6 + 0x48) = uVar3;
  if (*param_3 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(*param_3 + 0xc);
  }
  *(undefined4 *)(lVar6 + 0x4c) = uVar3;
  if (*param_3 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(*param_3 + 0x10);
  }
  *(undefined4 *)(lVar6 + 0x50) = uVar3;
  if (*param_3 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(*param_3 + 0x14);
  }
  *(undefined4 *)(lVar6 + 0x54) = uVar3;
  if (*param_3 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(*param_3 + 0x1c);
  }
  *(undefined4 *)(lVar6 + 0x58) = uVar3;
  if (param_3[2] == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_3[2] + 0x18);
  }
  *(undefined4 *)(lVar6 + 0x5c) = uVar3;
  if (param_3[2] == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_3[2] + 0x10);
  }
  *(undefined4 *)(lVar6 + 0x60) = uVar3;
  *(uint *)(lVar6 + 100) = *(byte *)(param_2 + 0x350) >> 3 & 1;
  *(uint *)(lVar6 + 0x68) = *(byte *)(param_2 + 0x350) >> 4 & 1;
  *(uint *)(lVar6 + 0x6c) = *(byte *)(param_2 + 0x350) >> 5 & 1;
  *(undefined4 *)(lVar6 + 0x70) = *(undefined4 *)(param_2 + 0x35c);
  *(undefined4 *)(lVar6 + 0x74) = *(undefined4 *)(param_2 + 0x360);
  *(undefined4 *)(lVar6 + 0x78) = *(undefined4 *)(param_2 + 0x364);
  pcVar4 = *(char **)(param_2 + 0x58);
  if ((pcVar4 == (char *)0x0) && (pcVar4 = *(char **)(param_2 + 0x18), pcVar4 == (char *)0x0)) {
    pcVar4 = "(null)";
  }
  strcpy((char *)(lVar6 + 0x8c),pcVar4);
  *(long **)(lVar6 + 0x80) = param_3;
  trace_event_buffer_commit(auStack_30);
  return;
}

