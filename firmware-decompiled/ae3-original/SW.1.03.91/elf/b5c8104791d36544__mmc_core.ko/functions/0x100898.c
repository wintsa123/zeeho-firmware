// 功能：功能未能确认；可见对 strlen、perf_trace_buf_alloc 的调用。
// rea decompile_all
// name: FUN_00100898
// address: 0x100898
// body: available
// range: 0x100898-0x100af3 inclusive
// range: 0x100af8-0x100b03 inclusive
// range: 0x100b08-0x100c27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00100898(long param_1,long param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  size_t sVar5;
  long lVar6;
  undefined4 *puVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  undefined8 unaff_x30;
  undefined1 auStack_f0 [128];
  undefined4 local_c;
  long local_8;
  
  lVar9 = *(long *)(param_1 + 0x80);
  pcVar4 = *(char **)(param_2 + 0x58);
  if ((pcVar4 == (char *)0x0) && (pcVar4 = *(char **)(param_2 + 0x18), pcVar4 == (char *)0x0)) {
    iVar2 = 6;
    uVar10 = 0x7008c;
  }
  else {
    sVar5 = strlen(pcVar4);
    iVar2 = (int)sVar5;
    uVar10 = (iVar2 + 1) * 0x10000 | 0x8c;
  }
  lVar1 = tpidr_el1;
  lVar8 = *(long *)(param_1 + 0x78);
  if ((lVar9 == 0) && (*(long *)(lVar8 + lVar1) == 0)) {
    return;
  }
  iVar2 = (iVar2 + 0x9cU & 0xfffffff8) - 4;
  lVar9 = perf_trace_buf_alloc(iVar2,&local_8,&local_c);
  if (lVar9 == 0) {
    return;
  }
  *(undefined1 **)(local_8 + 0xf8) = auStack_f0 + 0x80;
  *(undefined8 *)(local_8 + 0x100) = unaff_x30;
  *(undefined1 **)(local_8 + 0xe8) = auStack_f0 + 0x80;
  *(undefined8 *)(local_8 + 0x108) = 5;
  *(uint *)(lVar9 + 0x88) = uVar10;
  *(undefined4 *)(lVar9 + 8) = *(undefined4 *)param_3[1];
  *(undefined4 *)(lVar9 + 0xc) = *(undefined4 *)(param_3[1] + 0x20);
  *(undefined4 *)(lVar9 + 0x10) = *(undefined4 *)(param_3[1] + 8);
  *(undefined4 *)(lVar9 + 0x20) = *(undefined4 *)(param_3[1] + 0x1c);
  if ((undefined4 *)param_3[3] == (undefined4 *)0x0) {
    *(undefined4 *)(lVar9 + 0x24) = 0;
    lVar6 = param_3[3];
  }
  else {
    *(undefined4 *)(lVar9 + 0x24) = *(undefined4 *)param_3[3];
    lVar6 = param_3[3];
  }
  if (lVar6 == 0) {
    *(undefined4 *)(lVar9 + 0x28) = 0;
    lVar6 = param_3[3];
  }
  else {
    *(undefined4 *)(lVar9 + 0x28) = *(undefined4 *)(lVar6 + 0x20);
    lVar6 = param_3[3];
  }
  if (lVar6 == 0) {
    *(undefined4 *)(lVar9 + 0x2c) = 0;
    lVar6 = param_3[3];
  }
  else {
    *(undefined4 *)(lVar9 + 0x2c) = *(undefined4 *)(lVar6 + 8);
    lVar6 = param_3[3];
  }
  if (lVar6 == 0) {
    *(undefined4 *)(lVar9 + 0x30) = 0;
    lVar6 = param_3[3];
  }
  else {
    *(undefined4 *)(lVar9 + 0x30) = *(undefined4 *)(lVar6 + 0xc);
    lVar6 = param_3[3];
  }
  if (lVar6 == 0) {
    *(undefined4 *)(lVar9 + 0x34) = 0;
    lVar6 = param_3[3];
  }
  else {
    *(undefined4 *)(lVar9 + 0x34) = *(undefined4 *)(lVar6 + 0x10);
    lVar6 = param_3[3];
  }
  if (lVar6 == 0) {
    *(undefined4 *)(lVar9 + 0x38) = 0;
    lVar6 = param_3[3];
  }
  else {
    *(undefined4 *)(lVar9 + 0x38) = *(undefined4 *)(lVar6 + 0x14);
    lVar6 = param_3[3];
  }
  if (lVar6 == 0) {
    *(undefined4 *)(lVar9 + 0x3c) = 0;
    puVar7 = (undefined4 *)*param_3;
  }
  else {
    *(undefined4 *)(lVar9 + 0x3c) = *(undefined4 *)(lVar6 + 0x1c);
    puVar7 = (undefined4 *)*param_3;
  }
  if (puVar7 == (undefined4 *)0x0) {
    *(undefined4 *)(lVar9 + 0x40) = 0;
    lVar6 = *param_3;
  }
  else {
    *(undefined4 *)(lVar9 + 0x40) = *puVar7;
    lVar6 = *param_3;
  }
  if (lVar6 == 0) {
    *(undefined4 *)(lVar9 + 0x44) = 0;
    lVar6 = *param_3;
  }
  else {
    *(undefined4 *)(lVar9 + 0x44) = *(undefined4 *)(lVar6 + 0x20);
    lVar6 = *param_3;
  }
  if (lVar6 == 0) {
    *(undefined4 *)(lVar9 + 0x48) = 0;
    lVar6 = *param_3;
  }
  else {
    *(undefined4 *)(lVar9 + 0x48) = *(undefined4 *)(lVar6 + 8);
    lVar6 = *param_3;
  }
  if (lVar6 == 0) {
    *(undefined4 *)(lVar9 + 0x4c) = 0;
    lVar6 = *param_3;
  }
  else {
    *(undefined4 *)(lVar9 + 0x4c) = *(undefined4 *)(lVar6 + 0xc);
    lVar6 = *param_3;
  }
  if (lVar6 == 0) {
    *(undefined4 *)(lVar9 + 0x50) = 0;
    lVar6 = *param_3;
  }
  else {
    *(undefined4 *)(lVar9 + 0x50) = *(undefined4 *)(lVar6 + 0x10);
    lVar6 = *param_3;
  }
  if (lVar6 == 0) {
    *(undefined4 *)(lVar9 + 0x54) = 0;
    lVar6 = *param_3;
  }
  else {
    *(undefined4 *)(lVar9 + 0x54) = *(undefined4 *)(lVar6 + 0x14);
    lVar6 = *param_3;
  }
  if (lVar6 == 0) {
    *(undefined4 *)(lVar9 + 0x58) = 0;
    lVar6 = param_3[2];
  }
  else {
    *(undefined4 *)(lVar9 + 0x58) = *(undefined4 *)(lVar6 + 0x1c);
    lVar6 = param_3[2];
  }
  if (lVar6 == 0) {
    *(undefined4 *)(lVar9 + 0x5c) = 0;
    lVar6 = param_3[2];
  }
  else {
    *(undefined4 *)(lVar9 + 0x5c) = *(undefined4 *)(lVar6 + 0x18);
    lVar6 = param_3[2];
  }
  if (lVar6 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(lVar6 + 0x10);
  }
  *(undefined4 *)(lVar9 + 0x60) = uVar3;
  *(uint *)(lVar9 + 100) = *(byte *)(param_2 + 0x350) >> 3 & 1;
  *(uint *)(lVar9 + 0x68) = *(byte *)(param_2 + 0x350) >> 4 & 1;
  *(uint *)(lVar9 + 0x6c) = *(byte *)(param_2 + 0x350) >> 5 & 1;
  *(undefined4 *)(lVar9 + 0x70) = *(undefined4 *)(param_2 + 0x35c);
  *(undefined4 *)(lVar9 + 0x74) = *(undefined4 *)(param_2 + 0x360);
  *(undefined4 *)(lVar9 + 0x78) = *(undefined4 *)(param_2 + 0x364);
  pcVar4 = *(char **)(param_2 + 0x58);
  if ((pcVar4 == (char *)0x0) && (pcVar4 = *(char **)(param_2 + 0x18), pcVar4 == (char *)0x0)) {
    pcVar4 = "(null)";
  }
  strcpy((char *)(lVar9 + 0x8c),pcVar4);
  *(long **)(lVar9 + 0x80) = param_3;
  perf_trace_run_bpf_submit(lVar9,iVar2,local_c,param_1,1,local_8,lVar8 + lVar1,0);
  return;
}

