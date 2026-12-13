// 功能：功能未能确认；可见对 BN_is_zero、BN_is_negative 的调用。
// rea decompile_all
// name: FUN_001a4464
// address: 0x1a4464
// body: available
// range: 0x1a4464-0x1a46c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_001a4464(BIGNUM *param_1,uint param_2,ulong *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  int reason;
  char cVar7;
  ulong uVar8;
  ulong uVar9;
  
  iVar3 = BN_is_zero();
  if (iVar3 == 0) {
    if (param_2 - 1 < 7) {
      iVar3 = BN_is_negative(param_1);
      cVar7 = '\x01';
      if (iVar3 != 0) {
        cVar7 = -1;
      }
      uVar1 = 1 << (ulong)(param_2 & 0x1f);
      uVar2 = uVar1 * 2;
      if ((param_1->d != (ulong *)0x0) && (param_1->top != 0)) {
        iVar3 = BN_num_bits(param_1);
        uVar8 = (ulong)iVar3;
        puVar5 = CRYPTO_malloc((int)(uVar8 + 1),"crypto/bn/bn_intern.c",0x3c);
        if (puVar5 == (undefined1 *)0x0) {
          iVar3 = 0x42;
          goto LAB_001a44bc;
        }
        uVar4 = uVar2 - 1 & (uint)*param_1->d;
        uVar9 = 0;
        do {
          if ((uVar4 == 0) && (uVar8 <= (long)(int)param_2 + 1 + uVar9)) {
            if (uVar9 <= uVar8 + 1) {
              *param_3 = uVar9;
              return puVar5;
            }
            iVar3 = 0x82;
            goto LAB_001a4634;
          }
          uVar6 = uVar4 & 1;
          if ((uVar4 & 1) != 0) {
            if ((uVar4 & uVar1) == 0) {
              uVar6 = uVar4;
            }
            else {
              uVar6 = (int)(uVar2 - 1) >> 1 & uVar4;
              if ((long)(int)param_2 + 1 + uVar9 < uVar8) {
                uVar6 = uVar4 + uVar1 * -2;
              }
            }
            if ((((int)uVar6 <= (int)-uVar1) || ((int)uVar1 <= (int)uVar6)) || ((uVar6 & 1) == 0)) {
              iVar3 = 0x65;
              goto LAB_001a4634;
            }
            uVar4 = uVar4 - uVar6;
            if ((uVar4 != 0 && uVar2 != uVar4) && (uVar1 != uVar4)) {
              iVar3 = 0x71;
              goto LAB_001a4634;
            }
          }
          puVar5[uVar9] = cVar7 * (char)uVar6;
          iVar3 = BN_is_bit_set(param_1,param_2 + (int)(uVar9 + 1));
          uVar4 = (iVar3 << (ulong)(param_2 & 0x1f)) + ((int)uVar4 >> 1);
          uVar9 = uVar9 + 1;
        } while ((int)uVar4 <= (int)uVar2);
        iVar3 = 0x7c;
LAB_001a4634:
        reason = 0x44;
        goto LAB_001a44c0;
      }
      iVar3 = 0x37;
    }
    else {
      iVar3 = 0x2b;
    }
    puVar5 = (undefined1 *)0x0;
    ERR_put_error(3,0x8e,0x44,"crypto/bn/bn_intern.c",iVar3);
  }
  else {
    puVar5 = CRYPTO_malloc(1,"crypto/bn/bn_intern.c",0x1f);
    if (puVar5 != (undefined1 *)0x0) {
      *puVar5 = 0;
      *param_3 = 1;
      return puVar5;
    }
    iVar3 = 0x21;
    puVar5 = (undefined1 *)0x0;
LAB_001a44bc:
    reason = 0x41;
LAB_001a44c0:
    ERR_put_error(3,0x8e,reason,"crypto/bn/bn_intern.c",iVar3);
  }
  CRYPTO_free(puVar5);
  return (undefined1 *)0x0;
}

