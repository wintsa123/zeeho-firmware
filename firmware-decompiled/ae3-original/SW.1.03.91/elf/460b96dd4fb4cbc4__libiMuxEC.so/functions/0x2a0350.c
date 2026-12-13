// 功能：功能未能确认；可见对 BN_copy、bn_expand2 的调用。
// rea decompile_all
// name: ec_GF2m_simple_group_copy
// address: 0x2a0350
// body: available
// range: 0x2a0350-0x2a04df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ec_GF2m_simple_group_copy(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  
  pBVar4 = BN_copy((BIGNUM *)(param_1 + 0x68),(BIGNUM *)(param_2 + 0x68));
  if (pBVar4 != (BIGNUM *)0x0) {
    pBVar4 = (BIGNUM *)(param_1 + 0x98);
    pBVar5 = BN_copy(pBVar4,(BIGNUM *)(param_2 + 0x98));
    if (pBVar5 != (BIGNUM *)0x0) {
      pBVar5 = (BIGNUM *)(param_1 + 0xb0);
      pBVar6 = BN_copy(pBVar5,(BIGNUM *)(param_2 + 0xb0));
      if (pBVar6 != (BIGNUM *)0x0) {
        uVar10 = *(undefined8 *)(param_2 + 0x80);
        iVar3 = *(int *)(param_2 + 0x80);
        iVar1 = iVar3 + 0x1f;
        *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 0x88);
        *(undefined8 *)(param_1 + 0x80) = uVar10;
        iVar3 = iVar3 + 0x3e;
        if (-1 < iVar1) {
          iVar3 = iVar1;
        }
        *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x90);
        *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x94);
        if (*(int *)(param_1 + 0xa4) < iVar3 >> 5) {
          pBVar4 = bn_expand2(pBVar4,iVar3 >> 5);
        }
        if (pBVar4 != (BIGNUM *)0x0) {
          iVar1 = *(int *)(param_1 + 0x80) + 0x1f;
          iVar3 = *(int *)(param_1 + 0x80) + 0x3e;
          if (-1 < iVar1) {
            iVar3 = iVar1;
          }
          if (*(int *)(param_1 + 0xbc) < iVar3 >> 5) {
            pBVar5 = bn_expand2(pBVar5,iVar3 >> 5);
          }
          if (pBVar5 != (BIGNUM *)0x0) {
            iVar1 = *(int *)(param_1 + 0xa0);
            if (iVar1 < *(int *)(param_1 + 0xa4)) {
              lVar9 = *(long *)(param_1 + 0x98);
              lVar7 = (long)(iVar1 + 1);
              lVar8 = lVar7 * -4;
              do {
                *(undefined4 *)(lVar9 + lVar8 + (long)iVar1 * 4 + lVar7 * 4) = 0;
                iVar3 = (int)lVar7;
                lVar7 = lVar7 + 1;
              } while (iVar3 < *(int *)(param_1 + 0xa4));
            }
            uVar2 = *(uint *)(param_1 + 0xb8);
            if ((int)uVar2 < *(int *)(param_1 + 0xbc)) {
              lVar9 = *(long *)(param_1 + 0xb0);
              lVar7 = (long)(int)(uVar2 + 1);
              lVar8 = lVar7 * -4;
              do {
                *(undefined4 *)
                 (lVar9 + (-(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2) + lVar8
                 + lVar7 * 4) = 0;
                iVar1 = (int)lVar7;
                lVar7 = lVar7 + 1;
              } while (iVar1 < *(int *)(param_1 + 0xbc));
            }
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

