// 功能：功能未能确认；可见对 _mcount、__kmalloc 的调用。
// rea decompile_all
// name: FUN_001101f8
// address: 0x1101f8
// body: available
// range: 0x1101f8-0x1102fb inclusive
// range: 0x110300-0x11031b inclusive
// range: 0x110320-0x11034b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001101f8(long param_1,long param_2,long param_3,int param_4)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  size_t sVar4;
  undefined8 uVar5;
  char *pcVar6;
  uint uVar7;
  ulong uVar8;
  char *__src;
  long lVar9;
  
  __src = (char *)(param_3 + 2);
  _mcount();
  if ((param_4 != 2) && (cVar1 = *(char *)(param_3 + 2), cVar1 != -1)) {
    uVar8 = 0;
    uVar2 = 0;
    pcVar6 = (char *)(param_3 + 3);
    do {
      uVar2 = uVar2 + 1;
      uVar7 = (uint)uVar8;
      if (cVar1 == '\0') {
        uVar7 = uVar7 + 1;
      }
      uVar8 = (ulong)uVar7;
      if (param_4 - 2U == uVar2) break;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != -1);
    if (uVar7 != 0) {
      lVar3 = __kmalloc(uVar8 * 8 + (ulong)uVar2,0x24080c0);
      if (lVar3 == 0) {
        uVar5 = 0xfffffff4;
      }
      else {
        pcVar6 = (char *)(lVar3 + uVar8 * 8);
        lVar9 = 0;
        do {
          *(char **)(lVar3 + lVar9 * 8) = pcVar6;
          lVar9 = lVar9 + 1;
          strcpy(pcVar6,__src);
          sVar4 = strlen(pcVar6);
          pcVar6 = pcVar6 + sVar4 + 1;
          sVar4 = strlen(__src);
          __src = __src + sVar4 + 1;
        } while ((uint)lVar9 < uVar7);
        if (param_2 == 0) {
          *(uint *)(param_1 + 0x4b0) = uVar7;
          *(long *)(param_1 + 0x4b8) = lVar3;
          return 0;
        }
        uVar5 = 0;
        *(uint *)(param_2 + 0x2e8) = uVar7;
        *(long *)(param_2 + 0x2f0) = lVar3;
      }
      return uVar5;
    }
  }
  return 0;
}

