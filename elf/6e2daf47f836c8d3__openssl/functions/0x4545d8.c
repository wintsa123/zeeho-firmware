// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_004545d8
// address: 0x4545d8
// body: available
// range: 0x4545d8-0x4546cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004545d8(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  int *piVar4;
  GENERAL_NAME *a;
  ASN1_STRING *x;
  char *__s1;
  int iVar5;
  undefined8 uVar6;
  int local_4;
  
  iVar5 = 0;
  do {
    iVar1 = OPENSSL_sk_num(param_1);
    if (iVar1 <= iVar5) {
      return 0;
    }
    puVar3 = (undefined8 *)OPENSSL_sk_value(param_1,iVar5);
    piVar4 = (int *)*puVar3;
    if ((piVar4 != (int *)0x0) && (*piVar4 == 0)) {
      uVar6 = *(undefined8 *)(piVar4 + 2);
      for (iVar1 = 0; iVar2 = OPENSSL_sk_num(uVar6), iVar1 < iVar2; iVar1 = iVar1 + 1) {
        a = (GENERAL_NAME *)OPENSSL_sk_value(uVar6,iVar1);
        x = GENERAL_NAME_get0_value(a,&local_4);
        if ((local_4 == 6) && (iVar2 = ASN1_STRING_length(x), 6 < iVar2)) {
          __s1 = (char *)ASN1_STRING_get0_data(x);
          iVar2 = strncmp(__s1,"http://",7);
          if (iVar2 == 0) {
            uVar6 = FUN_00454508(__s1,0xd);
            return uVar6;
          }
        }
      }
    }
    iVar5 = iVar5 + 1;
  } while( true );
}

