// 功能：功能未能确认；可见将 7 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: snd_midi_event_encode_byte
// address: 0x1a2a40
// body: available
// range: 0x1a2a40-0x1a2c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool snd_midi_event_encode_byte(long *param_1,uint param_2,char *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  long lVar6;
  code *pcVar7;
  undefined1 *puVar8;
  
  uVar1 = param_2 & 0xff;
  if (0xf7 < uVar1) {
    cVar4 = *(char *)(&DAT_001d8cc0 + (long)(int)(uVar1 - 0xe8) * 6);
    *param_3 = cVar4;
    param_3[1] = param_3[1] & 0xf3;
    return cVar4 != -1;
  }
  puVar8 = (undefined1 *)param_1[4];
  uVar5 = (undefined1)param_2;
  if (((param_2 >> 7 & 1) == 0) || ((uVar1 == 0xf7 && ((int)param_1[2] == 8)))) {
    if (*param_1 < 1) {
      puVar8[1] = uVar5;
      *param_1 = (long)(*(int *)(&DAT_001d8cc4 + (long)(int)param_1[2] * 0x18) + -1);
      param_1[1] = 2;
      goto LAB_001a2ae4;
    }
    lVar6 = param_1[1];
    param_1[1] = lVar6 + 1;
    puVar8[lVar6] = uVar5;
    if ((int)param_1[2] == 8) goto LAB_001a2ae4;
    lVar6 = *param_1 + -1;
  }
  else {
    *puVar8 = uVar5;
    uVar2 = (param_2 & 0xf) + 8;
    if ((param_2 & 0xf0) != 0xf0) {
      uVar2 = uVar1 >> 4 & 7;
    }
    param_1[1] = 1;
    *(uint *)(param_1 + 2) = uVar2;
    lVar6 = (long)*(int *)(&DAT_001d8cc4 + (long)(int)uVar2 * 0x18);
  }
  *param_1 = lVar6;
LAB_001a2ae4:
  iVar3 = (int)param_1[2];
  if (*param_1 == 0) {
    *param_3 = (char)(&DAT_001d8cc0)[(long)iVar3 * 6];
    pcVar7 = (code *)(&PTR_LAB_001d8cc8)[(long)iVar3 * 3];
    param_3[1] = param_3[1] & 0xf3;
    if (pcVar7 != (code *)0x0) {
      (*pcVar7)(param_1);
    }
    if (7 < (int)param_1[2]) {
      *(undefined4 *)(param_1 + 2) = 7;
    }
    return true;
  }
  if ((iVar3 != 8) || ((uVar1 != 0xf7 && ((ulong)param_1[1] < (ulong)param_1[3])))) {
    return false;
  }
  *(int *)(param_3 + 0x10) = (int)param_1[1];
  param_3[1] = param_3[1] & 0xf3U | 4;
  *param_3 = -0x7e;
  *(long *)(param_3 + 0x14) = param_1[4];
  param_1[1] = 0;
  if (uVar1 == 0xf7) {
    *param_1 = 0;
    *(undefined4 *)(param_1 + 2) = 7;
  }
  return true;
}

