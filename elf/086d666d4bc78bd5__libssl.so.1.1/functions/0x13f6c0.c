// 功能：功能未能确认；可见对 SSL_SESSION_free 的调用。
// rea decompile_all
// name: FUN_0013f6c0
// address: 0x13f6c0
// body: available
// range: 0x13f6c0-0x13f7db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013f6c0(long param_1,long param_2)

{
  int iVar1;
  SSL_SESSION *ses;
  undefined8 uVar2;
  SSL_SESSION *ses_00;
  undefined8 uVar3;
  undefined8 uVar4;
  int local_4;
  
  iVar1 = FUN_0013c9a8(param_2,&local_4);
  if ((iVar1 == 0) || (*(long *)(param_2 + 8) != 0)) {
    uVar4 = 0x7a3;
    uVar3 = 0x9f;
    uVar2 = 0x32;
  }
  else {
    ses_00 = *(SSL_SESSION **)(param_1 + 0x510);
    ses = *(SSL_SESSION **)(param_1 + 0x518);
    if (*(int *)ses_00[1].master_key == local_4) {
      *(undefined4 *)(param_1 + 200) = 1;
      SSL_SESSION_free(ses);
      *(undefined8 *)(param_1 + 0x518) = 0;
      return 1;
    }
    if ((ses != (SSL_SESSION *)0x0) && (local_4 == *(int *)ses[1].master_key)) {
      if (((*(uint *)(param_1 + 0x84) & 0xfffffffb) != 3) ||
         ((*(int *)(ses_00[1].master_key + 4) != 0 || (*(int *)(ses[1].master_key + 4) == 0)))) {
        uVar2 = *(undefined8 *)(ses->master_key + 4);
        *(undefined8 *)(param_1 + 0x134) = *(undefined8 *)&ses->master_key_length;
        *(undefined8 *)(param_1 + 0x13c) = uVar2;
        uVar2 = *(undefined8 *)(ses->master_key + 0x14);
        *(undefined8 *)(param_1 + 0x144) = *(undefined8 *)(ses->master_key + 0xc);
        *(undefined8 *)(param_1 + 0x14c) = uVar2;
        uVar2 = *(undefined8 *)(ses->master_key + 0x24);
        *(undefined8 *)(param_1 + 0x154) = *(undefined8 *)(ses->master_key + 0x1c);
        *(undefined8 *)(param_1 + 0x15c) = uVar2;
        uVar2 = *(undefined8 *)ses->session_id;
        *(undefined8 *)(param_1 + 0x164) = *(undefined8 *)(ses->master_key + 0x2c);
        *(undefined8 *)(param_1 + 0x16c) = uVar2;
      }
      SSL_SESSION_free(ses_00);
      *(undefined8 *)(param_1 + 0x510) = *(undefined8 *)(param_1 + 0x518);
      *(undefined8 *)(param_1 + 0x518) = 0;
      *(undefined4 *)(param_1 + 200) = 1;
      return 1;
    }
    uVar4 = 0x7b1;
    uVar3 = 0x72;
    uVar2 = 0x2f;
  }
  FUN_0014345c(param_1,uVar2,0x1f6,uVar3,"ssl/statem/extensions_clnt.c",uVar4);
  return 0;
}

