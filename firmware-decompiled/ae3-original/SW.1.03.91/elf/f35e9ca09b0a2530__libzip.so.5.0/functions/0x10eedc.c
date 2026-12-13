// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: FUN_0010eedc
// address: 0x10eedc
// body: available
// range: 0x10eedc-0x10efef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010eedc(long *param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  
  if (param_1 == (long *)0x0) {
    iVar3 = 1;
  }
  else {
    iVar3 = *(int *)((long)param_1 + 0xc);
    if (iVar3 == 0) {
      iVar3 = 1;
      uVar4 = 0;
      while (uVar4 < *(ushort *)(param_1 + 1)) {
        bVar1 = *(byte *)(*param_1 + (ulong)uVar4);
        uVar5 = uVar4;
        if ((0x5f < (byte)(bVar1 - 0x20) && bVar1 != 0xd) && (1 < (byte)(bVar1 - 9))) {
          if ((bVar1 & 0xe0) == 0xc0) {
            uVar2 = 1;
LAB_0010ef88:
            uVar5 = uVar4 + uVar2;
            if (uVar5 < *(ushort *)(param_1 + 1)) {
              lVar6 = 0;
              do {
                if ((*(byte *)(*param_1 + (ulong)(uVar4 + 1) + lVar6) & 0xc0) != 0x80)
                goto LAB_0010efe0;
                lVar6 = lVar6 + 1;
              } while ((int)lVar6 + 1U <= uVar2);
              iVar3 = 3;
              goto LAB_0010efc8;
            }
          }
          else {
            if ((bVar1 & 0xf0) == 0xe0) {
              uVar2 = 2;
              goto LAB_0010ef88;
            }
            if ((bVar1 & 0xf8) == 0xf0) {
              uVar2 = 3;
              goto LAB_0010ef88;
            }
          }
LAB_0010efe0:
          iVar3 = 4;
          break;
        }
LAB_0010efc8:
        uVar4 = uVar5 + 1;
      }
    }
    *(int *)((long)param_1 + 0xc) = iVar3;
    if (param_2 != 0) {
      if (param_2 == 2 && iVar3 == 3) {
        iVar3 = 2;
        *(undefined4 *)((long)param_1 + 0xc) = 2;
      }
      if (iVar3 != param_2 && iVar3 != 1) {
        iVar3 = 5;
      }
    }
  }
  return iVar3;
}

