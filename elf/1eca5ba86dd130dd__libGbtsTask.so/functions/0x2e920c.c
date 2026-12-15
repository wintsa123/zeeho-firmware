// 功能：功能未能确认；可见对 CsrPmemAlloc、sbc_debug_config 的调用。
// rea decompile_all
// name: FUN_002e920c
// address: 0x2e920c
// body: available
// range: 0x2e920c-0x2e9433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_002e920c(undefined8 *param_1,long param_2,undefined8 param_3,undefined1 *param_4)

{
  uint uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  
  pbVar8 = (byte *)*param_1;
  if (pbVar8 == (byte *)0x0) {
    return (undefined1 *)0x0;
  }
  if ((*(byte *)(param_2 + 2) >> 4 != 0) || (*(char *)(param_2 + 3) != '\0')) {
    *param_4 = 0;
    return (undefined1 *)0x0;
  }
  *param_4 = 8;
  puVar4 = (undefined1 *)CsrPmemAlloc(8);
  pbVar8[0x15] = 2;
  pbVar8[0x16] = 0x20;
  uVar7 = 0;
  pbVar8[0x17] = *(byte *)(param_2 + 6);
  pbVar8[0x18] = *(byte *)(param_2 + 7);
  *puVar4 = 7;
  puVar4[1] = 6;
  puVar4[2] = 0;
  puVar4[3] = 0;
  do {
    uVar1 = 0x10 << (ulong)(uVar7 & 0x1f);
    uVar7 = uVar7 + 1;
    if ((*(byte *)(param_2 + 4) == 0x6a) && (*(char *)(param_2 + 7) == ',')) {
      puVar4[4] = 0x40;
      uVar6 = (uint)(*(byte *)(param_2 + 4) & *pbVar8);
      break;
    }
    uVar6 = (uint)(*(byte *)(param_2 + 4) & *pbVar8);
    if ((uVar1 & uVar6) != 0) {
      puVar4[4] = (char)uVar1;
      uVar6 = (uint)(*(byte *)(param_2 + 4) & *pbVar8);
      break;
    }
  } while (uVar7 != 4);
  if ((uVar6 & 1) == 0) {
    if ((uVar6 >> 1 & 1) != 0) {
      bVar2 = 2;
      goto LAB_002e9388;
    }
    if ((uVar6 >> 2 & 1) != 0) {
      bVar2 = 4;
      goto LAB_002e9388;
    }
    bVar2 = 8;
    if ((uVar6 >> 3 & 1) != 0) goto LAB_002e9388;
  }
  else {
    bVar2 = 1;
LAB_002e9388:
    puVar4[4] = bVar2 | puVar4[4];
  }
  bVar2 = *(byte *)(param_2 + 5) & pbVar8[1];
  if ((bVar2 >> 4 & 1) == 0) {
    if ((bVar2 >> 5 & 1) != 0) {
      uVar3 = 0x20;
      goto LAB_002e93f0;
    }
    if ((bVar2 >> 6 & 1) != 0) {
      uVar3 = 0x40;
      goto LAB_002e93f0;
    }
    if ((char)bVar2 < '\0') {
      uVar3 = 0x80;
      goto LAB_002e93f0;
    }
  }
  else {
    uVar3 = 0x10;
LAB_002e93f0:
    puVar4[5] = uVar3;
    bVar2 = *(byte *)(param_2 + 5) & pbVar8[1];
  }
  if ((bVar2 >> 2 & 1) == 0) {
    if ((bVar2 >> 3 & 1) != 0) {
      bVar2 = 8;
      goto LAB_002e93d0;
    }
  }
  else {
    bVar2 = 4;
LAB_002e93d0:
    puVar4[5] = bVar2 | puVar4[5];
    bVar2 = *(byte *)(param_2 + 5) & pbVar8[1];
  }
  if ((bVar2 & 1) == 0) {
    bVar5 = 2;
    if ((bVar2 >> 1 & 1) == 0) goto LAB_002e930c;
  }
  else {
    bVar5 = 1;
  }
  puVar4[5] = bVar5 | puVar4[5];
LAB_002e930c:
  puVar4[6] = pbVar8[0x15];
  puVar4[7] = pbVar8[0x16];
  FUN_002e576c(pbVar8,puVar4 + 4);
  sbc_debug_config(pbVar8);
  return puVar4;
}

