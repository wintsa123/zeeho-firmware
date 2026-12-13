// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_001fc9c0
// address: 0x1fc9c0
// body: available
// range: 0x1fc9c0-0x1fcb67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1fca54 to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fc9c0(undefined8 *param_1,ulong param_2,undefined1 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((param_2 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("!(length % GOST28147_BLOCK_SIZE)","gost/gost28147.c",0x92d,
                  "_gnutls_gost28147_encrypt_for_cfb");
  }
  for (puVar1 = param_3; param_3 + param_2 != puVar1; puVar1 = puVar1 + 8) {
    local_28 = *param_4;
    local_24 = param_4[1];
    if ((*(int *)(param_1 + 5) != 0) && (*(int *)((long)param_1 + 0x2c) == 0x400)) {
      FUN_001fb620(param_1,param_1[4],&DAT_0024df28,&local_20);
      FUN_001fb620(param_1,param_1[4],&DAT_0024df30,&uStack_18);
      FUN_001fb620(param_1,param_1[4],&DAT_0024df38,&local_10);
      FUN_001fb620(param_1,param_1[4],&DAT_0024df40,&uStack_8);
      *(undefined4 *)((long)param_1 + 0x2c) = 0;
      *param_1 = local_20;
      param_1[1] = uStack_18;
      param_1[2] = local_10;
      param_1[3] = uStack_8;
      FUN_001fbec8(param_1,param_1[4],&local_28,&local_28);
      *(undefined4 *)((long)param_1 + 0x2c) = 0;
    }
    FUN_001fbec8(param_1,param_1[4],&local_28,&local_28);
    *puVar1 = (char)local_28;
    puVar1[3] = (char)((uint)local_28 >> 0x18);
    puVar1[2] = (char)((uint)local_28 >> 0x10);
    puVar1[1] = (char)((uint)local_28 >> 8);
    puVar1[4] = (char)local_24;
    puVar1[7] = (char)((uint)local_24 >> 0x18);
    puVar1[6] = (char)((uint)local_24 >> 0x10);
    puVar1[5] = (char)((uint)local_24 >> 8);
    *(int *)((long)param_1 + 0x2c) = *(int *)((long)param_1 + 0x2c) + 8;
    param_4 = param_4 + 2;
  }
  return;
}

