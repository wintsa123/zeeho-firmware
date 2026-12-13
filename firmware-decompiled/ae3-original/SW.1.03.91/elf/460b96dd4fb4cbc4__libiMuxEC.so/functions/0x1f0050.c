// 功能：功能未能确认；可见对 OBJ_find_sigid_by_algs 的调用。
// rea decompile_all
// name: SSL_get_sigalgs
// address: 0x1f0050
// body: available
// range: 0x1f0050-0x1f022f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong SSL_get_sigalgs(long param_1,int param_2,int *param_3,int *param_4,int *param_5,
                     undefined1 *param_6,undefined1 *param_7)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int pkey_nid;
  int iVar4;
  int *piVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  
  lVar7 = *(long *)(*(long *)(param_1 + 0x100) + 0x240);
  if (lVar7 == 0) {
    return 0;
  }
  uVar8 = *(ulong *)(*(long *)(param_1 + 0x100) + 0x248);
  if (param_2 < 0) {
    return uVar8 >> 1 & 0xffffffff;
  }
  param_2 = param_2 * 2;
  if ((int)uVar8 <= param_2) {
    return 0;
  }
  if (param_7 != (undefined1 *)0x0) {
    *param_7 = *(undefined1 *)(lVar7 + param_2);
  }
  if (param_6 != (undefined1 *)0x0) {
    *param_6 = *(undefined1 *)(lVar7 + param_2 + 1);
  }
  bVar2 = param_3 == (int *)0x0 && param_4 == (int *)0x0;
  if (param_3 == (int *)0x0 && param_4 == (int *)0x0) {
    if (param_5 == (int *)0x0) goto LAB_001f01c0;
LAB_001f00b4:
    piVar5 = &DAT_00356d60;
    bVar1 = *(byte *)(lVar7 + param_2);
    if (bVar1 == DAT_00356d64) goto LAB_001f01f8;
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
          if (uVar6 != DAT_00356d8c) goto LAB_001f0110;
        }
LAB_001f01f8:
        iVar4 = *piVar5;
      }
    }
LAB_001f0110:
    if (param_4 != (int *)0x0) {
      *param_4 = iVar4;
    }
    if (!bVar2) goto LAB_001f01c0;
  }
  else {
    bVar3 = param_5 != (int *)0x0;
    iVar4 = 0;
    bVar2 = param_3 != (int *)0x0 || bVar3;
    if (param_4 != (int *)0x0 || bVar3) goto LAB_001f00b4;
    if (param_3 == (int *)0x0 && !bVar3) goto LAB_001f01c0;
  }
  piVar5 = &DAT_00356d90;
  bVar1 = *(byte *)(lVar7 + param_2 + 1);
  if (bVar1 == DAT_00356d94) {
LAB_001f01ec:
    pkey_nid = *piVar5;
  }
  else if (bVar1 == DAT_00356d9c) {
    pkey_nid = DAT_00356d98;
  }
  else {
    pkey_nid = 0;
    if (bVar1 == DAT_00356da4) {
      piVar5 = &DAT_00356da0;
      goto LAB_001f01ec;
    }
  }
  if (param_3 != (int *)0x0) {
    *param_3 = pkey_nid;
  }
  if ((param_5 != (int *)0x0) &&
     ((pkey_nid == 0 || iVar4 == 0 ||
      (iVar4 = OBJ_find_sigid_by_algs(param_5,iVar4,pkey_nid), iVar4 < 1)))) {
    uVar8 = *(ulong *)(*(long *)(param_1 + 0x100) + 0x248);
    *param_5 = 0;
    return uVar8 >> 1 & 0xffffffff;
  }
LAB_001f01c0:
  return *(ulong *)(*(long *)(param_1 + 0x100) + 0x248) >> 1 & 0xffffffff;
}

