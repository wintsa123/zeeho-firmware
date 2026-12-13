// 功能：功能未能确认；可见对 CsrUtf82Ucs2ByteString、ObexUtilServConnectResponseEx 的调用。
// rea decompile_all
// name: FUN_00381080
// address: 0x381080
// body: available
// range: 0x381080-0x3811c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00381080(long param_1,undefined8 param_2,undefined4 param_3,short param_4,
                 undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  long in_stack_00000020;
  undefined1 local_20 [8];
  long local_18 [3];
  
  if ((CONCAT11(*(undefined1 *)(in_stack_00000020 + 1),*(undefined1 *)(in_stack_00000020 + 2)) < 7)
     || (CONCAT11(*(undefined1 *)(in_stack_00000020 + 5),*(undefined1 *)(in_stack_00000020 + 6)) <
         0xff)) {
    local_18[0] = CsrUtf82Ucs2ByteString("INVALID CSRMAX packet length");
    local_20[0] = 0xe;
    local_18[2] = 0;
    local_18[1] = 0;
    ObexUtilServConnectResponseEx
              (*(undefined8 *)(param_1 + 8),0xffffffc0,0,local_18 + 1,0xffffffff,local_18[0] != 0,
               local_20,local_18 + 2,local_18,0,0,0);
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0x12);
    puVar2 = (undefined2 *)CsrPmemAlloc(0x18);
    *(int *)(puVar2 + 2) = (int)param_2;
    *(char *)(puVar2 + 4) = (char)((ulong)param_2 >> 0x20);
    puVar2[5] = (short)((ulong)param_2 >> 0x30);
    puVar2[1] = param_4 + -0x2b;
    *(undefined4 *)(puVar2 + 6) = param_6;
    *(undefined4 *)(puVar2 + 8) = param_7;
    *(undefined4 *)(puVar2 + 10) = param_3;
    *puVar2 = 0x8006;
    CsrSchedMessagePut(uVar1,0x106,puVar2);
  }
  CsrPmemFree(in_stack_00000020);
  CsrPmemFree(param_9);
  return;
}

