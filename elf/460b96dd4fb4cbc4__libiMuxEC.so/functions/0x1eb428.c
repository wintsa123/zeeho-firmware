// 功能：功能未能确认；可见对 OBJ_find_sigid_by_algs 的调用。
// rea decompile_all
// name: FUN_001eb428
// address: 0x1eb428
// body: available
// range: 0x1eb428-0x1eb5a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001eb428(int *param_1,int *param_2,int *param_3,byte *param_4)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int pkey_nid;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  bVar2 = param_2 == (int *)0x0 && param_1 == (int *)0x0;
  if (param_2 == (int *)0x0 && param_1 == (int *)0x0) {
    if (param_3 == (int *)0x0) {
      return;
    }
LAB_001eb440:
    piVar5 = &DAT_00356d60;
    bVar1 = *param_4;
    if (bVar1 == DAT_00356d64) goto LAB_001eb55c;
    if (bVar1 == DAT_00356d6c) {
      iVar4 = DAT_00356d68;
    }
    else {
      uVar6 = (uint)bVar1;
      if (uVar6 == DAT_00356d74) {
        iVar4 = DAT_00356d70;
      }
      else if (uVar6 == DAT_00356d7c) {
        iVar4 = DAT_00356d78;
      }
      else {
        if (uVar6 == DAT_00356d84) {
          piVar5 = &DAT_00356d80;
        }
        else {
          piVar5 = &DAT_00356d88;
          iVar4 = 0;
          if (uVar6 != DAT_00356d8c) goto LAB_001eb49c;
        }
LAB_001eb55c:
        iVar4 = *piVar5;
      }
    }
LAB_001eb49c:
    if (param_1 != (int *)0x0) {
      *param_1 = iVar4;
    }
    if (!bVar2) {
      return;
    }
  }
  else {
    bVar3 = param_3 != (int *)0x0;
    iVar4 = 0;
    bVar2 = param_2 != (int *)0x0 || bVar3;
    if (param_1 != (int *)0x0 || bVar3) goto LAB_001eb440;
    if (param_2 == (int *)0x0 && !bVar3) {
      return;
    }
  }
  piVar5 = &DAT_00356d90;
  bVar1 = param_4[1];
  if (bVar1 != DAT_00356d94) {
    if (bVar1 != DAT_00356d9c) {
      pkey_nid = 0;
      if (bVar1 == DAT_00356da4) {
        pkey_nid = DAT_00356da0;
      }
      goto LAB_001eb4e0;
    }
    piVar5 = &DAT_00356d98;
  }
  pkey_nid = *piVar5;
LAB_001eb4e0:
  if (param_2 != (int *)0x0) {
    *param_2 = pkey_nid;
  }
  if (param_3 == (int *)0x0) {
    return;
  }
  if ((pkey_nid == 0 || iVar4 == 0) ||
     (iVar4 = OBJ_find_sigid_by_algs(param_3,iVar4,pkey_nid), iVar4 < 1)) {
    *param_3 = 0;
    return;
  }
  return;
}

