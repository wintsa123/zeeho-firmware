// 功能：功能未能确认；可见对 BN_set_word、BN_CTX_start 的调用。
// rea decompile_all
// name: FUN_001a7a64
// address: 0x1a7a64
// body: available
// range: 0x1a7a64-0x1a7cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001a7a64(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,BN_CTX *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  BIGNUM *pBVar7;
  long lVar8;
  BIGNUM *pBVar9;
  ulong *puVar10;
  ulong *puVar11;
  
  iVar2 = param_2->top;
  iVar3 = param_3->top;
  if (iVar2 == 0 || iVar3 == 0) {
    BN_set_word(param_1,0);
    return true;
  }
  BN_CTX_start(param_4);
  iVar1 = iVar2 + iVar3;
  if (param_2 == param_1 || param_3 == param_1) {
    pBVar7 = BN_CTX_get(param_4);
    if (pBVar7 != (BIGNUM *)0x0) goto LAB_001a7b0c;
  }
  else {
    pBVar7 = param_1;
LAB_001a7b0c:
    iVar6 = iVar2 - iVar3;
    if ((iVar6 == 0) && (iVar2 == 8)) {
      lVar8 = FUN_001a57d8(pBVar7,0x10);
      if (lVar8 != 0) {
        puVar11 = param_3->d;
        puVar10 = param_2->d;
        pBVar7->top = 0x10;
        FUN_0019d6dc(pBVar7->d,puVar10,puVar11);
LAB_001a7b44:
        pBVar7->neg = param_2->neg ^ param_3->neg;
        if (pBVar7 == param_1) {
          bVar5 = true;
        }
        else {
          pBVar7 = BN_copy(param_1,pBVar7);
          bVar5 = pBVar7 != (BIGNUM *)0x0;
        }
        goto LAB_001a7afc;
      }
    }
    else if ((iVar2 < 0x10 || iVar3 < 0x10) || (2 < iVar6 + 1U)) {
      lVar8 = FUN_001a57d8(pBVar7,iVar1);
      if (lVar8 != 0) {
        puVar11 = param_3->d;
        puVar10 = param_2->d;
        pBVar7->top = iVar1;
        FUN_001a70e0(pBVar7->d,puVar10,iVar2,puVar11,iVar3);
        goto LAB_001a7b44;
      }
    }
    else {
      iVar4 = iVar2;
      if (iVar6 == -1) {
        iVar4 = iVar3;
      }
      iVar6 = BN_num_bits_word((long)iVar4);
      pBVar9 = BN_CTX_get(param_4);
      if (pBVar9 != (BIGNUM *)0x0) {
        iVar4 = 1 << (ulong)(iVar6 - 1U & 0x1f);
        iVar6 = 2 << (ulong)(iVar6 - 1U & 0x1f);
        if (iVar4 < iVar2 || iVar4 < iVar3) {
          iVar6 = iVar6 << 2;
          lVar8 = FUN_001a57d8(pBVar9,iVar6);
          if ((lVar8 != 0) && (lVar8 = FUN_001a57d8(pBVar7,iVar6), lVar8 != 0)) {
            FUN_001a75e0(pBVar7->d,param_2->d,param_3->d,iVar4,iVar2 - iVar4,iVar3 - iVar4,pBVar9->d
                        );
LAB_001a7c18:
            pBVar7->top = iVar1;
            goto LAB_001a7b44;
          }
        }
        else {
          iVar6 = iVar6 << 1;
          lVar8 = FUN_001a57d8(pBVar9,iVar6);
          if ((lVar8 != 0) && (lVar8 = FUN_001a57d8(pBVar7,iVar6), lVar8 != 0)) {
            FUN_001a7214(pBVar7->d,param_2->d,param_3->d,iVar4,iVar2 - iVar4,iVar3 - iVar4,pBVar9->d
                        );
            goto LAB_001a7c18;
          }
        }
      }
    }
  }
  bVar5 = false;
LAB_001a7afc:
  BN_CTX_end(param_4);
  return bVar5;
}

