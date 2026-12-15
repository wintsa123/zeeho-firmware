// 功能：功能未能确认；可见对 BN_num_bits、OPENSSL_cleanse 的调用。
// rea decompile_all
// name: FUN_002289ac
// address: 0x2289ac
// body: available
// range: 0x2289ac-0x2289af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002289ac(BIGNUM *param_1,void *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  byte *pbVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  
  iVar3 = BN_num_bits(param_1);
  iVar2 = iVar3 + 0xe;
  if (-1 < iVar3 + 7) {
    iVar2 = iVar3 + 7;
  }
  iVar2 = iVar2 >> 3;
  lVar10 = (long)(param_1->dmax << 2);
  if (lVar10 == 0) {
    OPENSSL_cleanse(param_2,(long)iVar2);
    return iVar2;
  }
  lVar11 = (long)iVar2;
  pbVar5 = (byte *)((long)param_2 + lVar11);
  lVar4 = (long)(param_1->top << 2);
  if (lVar11 != 0) {
    uVar8 = 0;
    lVar9 = -lVar4;
    do {
      uVar6 = uVar8 & 0xfffffffffffffffc;
      uVar7 = (uint)uVar8;
      lVar1 = lVar9 + 1;
      uVar8 = uVar8 - ((long)(uVar8 - (lVar10 + -1)) >> 0x3f);
      pbVar5 = pbVar5 + -1;
      *pbVar5 = (byte)(*(uint *)((long)param_1->d + uVar6) >> (ulong)((uVar7 & 3) << 3)) &
                (byte)(lVar9 >> 0x3f);
      lVar9 = lVar1;
    } while (lVar11 - lVar4 != lVar1);
  }
  return iVar2;
}

