// 功能：功能未能确认；可见对 BIO_printf、BIO_puts 的调用。
// rea decompile_all
// name: FUN_00282b8c
// address: 0x282b8c
// body: available
// range: 0x282b8c-0x282d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00282b8c(BIO *param_1,int param_2,undefined1 param_3,int *param_4)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  byte local_10 [10];
  byte abStack_6 [6];
  
  if (param_2 == 1) {
    iVar3 = FUN_00282680(local_10,param_4,4,param_3);
    if (iVar3 == 0) {
      return 0;
    }
    BIO_printf(param_1,"%d.%d.%d.%d",(uint)local_10[0],(uint)local_10[1],(uint)local_10[2],
               (uint)local_10[3]);
  }
  else if (param_2 == 2) {
    iVar3 = FUN_00282680(local_10,param_4,0x10,param_3);
    if (iVar3 == 0) {
      return 0;
    }
    lVar4 = 0xe;
    do {
      iVar3 = (int)lVar4 + 2;
      if ((local_10[lVar4 + 1] != 0) || (local_10[lVar4] != 0)) goto LAB_00282c74;
      bVar2 = lVar4 != 0;
      lVar4 = lVar4 + -2;
    } while (bVar2);
    iVar3 = 0;
LAB_00282c74:
    for (lVar4 = 0; (int)lVar4 < iVar3; lVar4 = lVar4 + 2) {
      pcVar1 = "";
      if ((int)lVar4 < 0xe) {
        pcVar1 = ":";
      }
      BIO_printf(param_1,"%x%s",(uint)CONCAT11(local_10[lVar4],local_10[lVar4 + 1]),pcVar1);
    }
    if ((iVar3 != 0x10) && (BIO_puts(param_1,":"), iVar3 == 0)) {
      BIO_puts(param_1,":");
    }
  }
  else {
    for (lVar4 = 0; (int)lVar4 < *param_4; lVar4 = lVar4 + 1) {
      pcVar1 = "";
      if (0 < (int)lVar4) {
        pcVar1 = ":";
      }
      BIO_printf(param_1,"%s%02x",pcVar1,(uint)*(byte *)(*(long *)(param_4 + 2) + lVar4));
    }
    BIO_printf(param_1,"[%d]",(uint)*(undefined8 *)(param_4 + 4) & 7);
  }
  return 1;
}

