// 功能：功能未能确认；可见对 AudioAMRD_UTIL_saturate 的调用。
// rea decompile_all
// name: AudioAMRD_DTX_rx_handler
// address: 0x10b438
// body: available
// range: 0x10b438-0x10b53b inclusive
// range: 0x10b540-0x10b5c3 inclusive
// range: 0x10b5c8-0x10b5e3 inclusive
// range: 0x10b5e8-0x10b5f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 65b847eb5a7a6a2a6fdabf1f8fdd977ccedd250790d5b645affe0317e830b321
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char AudioAMRD_DTX_rx_handler(long param_1,char param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  char cVar5;
  
  cVar5 = *(char *)(param_1 + 0x161);
  bVar1 = false;
  bVar2 = false;
  if ((param_2 != '\a' && param_2 != '\x02') && param_2 != '\x03' ||
      cVar5 != '\x01' && cVar5 != '\x02') {
    bVar2 = 1 < (byte)(param_2 - 4U);
    bVar1 = (byte)(param_2 - 4U) == 2;
  }
  if (bVar2 && !bVar1) {
    cVar5 = '\0';
    *(undefined2 *)(param_1 + 0x15e) = 0;
    if (*(char *)(param_1 + 0x162) == '\0' && param_2 == '\x05') goto LAB_0010b4d4;
  }
  else {
    cVar5 = (((byte)(param_2 - 6U) < 2 || (param_2 - 2U & 0xfd) == 0) && cVar5 == '\x02') + '\x01';
    sVar4 = AudioAMRD_UTIL_saturate(*(short *)(param_1 + 0x15e) + 1);
    *(short *)(param_1 + 0x15e) = sVar4;
    if (0x32 < sVar4) {
      cVar5 = '\x02';
    }
    if (*(char *)(param_1 + 0x162) == '\0' && param_2 == '\x05') {
LAB_0010b4d4:
      *(undefined1 *)(param_1 + 0x166) = 0;
      *(undefined1 *)(param_1 + 0x160) = 1;
      goto joined_r0x0010b578;
    }
  }
  cVar3 = *(char *)(param_1 + 0x160) + '\x01';
  if (cVar3 < '\0') {
    cVar3 = '\x7f';
  }
  *(char *)(param_1 + 0x160) = cVar3;
  *(undefined1 *)(param_1 + 0x166) = 0;
joined_r0x0010b578:
  if ((byte)(param_2 - 4U) < 4) {
    if (*(byte *)(param_1 + 0x160) < 0x1f) {
      if (*(char *)(param_1 + 0x163) == '\0') {
        *(undefined1 *)(param_1 + 0x160) = 0;
      }
      else {
        *(char *)(param_1 + 0x163) = *(char *)(param_1 + 0x163) + -1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x160) = 0;
      *(undefined1 *)(param_1 + 0x163) = 0;
      *(undefined1 *)(param_1 + 0x166) = 1;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x163) = 7;
  }
  if (cVar5 != '\0') {
    *(undefined1 *)(param_1 + 0x164) = 0;
    *(undefined1 *)(param_1 + 0x165) = 0;
    if (param_2 == '\x04') {
      *(undefined1 *)(param_1 + 0x164) = 1;
      return cVar5;
    }
    if (param_2 == '\x05') {
      *(undefined1 *)(param_1 + 0x164) = 1;
      *(undefined1 *)(param_1 + 0x165) = 1;
    }
    else if (param_2 == '\x06') {
      *(undefined1 *)(param_1 + 0x166) = 0;
      *(undefined1 *)(param_1 + 0x164) = 1;
      return cVar5;
    }
  }
  return cVar5;
}

