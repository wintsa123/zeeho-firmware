// 功能：功能未能确认；可见对 BN_GF2m_mod_sqr_arr、BN_CTX_start 的调用。
// rea decompile_all
// name: BN_GF2m_mod_mul_arr
// address: 0x1a31bc
// body: available
// range: 0x1a31bc-0x1a33fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint BN_GF2m_mod_mul_arr(undefined8 param_1,long *param_2,long *param_3,undefined8 param_4,
                        BN_CTX *param_5)

{
  uint uVar1;
  int iVar2;
  BIGNUM *pBVar3;
  long lVar4;
  long lVar5;
  ulong *puVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong local_30;
  ulong local_28;
  ulong local_20 [4];
  
  if (param_2 == param_3) {
    uVar1 = BN_GF2m_mod_sqr_arr(param_1,param_2,param_4,param_5);
    return uVar1;
  }
  BN_CTX_start(param_5);
  pBVar3 = BN_CTX_get(param_5);
  if (pBVar3 != (BIGNUM *)0x0) {
    iVar2 = (int)param_2[1] + (int)param_3[1] + 4;
    lVar4 = FUN_001a57d8(pBVar3,iVar2);
    if (lVar4 != 0) {
      pBVar3->top = iVar2;
      for (lVar4 = 0; (int)lVar4 < iVar2; lVar4 = lVar4 + 1) {
        pBVar3->d[lVar4] = 0;
      }
      lVar4 = 0;
      for (iVar2 = 0; iVar2 < (int)param_3[1]; iVar2 = iVar2 + 2) {
        lVar7 = -lVar4;
        uVar10 = *(ulong *)(*param_3 + lVar7);
        if ((int)param_3[1] == iVar2 + 1) {
          uVar11 = 0;
        }
        else {
          uVar11 = *(ulong *)((*param_3 - lVar4) + 8);
        }
        for (iVar8 = 0; iVar8 < (int)param_2[1]; iVar8 = iVar8 + 2) {
          uVar12 = *(ulong *)(*param_2 + lVar7 + lVar4);
          if ((int)param_2[1] == iVar8 + 1) {
            uVar9 = 0;
          }
          else {
            uVar9 = *(ulong *)(*param_2 + lVar7 + lVar4 + 8);
          }
          FUN_001a2904(local_20 + 3,local_20 + 2,uVar9,uVar11);
          FUN_001a2904(local_20 + 1,local_20,uVar12,uVar10);
          FUN_001a2904(&local_30,&local_28,uVar9 ^ uVar12,uVar11 ^ uVar10);
          local_20[1] = local_20[2] ^ local_20[1];
          local_20[2] = local_30 ^ local_20[3] ^ local_20[1];
          puVar6 = pBVar3->d;
          local_20[1] = local_20[0] ^ local_28 ^ local_20[1];
          lVar5 = 0;
          do {
            *(ulong *)((long)puVar6 + lVar5 + lVar7) =
                 *(ulong *)((long)puVar6 + lVar5 + lVar7) ^ *(ulong *)((long)local_20 + lVar5);
            lVar5 = lVar5 + 8;
          } while (lVar5 != 0x20);
          lVar7 = lVar7 + 0x10;
        }
        lVar4 = lVar4 + -0x10;
      }
      FUN_001a5950(pBVar3);
      iVar2 = BN_GF2m_mod_arr(param_1,pBVar3,param_4);
      uVar1 = (uint)(iVar2 != 0);
      goto LAB_001a3240;
    }
  }
  uVar1 = 0;
LAB_001a3240:
  BN_CTX_end(param_5);
  return uVar1;
}

