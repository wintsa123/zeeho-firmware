// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x284 处的操作。
// rea decompile_all
// name: FUN_0010b21c
// address: 0x10b21c
// body: available
// range: 0x10b21c-0x10b34f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b21c(long param_1)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = *(int *)(param_1 + 0x284) + 1;
  *(uint *)(param_1 + 0x284) = uVar6;
  if ((uVar6 < *(uint *)(param_1 + 0x270)) || (*(char *)(param_1 + 0x2dc) == '\0')) {
    return;
  }
  *(undefined4 *)(param_1 + 0x284) = 0;
  memset(*(void **)(param_1 + 0x290),0,*(long *)(param_1 + 0x278) + 1);
  uVar6 = (uint)*(byte *)(param_1 + 0x2dd);
  do {
    uVar5 = uVar6 + 1 & 0xff;
    if (uVar5 == 1) {
      bVar3 = 3 < *(uint *)(param_1 + 0x268);
      bVar4 = *(uint *)(param_1 + 0x268) == 4;
LAB_0010b294:
      if (!bVar3 || bVar4) {
        uVar5 = uVar6 + 2 & 0xff;
        goto LAB_0010b2a0;
      }
    }
    else {
      if (uVar5 == 3) {
        bVar3 = 1 < *(uint *)(param_1 + 0x268);
        bVar4 = *(uint *)(param_1 + 0x268) == 2;
        goto LAB_0010b294;
      }
      if (uVar5 == 5) {
        bVar3 = *(int *)(param_1 + 0x268) != 0;
        bVar4 = *(int *)(param_1 + 0x268) == 1;
        goto LAB_0010b294;
      }
LAB_0010b2a0:
      if (7 < uVar5) {
        uVar6 = uVar5 - 1 & 0xff;
        break;
      }
      uVar6 = uVar5;
      if (6 < uVar5) break;
    }
    uVar6 = uVar5;
    bVar1 = (&DAT_00121604)[(int)uVar6];
    uVar5 = 0;
    if (bVar1 != 0) {
      uVar5 = (((uint)bVar1 - (uint)(byte)(&DAT_0012160b)[(int)uVar6]) +
              *(int *)(param_1 + 0x268) + -1) / (uint)bVar1;
    }
    *(uint *)(param_1 + 0x280) = uVar5;
    if ((*(uint *)(param_1 + 0x1a4) >> 1 & 1) != 0) break;
    bVar1 = (&DAT_00121612)[(int)uVar6];
    uVar2 = 0;
    if (bVar1 != 0) {
      uVar2 = (((uint)bVar1 - (uint)(byte)(&DAT_00121619)[(int)uVar6]) +
              *(int *)(param_1 + 0x26c) + -1) / (uint)bVar1;
    }
    *(uint *)(param_1 + 0x270) = uVar2;
  } while ((uVar5 == 0) || (uVar2 == 0));
  *(char *)(param_1 + 0x2dd) = (char)uVar6;
  return;
}

