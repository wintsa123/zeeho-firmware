// 功能：启动 HidhConnecting。
// rea decompile_all
// name: startHidhConnecting
// address: 0x288b80
// body: available
// range: 0x288b80-0x288ceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void startHidhConnecting(undefined1 *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined2 local_1a;
  char *local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar1 = (uint)(byte)param_1[0x10];
  local_18 = (char *)0x0;
  if (param_1[0x10] == 0xff) {
    param_1[0x10] = 0;
    uVar1 = 0;
  }
  Nvs_GetHidInfo(param_1 + (long)(int)uVar1 * 8 + 0x18,&local_18,&local_10,&local_1a,&local_8);
  *param_1 = 1;
  if ((local_18 == (char *)0x0) || (*local_18 == '\0')) {
    puVar2 = (undefined8 *)CsrPmemAlloc(0x60);
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    *(undefined2 *)((long)puVar2 + 2) = *(undefined2 *)(param_1 + 0x68);
    *(undefined1 *)((long)puVar2 + 4) = param_1[0x10];
    puVar2[1] = *(undefined8 *)(param_1 + (ulong)(byte)param_1[0x10] * 8 + 0x18);
    *(undefined2 *)(puVar2 + 2) = 0xffff;
    puVar2[9] = 0;
    *(undefined2 *)(puVar2 + 10) = 0;
    puVar2[0xb] = 0;
    CsrSchedMessagePut(CSR_BT_HIDH_IFACEQUEUE,0x11f,puVar2);
    return;
  }
  puVar2 = (undefined8 *)CsrPmemAlloc(0x60);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  *(undefined2 *)((long)puVar2 + 2) = *(undefined2 *)(param_1 + 0x68);
  *(undefined1 *)((long)puVar2 + 4) = param_1[0x10];
  puVar2[1] = *(undefined8 *)(param_1 + (ulong)(byte)param_1[0x10] * 8 + 0x18);
  *(undefined2 *)(puVar2 + 2) = 0xffff;
  if (local_18 != (char *)0x0) {
    puVar2[7] = local_18;
    *(undefined1 *)(puVar2 + 8) = 1;
  }
  puVar2[9] = local_10;
  *(undefined2 *)(puVar2 + 10) = local_1a;
  puVar2[0xb] = local_8;
  CsrSchedMessagePut(CSR_BT_HIDH_IFACEQUEUE,0x11f,puVar2);
  return;
}

