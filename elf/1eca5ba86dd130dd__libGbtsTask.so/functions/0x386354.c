// 功能：功能未能确认；可见对 CsrBtCmL2caDataAbortReq_struct、CsrBtCmPutMessageDownstream 的调用。
// rea decompile_all
// name: ObexUtilPutContinueRequestEx
// address: 0x386354
// body: available
// range: 0x386354-0x386553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
ObexUtilPutContinueRequestEx
          (long param_1,char param_2,undefined8 *param_3,undefined2 param_4,char param_5)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 local_1;
  
  if ((param_1 == 0) || (*(long *)(param_1 + 0x110) == 0)) {
    uVar2 = 0;
    goto LAB_0038641c;
  }
  if (param_2 == '\0') {
    local_1 = 0x12;
    uVar3 = 3;
LAB_00386394:
    uVar4 = uVar3;
    cVar1 = *(char *)(param_1 + 0x1a);
    uVar3 = uVar4;
    if (cVar1 == '\n') goto LAB_00386494;
LAB_003863a0:
    if (cVar1 != '\v') {
      uVar2 = 1;
      goto LAB_0038641c;
    }
    if (*(char *)(param_1 + 0x127) == '\x01') {
      *(undefined1 *)(param_1 + 0x1b) = 0xb;
      *(undefined1 *)(param_1 + 0x1a) = 0x17;
      uVar2 = 0;
      CsrBtCmL2caDataAbortReq_struct(*(undefined4 *)(param_1 + 0x28));
      CsrBtCmPutMessageDownstream();
      goto LAB_0038641c;
    }
    *(undefined2 *)(param_1 + 0x76) = param_4;
    CsrPmemFree(*(undefined8 *)(param_1 + 0xf8));
    if (param_3 == (undefined8 *)0x0) {
      *(undefined8 *)(param_1 + 0xf8) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xf8) = *param_3;
      *param_3 = 0;
    }
    *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
    *(undefined1 *)(param_1 + 0x1a) = 9;
    FUN_0037eca0(param_1,uVar3,1,&local_1);
    FUN_00381268(param_1,0,0);
    cVar1 = *(char *)(param_1 + 0x18);
  }
  else {
    local_1 = 0x13;
    if (*(char *)(param_1 + 0x127) != -1) {
      *(undefined1 *)(param_1 + 0x127) = 4;
    }
    *(undefined1 *)(param_1 + 0x128) = 4;
    uVar3 = 4;
    uVar4 = 4;
    if ((param_5 != '\0') || (*(long *)(param_1 + 0x130) == 0)) goto LAB_00386394;
    CsrPmemFree();
    *(undefined8 *)(param_1 + 0x130) = 0;
    cVar1 = *(char *)(param_1 + 0x1a);
    *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + -2;
    if (cVar1 != '\n') goto LAB_003863a0;
LAB_00386494:
    *(undefined1 *)(param_1 + 0x101) = uVar4;
    *(undefined1 *)(param_1 + (ulong)*(byte *)(param_1 + 0x100) + 0x101) = local_1;
    *(undefined2 *)(param_1 + 0x76) = param_4;
    CsrPmemFree(*(undefined8 *)(param_1 + 0xf8));
    if (param_3 == (undefined8 *)0x0) {
      *(undefined8 *)(param_1 + 0xf8) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xf8) = *param_3;
      *param_3 = 0;
    }
    cVar1 = *(char *)(param_1 + 0x18);
    *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x76) + *(short *)(param_1 + 0x46) + 3;
    *(char *)(param_1 + 0x100) = *(char *)(param_1 + 0x100) + '\x01';
    *(char *)(param_1 + 0x10e) = *(char *)(param_1 + 0x10e) + '\x01';
    *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
    *(undefined1 *)(param_1 + 0x1a) = 9;
  }
  if (cVar1 == '\0') {
    uVar2 = 0;
    FUN_00384458(param_1,0);
  }
  else {
    *(undefined1 *)(param_1 + 0x19) = 0;
    uVar2 = 0;
  }
LAB_0038641c:
  if (param_3 != (undefined8 *)0x0) {
    CsrPmemFree(*param_3);
    *param_3 = 0;
  }
  return uVar2;
}

