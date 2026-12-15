// 功能：功能未能确认；可见对 sqlite3_result_error、sqlite3_value_text 的调用。
// rea decompile_all
// name: FUN_0040cc28
// address: 0x40cc28
// body: available
// range: 0x40cc28-0x40ce33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040cc28(undefined8 param_1,int param_2,undefined8 *param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  int *piVar8;
  char *pcVar9;
  size_t sVar10;
  long lVar11;
  undefined1 auStack_80 [16];
  uint local_70;
  
  if (2 < param_2 - 2U) {
    sqlite3_result_error(param_1,"wrong number of arguments to function writefile()",0xffffffff);
    return;
  }
  lVar6 = sqlite3_value_text(*param_3);
  if (lVar6 == 0) {
    return;
  }
  if (param_2 == 2) {
    uVar2 = 0;
  }
  else {
    uVar2 = sqlite3_value_int(param_3[2]);
    if (param_2 == 4) {
      uVar7 = sqlite3_value_int64(param_3[3]);
      goto LAB_0040ccc0;
    }
  }
  uVar7 = 0xffffffffffffffff;
LAB_0040ccc0:
  iVar3 = FUN_00407cdc(param_1,lVar6,param_3[1],uVar2,uVar7);
  if (((iVar3 == 1) && (piVar8 = __errno_location(), *piVar8 == 2)) &&
     (pcVar9 = (char *)sqlite3_mprintf(FUN_00420cb4,lVar6), pcVar9 != (char *)0x0)) {
    sVar10 = strlen(pcVar9);
    iVar4 = 1;
    do {
      lVar11 = (long)iVar4;
      while( true ) {
        iVar4 = (int)lVar11;
        if ((pcVar9[lVar11] == '/') || ((int)sVar10 <= iVar4)) break;
        lVar11 = lVar11 + 1;
      }
      if ((int)sVar10 == iVar4) {
        bVar1 = false;
        break;
      }
      pcVar9[lVar11] = '\0';
      iVar5 = FUN_0041a5e0(pcVar9,auStack_80);
      if (iVar5 == 0) {
        bVar1 = (local_70 & 0xf000) == 0x4000;
      }
      else {
        iVar5 = mkdir(pcVar9,uVar2 & 0x1ff);
        bVar1 = iVar5 == 0;
      }
      pcVar9[lVar11] = '/';
      bVar1 = !bVar1;
      iVar4 = iVar4 + 1;
    } while (!bVar1);
    sqlite3_free(pcVar9);
    if (!bVar1) {
      iVar3 = FUN_00407cdc(param_1,lVar6,param_3[1],uVar2,uVar7);
    }
  }
  if (iVar3 != 0 && 2 < param_2) {
    if ((uVar2 & 0xf000) == 0xa000) {
      pcVar9 = "failed to create symlink: %s";
    }
    else if ((uVar2 & 0xf000) == 0x4000) {
      pcVar9 = "failed to create directory: %s";
    }
    else {
      pcVar9 = "failed to write file: %s";
    }
    FUN_00407e90(param_1,pcVar9,lVar6);
  }
  return;
}

