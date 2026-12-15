// 功能：功能未能确认；可见对 sqlite3_realloc、opendir 的调用。
// rea decompile_all
// name: FUN_004084ec
// address: 0x4084ec
// body: available
// range: 0x4084ec-0x40867f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004084ec(long param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  char *pcVar5;
  DIR *pDVar6;
  dirent64 *pdVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  
  *(long *)(param_1 + 0xb0) = *(long *)(param_1 + 0xb0) + 1;
  if ((*(uint *)(param_1 + 0x38) & 0xf000) == 0x4000) {
    uVar1 = *(int *)(param_1 + 0xc) + 1;
    if (*(int *)(param_1 + 8) <= (int)uVar1) {
      iVar2 = *(int *)(param_1 + 0xc) + 2;
      lVar4 = sqlite3_realloc(*(undefined8 *)(param_1 + 0x10),iVar2 * 0x10);
      if (lVar4 == 0) {
        return 7;
      }
      uVar3 = iVar2 - *(int *)(param_1 + 8);
      memset((void *)(lVar4 + (long)*(int *)(param_1 + 8) * 0x10),0,
             -(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4);
      *(int *)(param_1 + 8) = iVar2;
      *(long *)(param_1 + 0x10) = lVar4;
    }
    lVar4 = *(long *)(param_1 + 0x10);
    *(uint *)(param_1 + 0xc) = uVar1;
    uVar9 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4;
    pcVar5 = *(char **)(param_1 + 0xa8);
    *(char **)(lVar4 + uVar9 + 8) = pcVar5;
    *(undefined8 *)(param_1 + 0xa8) = 0;
    pDVar6 = opendir(pcVar5);
    *(DIR **)(lVar4 + uVar9) = pDVar6;
    if (pDVar6 == (DIR *)0x0) {
      uVar8 = *(undefined8 *)(param_1 + 0xa8);
      pcVar5 = "cannot read directory: %s";
      goto LAB_004085b4;
    }
  }
  do {
    while( true ) {
      uVar1 = *(uint *)(param_1 + 0xc);
      if ((int)uVar1 < 0) {
        sqlite3_free(*(undefined8 *)(param_1 + 0xa8));
        *(undefined8 *)(param_1 + 0xa8) = 0;
        return 0;
      }
      lVar10 = *(long *)(param_1 + 0x10);
      uVar9 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4;
      lVar4 = lVar10 + uVar9;
      pdVar7 = readdir64(*(DIR **)(lVar10 + uVar9));
      if (pdVar7 != (dirent64 *)0x0) break;
      closedir(*(DIR **)(lVar10 + uVar9));
      sqlite3_free(*(undefined8 *)(lVar4 + 8));
      *(undefined8 *)(lVar10 + uVar9) = 0;
      iVar2 = *(int *)(param_1 + 0xc);
      *(undefined8 *)(lVar4 + 8) = 0;
      *(int *)(param_1 + 0xc) = iVar2 + -1;
    }
  } while ((pdVar7->d_name[0] == '.') &&
          ((*(short *)(pdVar7->d_name + 1) == 0x2e || (pdVar7->d_name[1] == '\0'))));
  sqlite3_free(*(undefined8 *)(param_1 + 0xa8));
  lVar4 = sqlite3_mprintf("%s/%s",*(undefined8 *)(lVar4 + 8),pdVar7->d_name);
  *(long *)(param_1 + 0xa8) = lVar4;
  if (lVar4 == 0) {
    return 7;
  }
  uVar8 = FUN_0041a5f0(lVar4,param_1 + 0x28);
  if ((int)uVar8 == 0) {
    return uVar8;
  }
  pcVar5 = "cannot stat file: %s";
  uVar8 = *(undefined8 *)(param_1 + 0xa8);
LAB_004085b4:
  FUN_00407f30(param_1,pcVar5,uVar8);
  return 1;
}

