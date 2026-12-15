// 功能：功能未能确认；可见调用方 gnutls_certificate_set_x509_key_file2。
// rea decompile_all
// name: FUN_0016dcb0
// address: 0x16dcb0
// body: available
// range: 0x16dcb0-0x16dd77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0016dcb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  
  iVar3 = DAT_00283040;
  uVar6 = 0;
  puVar7 = &DAT_00283050;
  while( true ) {
    if (iVar3 == (int)uVar6) {
      return 0xffffffc8;
    }
    uVar2 = *puVar7;
    puVar1 = (undefined8 *)(puVar7 + -2);
    puVar7 = puVar7 + 0x10;
    iVar4 = FUN_0017e010(param_1,*puVar1,uVar2);
    if (iVar4 == 0) break;
    uVar6 = (ulong)((int)uVar6 + 1);
  }
  if ((code *)(&DAT_00283070)[uVar6 * 8] == (code *)0x0) {
    return 0xffffffc8;
  }
                    /* WARNING: Could not recover jumptable at 0x0016dd6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*(code *)(&DAT_00283070)[uVar6 * 8])(param_1,param_2,param_3,param_4);
  return uVar5;
}

