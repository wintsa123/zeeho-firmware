// 功能：功能未能确认；可见对 CRYPTO_memcmp、EVP_CIPHER_flags 的调用。
// rea decompile_all
// name: tls1_cbc_remove_padding
// address: 0x214430
// body: available
// range: 0x214430-0x214627 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint tls1_cbc_remove_padding(long param_1,uint *param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar11 = param_4 + 1;
  uVar13 = param_2[1];
  if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 200) + 0x70) & 1) == 0) {
    if (uVar13 < uVar11) {
      return 0;
    }
    lVar10 = *(long *)(param_2 + 4);
  }
  else {
    if (uVar13 < uVar11 + param_3) {
      return 0;
    }
    uVar13 = uVar13 - param_3;
    lVar10 = *(long *)(param_2 + 4) + (ulong)param_3;
    param_2[1] = uVar13;
    *(long *)(param_2 + 4) = lVar10;
    *(ulong *)(param_2 + 6) = *(long *)(param_2 + 6) + (ulong)param_3;
  }
  bVar4 = *(byte *)(lVar10 + (ulong)(uVar13 - 1));
  uVar13 = (uint)bVar4;
  if ((((uint)*(undefined8 *)(param_1 + 0x1a8) >> 9 & 1) != 0) && (*(long *)(param_1 + 0xe0) == 0))
  {
    iVar7 = CRYPTO_memcmp((void *)(*(long *)(param_1 + 0x80) + 0xc),&DAT_002f3fe0,8);
    if (iVar7 == 0) {
      uVar8 = **(ulong **)(param_1 + 0x80);
      if ((bVar4 & 1) != 0) goto LAB_002145f4;
      **(ulong **)(param_1 + 0x80) = uVar8 | 8;
    }
    else {
      uVar8 = **(ulong **)(param_1 + 0x80);
LAB_002145f4:
      if ((uVar8 & 8) == 0) goto LAB_002144b8;
    }
    uVar13 = uVar13 - (uVar13 != 0);
  }
LAB_002144b8:
  uVar8 = EVP_CIPHER_flags((EVP_CIPHER *)**(undefined8 **)(param_1 + 0xd0));
  if (((uint)uVar8 >> 0x15 & 1) != 0) {
    param_2[1] = (param_2[1] - 1) - uVar13;
    return 1;
  }
  uVar3 = param_2[1];
  uVar11 = uVar13 + uVar11;
  uVar5 = uVar3 - 1;
  uVar11 = ~((int)((uVar3 - uVar11 ^ uVar11 | uVar3 ^ uVar11) ^ uVar3) >> 0x1f);
  if (uVar5 < 0xff) {
    uVar12 = uVar5;
    if (uVar5 == 0) goto LAB_00214500;
  }
  else {
    uVar12 = 0xff;
  }
  uVar9 = 0;
  do {
    uVar6 = uVar5 - uVar9;
    uVar1 = uVar13 ^ uVar9;
    uVar2 = uVar13 - uVar9 ^ uVar9;
    uVar9 = uVar9 + 1;
    uVar11 = uVar11 & ((*(byte *)(*(long *)(param_2 + 4) + (ulong)uVar6) ^ uVar13) &
                       ((int)((uVar2 | uVar1) ^ uVar13) >> 0x1f ^ 0xffffffffU) ^ 0xffffffff);
  } while (uVar9 < uVar12);
LAB_00214500:
  uVar5 = (int)((~uVar11 & 0xff) - 1 & (~uVar11 & 0xff ^ 0xffffffff)) >> 0x1f;
  uVar11 = uVar13 + 1 & uVar5;
  *param_2 = *param_2 | uVar11 << 8;
  param_2[1] = uVar3 - uVar11;
  return uVar5 & 1 | ~uVar5;
}

