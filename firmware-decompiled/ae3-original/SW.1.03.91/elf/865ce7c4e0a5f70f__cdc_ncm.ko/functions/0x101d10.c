// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_00101d10
// address: 0x101d10
// body: available
// range: 0x101d10-0x101d4b inclusive
// range: 0x101d50-0x101df3 inclusive
// range: 0x101df8-0x101e0b inclusive
// range: 0x101e10-0x101e1b inclusive
// range: 0x101e20-0x101e47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5df9227568d7aae2a251dd4e943a09390f4ec4215872a06b598943f876c3fa3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00101d10(undefined8 *param_1,long *param_2)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  _mcount();
  lVar4 = *param_2;
  if (*(char *)(lVar4 + 4) != '\0') {
    lVar5 = 0;
    lVar6 = 0;
    uVar2 = 0;
    do {
      while( true ) {
        lVar3 = *(long *)(lVar4 + 0x18) + (ulong)uVar2 * 0x50;
        bVar1 = *(byte *)(lVar3 + 3) & 3;
        if (bVar1 == 2) break;
        if (((bVar1 == 3) && (*(char *)(lVar3 + 2) < '\0')) && (param_1[0x10] == 0)) {
          param_1[0x10] = lVar3;
          lVar4 = *param_2;
        }
LAB_00101d60:
        uVar2 = uVar2 + 1 & 0xff;
        if (*(byte *)(lVar4 + 4) <= uVar2) goto LAB_00101db0;
      }
      if (*(char *)(lVar3 + 2) < '\0') {
        if (lVar6 == 0) {
          lVar6 = lVar3;
        }
        goto LAB_00101d60;
      }
      if (lVar5 == 0) {
        lVar5 = lVar3;
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < *(byte *)(lVar4 + 4));
LAB_00101db0:
    if ((lVar6 != 0) && (*(int *)((long)param_1 + 0x74) == 0)) {
      *(uint *)((long)param_1 + 0x74) =
           *(int *)*param_1 << 8 | 0xc0000080U | (*(byte *)(lVar6 + 2) & 0xf) << 0xf;
    }
    if ((lVar5 != 0) && (*(int *)(param_1 + 0xf) == 0)) {
      *(uint *)(param_1 + 0xf) =
           *(int *)*param_1 << 8 | 0xc0000000U | (*(byte *)(lVar5 + 2) & 0xf) << 0xf;
    }
  }
  return;
}

