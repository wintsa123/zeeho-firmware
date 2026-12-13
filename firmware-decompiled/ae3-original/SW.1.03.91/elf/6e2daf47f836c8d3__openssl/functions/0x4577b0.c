// 功能：功能未能确认；可见对 SSL_is_server、SSL_ctrl 的调用。
// rea decompile_all
// name: FUN_004577b0
// address: 0x4577b0
// body: available
// range: 0x4577b0-0x45793f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004577b0(BIO *param_1,SSL *param_2)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  int local_8;
  undefined4 uStack_4;
  
  iVar2 = SSL_is_server(param_2);
  if (iVar2 == 0) {
    lVar3 = SSL_ctrl(param_2,0x67,0,&local_8);
    if ((int)lVar3 != 0) {
      BIO_puts(param_1,"Client Certificate Types: ");
      for (lVar5 = 0; (int)lVar5 < (int)lVar3; lVar5 = lVar5 + 1) {
        bVar1 = *(byte *)(CONCAT44(uStack_4,local_8) + lVar5);
        pcVar4 = (char *)FUN_00456920(bVar1,&PTR_s_RSA_sign_00492748,0);
        if ((int)lVar5 != 0) {
          BIO_puts(param_1,", ");
        }
        if (pcVar4 == (char *)0x0) {
          BIO_printf(param_1,"UNKNOWN (%d),",(uint)bVar1);
        }
        else {
          BIO_puts(param_1,pcVar4);
        }
      }
      BIO_puts(param_1,"\n");
    }
  }
  FUN_00456a10(param_1,param_2,0);
  FUN_00456a10(param_1,param_2,1);
  lVar3 = SSL_ctrl(param_2,0x6c,0,&local_8);
  if ((lVar3 != 0) && (local_8 != 0)) {
    pcVar4 = OBJ_nid2sn(local_8);
    BIO_printf(param_1,"Peer signing digest: %s\n",pcVar4);
  }
  iVar2 = SSL_get_peer_signature_type_nid(param_2,&local_8);
  if (iVar2 != 0) {
    pcVar4 = (char *)FUN_00456948(local_8);
    BIO_printf(param_1,"Peer signature type: %s\n",pcVar4);
  }
  return 1;
}

