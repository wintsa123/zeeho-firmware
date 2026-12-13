// 功能：功能未能确认；可见对 _nc_setupterm、del_curterm_sp 的调用。
// rea decompile_all
// name: tgetent_sp
// address: 0x128b2c
// body: available
// range: 0x128b2c-0x129027 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00128c30) */
/* WARNING: Removing unreachable block (ram,0x00128c34) */
/* WARNING: Removing unreachable block (ram,0x00128c3c) */
/* WARNING: Removing unreachable block (ram,0x00128c48) */
/* WARNING: Removing unreachable block (ram,0x00128cb0) */
/* WARNING: Removing unreachable block (ram,0x00128cc8) */
/* WARNING: Removing unreachable block (ram,0x00128ce8) */
/* WARNING: Removing unreachable block (ram,0x00128cf4) */
/* WARNING: Removing unreachable block (ram,0x00128d00) */
/* WARNING: Removing unreachable block (ram,0x00128d0c) */
/* WARNING: Removing unreachable block (ram,0x00128d14) */
/* WARNING: Removing unreachable block (ram,0x00128d1c) */
/* WARNING: Removing unreachable block (ram,0x00128d24) */
/* WARNING: Removing unreachable block (ram,0x00128d2c) */
/* WARNING: Removing unreachable block (ram,0x00128d30) */
/* WARNING: Removing unreachable block (ram,0x00128d38) */
/* WARNING: Removing unreachable block (ram,0x00128d3c) */
/* WARNING: Removing unreachable block (ram,0x00128d60) */
/* WARNING: Removing unreachable block (ram,0x00128d8c) */
/* WARNING: Removing unreachable block (ram,0x00128d94) */
/* WARNING: Removing unreachable block (ram,0x00128d9c) */
/* WARNING: Removing unreachable block (ram,0x00128db0) */
/* WARNING: Removing unreachable block (ram,0x00128df8) */
/* WARNING: Removing unreachable block (ram,0x00128e04) */
/* WARNING: Removing unreachable block (ram,0x00128e14) */
/* WARNING: Removing unreachable block (ram,0x00128e18) */
/* WARNING: Removing unreachable block (ram,0x00128e28) */
/* WARNING: Removing unreachable block (ram,0x00128e38) */
/* WARNING: Removing unreachable block (ram,0x00128e48) */
/* WARNING: Removing unreachable block (ram,0x00128e4c) */
/* WARNING: Removing unreachable block (ram,0x00128e5c) */
/* WARNING: Removing unreachable block (ram,0x00128e6c) */
/* WARNING: Removing unreachable block (ram,0x00128e74) */
/* WARNING: Removing unreachable block (ram,0x00128e84) */
/* WARNING: Removing unreachable block (ram,0x00128e94) */
/* WARNING: Removing unreachable block (ram,0x00128ea4) */
/* WARNING: Removing unreachable block (ram,0x00128eb4) */
/* WARNING: Removing unreachable block (ram,0x00128ebc) */
/* WARNING: Removing unreachable block (ram,0x00128ec8) */
/* WARNING: Removing unreachable block (ram,0x00128ed4) */
/* WARNING: Removing unreachable block (ram,0x00128ee4) */
/* WARNING: Removing unreachable block (ram,0x00128ee8) */
/* WARNING: Removing unreachable block (ram,0x00129020) */
/* WARNING: Removing unreachable block (ram,0x00128ef0) */
/* WARNING: Removing unreachable block (ram,0x00128f08) */
/* WARNING: Removing unreachable block (ram,0x00128f24) */
/* WARNING: Removing unreachable block (ram,0x00128f30) */
/* WARNING: Removing unreachable block (ram,0x00128f40) */
/* WARNING: Removing unreachable block (ram,0x00128f48) */
/* WARNING: Removing unreachable block (ram,0x00128f58) */
/* WARNING: Removing unreachable block (ram,0x00128f64) */
/* WARNING: Removing unreachable block (ram,0x00128f74) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 tgetent_sp(long param_1,long param_2,undefined8 param_3)

{
  char *pcVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  
  iVar4 = 0;
  _nc_setupterm(param_3,1);
  pcVar1 = &DAT_0014b220;
  while ((*pcVar1 == '\0' || (*(long *)(pcVar1 + 0x10) != param_2))) {
    iVar4 = iVar4 + 1;
    pcVar1 = pcVar1 + 0x28;
    if (iVar4 == 4) {
      lVar5 = 0;
      _DAT_0014b2b8 = 0;
      while (iVar4 = (int)lVar5, lVar5 != 4) {
        lVar2 = lVar5 * 0x28;
        lVar5 = lVar5 + 1;
        if (*(long *)(&DAT_0014b218 + (long)_DAT_0014b2b8 * 0x28) <=
            *(long *)(&DAT_0014b218 + lVar2)) {
          iVar4 = _DAT_0014b2b8;
        }
        _DAT_0014b2b8 = iVar4;
      }
LAB_00128c1c:
      lVar5 = (long)_DAT_0014b2b8;
      *(undefined8 *)(&DAT_0014b238 + lVar5 * 0x28) = 0;
      PC = 0;
      UP = 0;
      BC = 0;
      *(undefined8 *)(&DAT_0014b228 + lVar5 * 0x28) = 0;
      return 0xffffffff;
    }
  }
  _DAT_0014b2b8 = iVar4;
  if (*(void **)(&DAT_0014b228 + (long)iVar4 * 0x28) != (void *)0x0) {
    free(*(void **)(&DAT_0014b228 + (long)iVar4 * 0x28));
    *(undefined8 *)(&DAT_0014b228 + (long)_DAT_0014b2b8 * 0x28) = 0;
  }
  lVar5 = *(long *)(&DAT_0014b238 + (long)_DAT_0014b2b8 * 0x28);
  if (lVar5 != 0) {
    if ((param_1 == 0) || (lVar2 = *(long *)(param_1 + 0x30), *(long *)(param_1 + 0x30) == 0)) {
      lVar2 = cur_term;
    }
    if (lVar5 != lVar2) {
      del_curterm_sp(param_1,lVar5);
      for (plVar3 = (long *)&DAT_0014b238; plVar3 != (long *)&DAT_0014b2d8; plVar3 = plVar3 + 5) {
        if (lVar5 == *plVar3) {
          *plVar3 = 0;
        }
      }
      _DAT_0014b2b8 = iVar4;
    }
  }
  goto LAB_00128c1c;
}

