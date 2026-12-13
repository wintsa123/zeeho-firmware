// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0022eb48
// address: 0x22eb48
// body: available
// range: 0x22eb48-0x22ee33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_0022eb48(BIGNUM *param_1,uint param_2,ulong *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  char cVar7;
  uint uVar8;
  char cVar9;
  ulong uVar10;
  ulong uVar11;
  
  if (param_1->top == 0) {
    puVar6 = CRYPTO_malloc(1,"ec_mult.c",199);
    if (puVar6 != (undefined1 *)0x0) {
      *puVar6 = 0;
      *param_3 = 1;
      return puVar6;
    }
    ERR_put_error(0x10,0x8f,0x41,"ec_mult.c",0xc9);
    puVar6 = (undefined1 *)0x0;
  }
  else if (param_2 - 1 < 7) {
    cVar9 = -1;
    if (param_1->neg == 0) {
      cVar9 = '\x01';
    }
    if (param_1->d == (ulong *)0x0) {
      puVar6 = (undefined1 *)0x0;
      ERR_put_error(0x10,0x8f,0x44,"ec_mult.c",0xdf);
    }
    else {
      iVar3 = BN_num_bits(param_1);
      uVar10 = (ulong)iVar3;
      puVar6 = CRYPTO_malloc(iVar3 + 1,"ec_mult.c",0xe4);
      if (puVar6 == (undefined1 *)0x0) {
        ERR_put_error(0x10,0x8f,0x41,"ec_mult.c",0xe9);
      }
      else {
        uVar1 = 1 << (ulong)(param_2 & 0x1f);
        uVar2 = uVar1 * 2;
        uVar8 = uVar2 - 1 & (uint)*param_1->d;
        uVar11 = 0;
        do {
          if (uVar8 == 0) {
            if (uVar10 <= (long)(int)param_2 + 1 + uVar11) {
              if (uVar11 <= uVar10 + 1) {
                *param_3 = uVar11;
                return puVar6;
              }
              iVar3 = 0x129;
              goto LAB_0022ec48;
            }
            cVar7 = '\0';
            iVar3 = 0;
          }
          else {
            if ((uVar8 & 1) != 0) {
              if ((uVar8 & uVar1) == 0) {
                uVar5 = uVar8;
LAB_0022ecd0:
                if ((int)-uVar1 < (int)uVar5) goto LAB_0022ecdc;
              }
              else {
                if ((long)(int)param_2 + 1 + uVar11 < uVar10) {
                  uVar5 = uVar8 + uVar1 * -2;
                  goto LAB_0022ecd0;
                }
                uVar5 = (int)(uVar2 - 1) >> 1 & uVar8;
LAB_0022ecdc:
                if (((int)uVar5 < (int)uVar1) && ((uVar5 & 1) != 0)) {
                  uVar8 = uVar8 - uVar5;
                  if ((uVar8 == 0 || uVar2 == uVar8) || uVar1 == uVar8) {
                    cVar7 = cVar9 * (char)uVar5;
                    iVar3 = (int)uVar8 >> 1;
                    goto LAB_0022ec1c;
                  }
                  iVar3 = 0x118;
                  goto LAB_0022ec48;
                }
              }
              iVar3 = 0x10c;
              goto LAB_0022ec48;
            }
            iVar3 = (int)uVar8 >> 1;
            cVar7 = '\0';
          }
LAB_0022ec1c:
          puVar6[uVar11] = cVar7;
          iVar4 = BN_is_bit_set(param_1,param_2 + (int)(uVar11 + 1));
          uVar8 = iVar3 + (iVar4 << (ulong)(param_2 & 0x1f));
          uVar11 = uVar11 + 1;
        } while ((int)uVar8 <= (int)uVar2);
        iVar3 = 0x123;
LAB_0022ec48:
        ERR_put_error(0x10,0x8f,0x44,"ec_mult.c",iVar3);
      }
    }
  }
  else {
    puVar6 = (undefined1 *)0x0;
    ERR_put_error(0x10,0x8f,0x44,"ec_mult.c",0xd3);
  }
  CRYPTO_free(puVar6);
  return (undefined1 *)0x0;
}

