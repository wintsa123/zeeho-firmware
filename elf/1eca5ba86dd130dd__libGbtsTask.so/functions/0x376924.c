// 功能：功能未能确认；可见对 memcmp、CsrPmemFree 的调用。
// rea decompile_all
// name: FUN_00376924
// address: 0x376924
// body: available
// range: 0x376924-0x376a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x376a20 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x376a58 to 0x2354b0 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00376924(long param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;
  short in_w7;
  void *in_stack_00000000;
  undefined8 in_stack_00000020;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  if ((in_stack_00000000 != (void *)0x0) && (in_w7 == 0x10)) {
    local_f = 0x58;
    local_10 = 0xbb;
    local_d = 0x41;
    local_e = 0x2b;
    local_a = 0x11;
    local_c = 0x42;
    local_8 = 0xb0;
    local_b = 0xc;
    local_9 = 0xdb;
    local_6 = 8;
    local_3 = 0xc;
    local_7 = 0xde;
    local_5 = 0;
    local_4 = 0x20;
    local_2 = 0x9a;
    local_1 = 0x66;
    iVar1 = memcmp(in_stack_00000000,&local_10,0x10);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x58) = param_3;
      FUN_00376820(param_1 + 0x40,param_1 + 0x48,0x20,0);
      CsrPmemFree(in_stack_00000020);
      CsrPmemFree(in_stack_00000000);
      return;
    }
  }
  uVar2 = CsrUtf82Ucs2ByteString("Target missing");
  FUN_00376820(param_1 + 0x40,param_1 + 0x48,0x40,uVar2);
  CsrPmemFree(in_stack_00000020);
  CsrPmemFree(in_stack_00000000);
  return;
}

