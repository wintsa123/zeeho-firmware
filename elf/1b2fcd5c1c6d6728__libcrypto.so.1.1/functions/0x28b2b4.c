// 功能：功能未能确认；可见对 OPENSSL_sk_num、BIO_printf 的调用。
// rea decompile_all
// name: FUN_0028b2b4
// address: 0x28b2b4
// body: available
// range: 0x28b2b4-0x28b48b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0028b2b4(undefined8 param_1,BIO *param_2,int param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  GENERAL_NAME *gen;
  char *buf;
  byte *pbVar4;
  long lVar5;
  
  iVar1 = OPENSSL_sk_num();
  if (0 < iVar1) {
    BIO_printf(param_2,"%*s%s:\n",param_3,"",param_4);
  }
  iVar1 = 0;
  do {
    iVar2 = OPENSSL_sk_num(param_1);
    if (iVar2 <= iVar1) {
      return 1;
    }
    puVar3 = (undefined8 *)OPENSSL_sk_value(param_1,iVar1);
    BIO_printf(param_2,"%*s",param_3 + 2,"");
    gen = (GENERAL_NAME *)*puVar3;
    if (gen->type == 7) {
      iVar2 = ((gen->d).rfc822Name)->length;
      pbVar4 = ((gen->d).rfc822Name)->data;
      BIO_puts(param_2,"IP:");
      if (iVar2 == 8) {
        BIO_printf(param_2,"%d.%d.%d.%d/%d.%d.%d.%d",(uint)*pbVar4,(uint)pbVar4[1],(uint)pbVar4[2],
                   (uint)pbVar4[3],(uint)pbVar4[4],(uint)pbVar4[5],(uint)pbVar4[6],(uint)pbVar4[7]);
      }
      else if (iVar2 == 0x20) {
        lVar5 = 0;
        do {
          BIO_printf(param_2,"%X",
                     (uint)(*(ushort *)(pbVar4 + lVar5 * 2) >> 8) |
                     (*(ushort *)(pbVar4 + lVar5 * 2) & 0xff00ff) << 8);
          if (lVar5 == 7) {
            buf = "/";
LAB_0028b444:
            BIO_puts(param_2,buf);
          }
          else if ((int)lVar5 != 0xf) {
            buf = ":";
            goto LAB_0028b444;
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 != 0x10);
      }
      else {
        BIO_printf(param_2,"IP Address:<invalid>");
      }
    }
    else {
      GENERAL_NAME_print(param_2,gen);
    }
    iVar1 = iVar1 + 1;
    BIO_puts(param_2,"\n");
  } while( true );
}

