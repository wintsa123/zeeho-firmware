// 功能：功能未能确认；可见对 recv、__errno_location 的调用。
// rea decompile_all
// name: FUN_00101bf8
// address: 0x101bf8
// body: available
// range: 0x101bf8-0x101d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a70c51fb59585830cfb00dd779392dd559d6508c52152208bba30e8826ae2c22
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00101bf8(long param_1,int *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ssize_t sVar5;
  int *piVar6;
  ulong uVar7;
  byte local_80 [128];
  
  do {
    uVar7 = 0;
    while( true ) {
      if (*(long *)(param_1 + 0x410) == *(long *)(param_1 + 0x408)) {
        while( true ) {
          sVar5 = recv(*(int *)(param_1 + 0x418),(void *)(param_1 + 8),0x400,0);
          if (sVar5 == 0) {
            iVar2 = -0xbbe;
            goto LAB_00101cd4;
          }
          if (-1 < sVar5) break;
          piVar6 = __errno_location();
          if (*piVar6 != 0xb) {
            iVar2 = -0x7eb;
            goto LAB_00101cd4;
          }
        }
        *(ssize_t *)(param_1 + 0x408) = sVar5;
        *(undefined8 *)(param_1 + 0x410) = 0;
      }
      lVar4 = *(long *)(param_1 + 0x410);
      *(long *)(param_1 + 0x410) = lVar4 + 1;
      bVar1 = *(byte *)(param_1 + lVar4 + 8);
      if (bVar1 == 10) break;
      if (uVar7 < 0x7f) {
        local_80[uVar7] = bVar1;
        uVar7 = uVar7 + 1;
      }
    }
    if (_Debug != 0) {
      dbgprintf("smtp server response: %s\n",local_80);
    }
    iVar2 = 0;
LAB_00101cd4:
    local_80[uVar7] = 0;
    if (iVar2 != 0) {
      return iVar2;
    }
    if (uVar7 < 4) goto LAB_00101ce4;
  } while (local_80[3] == '-');
  iVar2 = (uint)local_80[2] + ((uint)local_80[1] + (local_80[0] - 0x30) * 10 + -0x30) * 10 + -0x30;
  *param_2 = iVar2;
  iVar3 = 0;
  if (iVar2 != param_3) {
LAB_00101ce4:
    iVar3 = -0x816;
  }
  return iVar3;
}

