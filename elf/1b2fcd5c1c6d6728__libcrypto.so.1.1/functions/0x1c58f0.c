// 功能：功能未能确认；可见对 BIO_indent、BN_num_bits 的调用。
// rea decompile_all
// name: FUN_001c58f0
// address: 0x1c58f0
// body: available
// range: 0x1c58f0-0x1c5c13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001c58f0(BIO *param_1,long param_2,int param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  BIGNUM *num;
  long lVar6;
  BIGNUM *num_00;
  
  if (param_4 == 2) {
    num = *(BIGNUM **)(param_2 + 0x28);
  }
  else {
    num = (BIGNUM *)0x0;
    if (param_4 == 0) {
      num_00 = (BIGNUM *)0x0;
      goto LAB_001c5924;
    }
  }
  num_00 = *(BIGNUM **)(param_2 + 0x20);
LAB_001c5924:
  if (((*(long *)(param_2 + 8) == 0) || (num == (BIGNUM *)0x0 && param_4 == 2)) ||
     (0 < param_4 && num_00 == (BIGNUM *)0x0)) {
    iVar2 = 0x43;
  }
  else {
    if (param_4 == 2) {
      pcVar4 = "DH Private-Key";
    }
    else {
      pcVar4 = "DH Public-Key";
      if (param_4 != 1) {
        pcVar4 = "DH Parameters";
      }
    }
    BIO_indent(param_1,param_3,0x80);
    iVar2 = BN_num_bits(*(BIGNUM **)(param_2 + 8));
    iVar2 = BIO_printf(param_1,"%s: (%d bit)\n",pcVar4,iVar2);
    if (0 < iVar2) {
      iVar2 = param_3 + 4;
      iVar3 = ASN1_bn_print(param_1,"private-key:",num,(uchar *)0x0,iVar2);
      if (((((iVar3 != 0) &&
            (iVar3 = ASN1_bn_print(param_1,"public-key:",num_00,(uchar *)0x0,iVar2), iVar3 != 0)) &&
           ((iVar3 = ASN1_bn_print(param_1,"prime:",*(BIGNUM **)(param_2 + 8),(uchar *)0x0,iVar2),
            iVar3 != 0 &&
            (iVar3 = ASN1_bn_print(param_1,"generator:",*(BIGNUM **)(param_2 + 0x10),(uchar *)0x0,
                                   iVar2), iVar3 != 0)))) &&
          ((*(BIGNUM **)(param_2 + 0x40) == (BIGNUM *)0x0 ||
           (iVar3 = ASN1_bn_print(param_1,"subgroup order:",*(BIGNUM **)(param_2 + 0x40),
                                  (uchar *)0x0,iVar2), iVar3 != 0)))) &&
         ((*(BIGNUM **)(param_2 + 0x48) == (BIGNUM *)0x0 ||
          (iVar3 = ASN1_bn_print(param_1,"subgroup factor:",*(BIGNUM **)(param_2 + 0x48),
                                 (uchar *)0x0,iVar2), iVar3 != 0)))) {
        if (*(long *)(param_2 + 0x50) == 0) {
LAB_001c5a74:
          if ((*(BIGNUM **)(param_2 + 0x60) == (BIGNUM *)0x0) ||
             (iVar3 = ASN1_bn_print(param_1,"counter:",*(BIGNUM **)(param_2 + 0x60),(uchar *)0x0,
                                    iVar2), iVar3 != 0)) {
            if (*(int *)(param_2 + 0x18) == 0) {
              return 1;
            }
            BIO_indent(param_1,iVar2,0x80);
            iVar2 = BIO_printf(param_1,"recommended-private-length: %d bits\n",
                               *(int *)(param_2 + 0x18));
            if (0 < iVar2) {
              return 1;
            }
          }
        }
        else {
          lVar6 = 0;
          BIO_indent(param_1,iVar2,0x80);
          BIO_puts(param_1,"seed:");
          do {
            uVar5 = (uint)lVar6;
            if (*(int *)(param_2 + 0x58) <= (int)uVar5) {
              iVar3 = BIO_write(param_1,&DAT_002c779c,1);
              if (iVar3 < 1) {
                return 0;
              }
              goto LAB_001c5a74;
            }
            if ((uVar5 % 0xf == 0) &&
               ((iVar3 = BIO_puts(param_1,"\n"), iVar3 < 1 ||
                (iVar3 = BIO_indent(param_1,param_3 + 8,0x80), iVar3 == 0)))) break;
            pbVar1 = (byte *)(*(long *)(param_2 + 0x50) + lVar6);
            pcVar4 = ":";
            if (*(int *)(param_2 + 0x58) == uVar5 + 1) {
              pcVar4 = "";
            }
            lVar6 = lVar6 + 1;
            iVar3 = BIO_printf(param_1,"%02x%s",(uint)*pbVar1,pcVar4);
          } while (0 < iVar3);
        }
      }
    }
    iVar2 = 7;
  }
  ERR_put_error(5,100,iVar2,"crypto/dh/dh_ameth.c",0x157);
  return 0;
}

