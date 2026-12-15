// 功能：功能未能确认；可见对 SSL_get_srtp_profiles、OPENSSL_sk_num 的调用。
// rea decompile_all
// name: FUN_00140f3c
// address: 0x140f3c
// body: available
// range: 0x140f3c-0x1410db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00140f3c(SSL *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  stack_st_SRTP_PROTECTION_PROFILE *psVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint local_1c;
  uint local_18;
  uint local_14;
  long local_10;
  ulong local_8;
  
  psVar3 = SSL_get_srtp_profiles(param_1);
  if (psVar3 == (stack_st_SRTP_PROTECTION_PROFILE *)0x0) {
    return 1;
  }
  iVar1 = FUN_001402fc(param_2,&local_1c);
  if ((iVar1 != 0) && ((local_1c & 1) == 0)) {
    uVar4 = (ulong)local_1c;
    if (uVar4 <= (ulong)param_2[1]) {
      local_10 = *param_2;
      *param_2 = local_10 + uVar4;
      param_2[1] = param_2[1] - uVar4;
      local_8 = uVar4;
      psVar3 = SSL_get_srtp_profiles(param_1);
      *(undefined8 *)&param_1[2].tlsext_status_expected = 0;
      iVar1 = OPENSSL_sk_num();
LAB_00140fe0:
      if (local_8 != 0) {
        iVar2 = FUN_001402fc(&local_10,&local_14);
        if (iVar2 == 0) {
          uVar6 = 0x20f;
          goto LAB_00141044;
        }
        for (iVar2 = 0; iVar2 < iVar1; iVar2 = iVar2 + 1) {
          lVar5 = OPENSSL_sk_value(psVar3,iVar2);
          if (*(ulong *)(lVar5 + 8) == (ulong)local_14) {
            *(long *)&param_1[2].tlsext_status_expected = lVar5;
            iVar1 = iVar2;
            break;
          }
        }
        goto LAB_00140fe0;
      }
      iVar1 = FUN_00140480(param_2,&local_18);
      if (iVar1 == 0) {
        uVar6 = 0x228;
LAB_00141044:
        FUN_0014345c(param_1,0x32,0x1d1,0x161,"ssl/statem/extensions_srvr.c",uVar6);
        return 0;
      }
      uVar4 = (ulong)local_18;
      if (uVar4 <= (ulong)param_2[1]) {
        lVar5 = param_2[1] - uVar4;
        *param_2 = *param_2 + uVar4;
        param_2[1] = lVar5;
        if (lVar5 == 0) {
          return 1;
        }
      }
      uVar7 = 0x22f;
      uVar6 = 0x160;
      goto LAB_00141014;
    }
  }
  uVar7 = 0x203;
  uVar6 = 0x161;
LAB_00141014:
  FUN_0014345c(param_1,0x32,0x1d1,uVar6,"ssl/statem/extensions_srvr.c",uVar7);
  return 0;
}

