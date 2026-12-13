// 功能：功能未能确认；可见对 pthread_once、abort 的调用。
// rea decompile_all
// name: FUN_0010d648
// address: 0x10d648
// body: available
// range: 0x10d648-0x10d84f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b2b32320b108eb99cf91fda6b187fb035e11ad99f02626d6c628f2b1f85bf7f0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10d84c to 0x1027a0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010d648(void *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 unaff_x30;
  undefined8 local_688;
  undefined1 auStack_680 [1576];
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_40;
  
  memset(param_1,0,0x3c0);
  *(undefined8 *)((long)param_1 + 0x318) = unaff_x30;
  *(undefined8 *)((long)param_1 + 0x340) = 0x4000000000000000;
  iVar1 = FUN_0010c718(param_1,auStack_680);
  if (iVar1 == 0) {
    iVar1 = pthread_once((pthread_once_t *)&DAT_00123214,(__init_routine *)&LAB_0010bae0);
    if ((iVar1 != 0) && (DAT_001231b0 == '\0')) {
      DAT_001231b0 = '\b';
      DAT_001231b1 = 8;
      DAT_001231b2 = 8;
      DAT_001231b3 = 8;
      DAT_001231b4 = 8;
      DAT_001231b5 = 8;
      DAT_001231b6 = 8;
      DAT_001231b7 = 8;
      DAT_001231b8 = 8;
      DAT_001231b9 = 8;
      DAT_001231ba = 8;
      DAT_001231bb = 8;
      DAT_001231bc = 8;
      DAT_001231bd = 8;
      DAT_001231be = 8;
      DAT_001231bf = 8;
      DAT_001231c0 = 8;
      DAT_001231c1 = 8;
      DAT_001231c2 = 8;
      DAT_001231c3 = 8;
      DAT_001231c4 = 8;
      DAT_001231c5 = 8;
      DAT_001231c6 = 8;
      DAT_001231c7 = 8;
      DAT_001231c8 = 8;
      DAT_001231c9 = 8;
      DAT_001231ca = 8;
      DAT_001231cb = 8;
      DAT_001231cc = 8;
      DAT_001231cd = 8;
      DAT_001231ce = 8;
      DAT_001231cf = '\b';
      DAT_001231f0 = 8;
      DAT_001231f1 = 8;
      DAT_001231f2 = 8;
      DAT_001231f3 = 8;
      DAT_001231f4 = 8;
      DAT_001231f5 = 8;
      DAT_001231f6 = 8;
      DAT_001231f7 = 8;
      DAT_001231f8 = 8;
      DAT_001231f9 = 8;
      DAT_001231fa = 8;
      DAT_001231fb = 8;
      DAT_001231fc = 8;
      DAT_001231fd = 8;
      DAT_001231fe = 8;
      DAT_001231ff = 8;
      DAT_00123200 = 8;
      DAT_00123201 = 8;
      DAT_00123202 = 8;
      DAT_00123203 = 8;
      DAT_00123204 = 8;
      DAT_00123205 = 8;
      DAT_00123206 = 8;
      DAT_00123207 = 8;
      DAT_00123208 = 8;
      DAT_00123209 = 8;
      DAT_0012320a = 8;
      DAT_0012320b = 8;
      DAT_0012320c = 8;
      DAT_0012320d = 8;
      DAT_0012320e = 8;
      DAT_0012320f = 8;
      DAT_00123210 = 8;
    }
    if (DAT_001231cf == '\b') {
      if ((*(ulong *)((long)param_1 + 0x340) >> 0x3e & 1) != 0) {
        *(undefined1 *)((long)param_1 + 0x377) = 0;
      }
      *(undefined8 **)((long)param_1 + 0xf8) = &local_688;
      local_58 = 0;
      local_50 = 0x1f;
      local_40 = 1;
      local_688 = param_2;
      FUN_0010d348(param_1,auStack_680);
      *(undefined8 *)((long)param_1 + 0x318) = param_3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}

