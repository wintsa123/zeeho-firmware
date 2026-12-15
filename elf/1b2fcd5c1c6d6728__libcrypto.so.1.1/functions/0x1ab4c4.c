// 功能：功能未能确认；可见对 BN_CTX_start、BN_CTX_get 的调用。
// rea decompile_all
// name: FUN_001ab4c4
// address: 0x1ab4c4
// body: available
// range: 0x1ab4c4-0x1ab657 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001ab4c4(BIGNUM *param_1,BIGNUM *param_2,BN_CTX *param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  long lVar7;
  ulong *puVar8;
  ulong auStack_100 [32];
  
  iVar1 = param_2->top;
  if (iVar1 < 1) {
    param_1->top = 0;
    param_1->neg = 0;
    return true;
  }
  BN_CTX_start(param_3);
  if (param_2 == param_1) {
    pBVar5 = BN_CTX_get(param_3);
  }
  else {
    pBVar5 = param_1;
  }
  pBVar6 = BN_CTX_get(param_3);
  if (pBVar5 != (BIGNUM *)0x0 && pBVar6 != (BIGNUM *)0x0) {
    iVar2 = iVar1 << 1;
    lVar7 = FUN_001a57d8(pBVar5,iVar2);
    if (lVar7 != 0) {
      if (iVar1 == 4) {
        FUN_0019eba8(pBVar5->d,param_2->d);
      }
      else if (iVar1 == 8) {
        FUN_0019e354(pBVar5->d,param_2->d);
      }
      else {
        if (0xf < iVar1) {
          iVar4 = BN_num_bits_word((long)iVar1);
          if (iVar1 == 1 << (ulong)(iVar4 - 1U & 0x1f)) {
            lVar7 = FUN_001a57d8(pBVar6,4 << (ulong)(iVar4 - 1U & 0x1f));
            if (lVar7 != 0) {
              FUN_001ab2e8(pBVar5->d,param_2->d,iVar1,pBVar6->d);
              goto LAB_001ab590;
            }
          }
          else {
            lVar7 = FUN_001a57d8(pBVar6,iVar2);
            if (lVar7 != 0) {
              puVar8 = pBVar6->d;
              goto LAB_001ab5dc;
            }
          }
          goto LAB_001ab550;
        }
        puVar8 = auStack_100;
LAB_001ab5dc:
        FUN_001ab1e8(pBVar5->d,param_2->d,iVar1,puVar8);
      }
LAB_001ab590:
      pBVar5->top = iVar2;
      pBVar5->neg = 0;
      if (pBVar5 == param_1) {
        bVar3 = true;
      }
      else {
        pBVar5 = BN_copy(param_1,pBVar5);
        bVar3 = pBVar5 != (BIGNUM *)0x0;
      }
      goto LAB_001ab554;
    }
  }
LAB_001ab550:
  bVar3 = false;
LAB_001ab554:
  BN_CTX_end(param_3);
  return bVar3;
}

