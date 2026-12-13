// 功能：功能未能确认；可见对 BN_num_bits、OPENSSL_cleanse 的调用。
// rea decompile_all
// name: bn_bn2lebinpad
// address: 0x228be0
// body: available
// range: 0x228be0-0x228d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int bn_bn2lebinpad(BIGNUM *param_1,void *param_2,int param_3)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  BIGNUM local_18;
  
  if (param_3 < 0) {
    return -1;
  }
  iVar2 = BN_num_bits(param_1);
  uVar1._0_4_ = iVar2 + 0xe;
  if (-1 < iVar2 + 7) {
    uVar1._0_4_ = iVar2 + 7;
  }
  if (param_3 < (int)uVar1 >> 3) {
    local_18.d = param_1->d;
    uVar1._0_4_ = param_1->top;
    uVar1._4_4_ = param_1->dmax;
    local_18.neg = param_1->neg;
    local_18.flags = param_1->flags;
    local_18._8_8_ = uVar1;
    if (0 < (int)uVar1) {
      piVar4 = (int *)((long)local_18.d + (long)(int)uVar1 * 4 + -4);
      do {
        if (*piVar4 != 0) break;
        uVar1._0_4_ = (int)uVar1 + -1;
        piVar4 = piVar4 + -1;
      } while ((int)uVar1 != 0);
      local_18.dmax = uVar1._4_4_;
      local_18.top = (int)uVar1;
    }
    if ((int)uVar1 == 0) {
      local_18._16_8_ = local_18._16_8_ & 0xffffffff00000000;
    }
    iVar2 = BN_num_bits(&local_18);
    uVar1._0_4_ = iVar2 + 0xe;
    if (-1 < iVar2 + 7) {
      uVar1._0_4_ = iVar2 + 7;
    }
    if (param_3 < (int)uVar1 >> 3) {
      return -1;
    }
  }
  lVar9 = (long)(param_1->dmax << 2);
  if (lVar9 == 0) {
    OPENSSL_cleanse(param_2,(long)param_3);
    return param_3;
  }
  lVar3 = (long)(param_1->top << 2);
  if (param_3 != 0) {
    lVar8 = -lVar3;
    uVar7 = 0;
    do {
      uVar5 = uVar7 & 0xfffffffffffffffc;
      uVar6 = (uint)uVar7;
      uVar7 = uVar7 - ((long)(uVar7 - (lVar9 + -1)) >> 0x3f);
      *(byte *)((long)param_2 + lVar8 + lVar3) =
           (byte)(*(uint *)((long)param_1->d + uVar5) >> (ulong)((uVar6 & 3) << 3)) &
           (byte)(lVar8 >> 0x3f);
      lVar8 = lVar8 + 1;
    } while (param_3 - lVar3 != lVar8);
  }
  return param_3;
}

