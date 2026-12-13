// 功能：功能未能确认；可见释放内存的操作。
// rea decompile_all
// name: ObexUtilActionRequestEx
// address: 0x3860d4
// body: available
// range: 0x3860d4-0x386353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
ObexUtilActionRequestEx
          (long param_1,byte param_2,undefined1 *param_3,undefined8 *param_4,undefined8 *param_5,
          undefined4 param_6,undefined8 *param_7,undefined2 param_8,undefined8 *param_9,
          code *param_10)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  
  if ((param_1 != 0) && (*(long *)(param_1 + 0x110) != 0)) {
    uVar2 = 1;
    if ((param_10 == (code *)0x0) || (uVar2 = 1, *(char *)(param_1 + 0x1a) != '\a'))
    goto LAB_00386124;
    if ((2 < param_2) || ((*(ushort *)(param_1 + 0x2a) & 1) == 0)) {
      uVar2 = 0;
      (*param_10)(*(undefined8 *)(param_1 + 8),0x51,0,0);
      goto LAB_00386124;
    }
    *(undefined2 *)(param_1 + 0xd2) = param_8;
    CsrPmemFree(*(undefined8 *)(param_1 + 0xd8));
    if (param_9 == (undefined8 *)0x0) {
      *(undefined8 *)(param_1 + 0xd8) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xd8) = *param_9;
      *param_9 = 0;
    }
    *(byte *)(param_1 + 0x126) = param_2;
    local_8 = 0x1d;
    local_7 = 0xb;
    CsrPmemFree(*(undefined8 *)(param_1 + 0xe8));
    if (param_4 == (undefined8 *)0x0) {
      *(undefined8 *)(param_1 + 0xe8) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xe8) = *param_4;
      *param_4 = 0;
    }
    CsrPmemFree(*(undefined8 *)(param_1 + 0xe0));
    if (param_7 == (undefined8 *)0x0) {
      *(undefined8 *)(param_1 + 0xe0) = 0;
    }
    else {
      *(undefined8 *)(param_1 + 0xe0) = *param_7;
      *param_7 = 0;
    }
    if (*(char *)(param_1 + 0x126) == '\x02') {
      *(undefined4 *)(param_1 + 0x140) = param_6;
      local_6 = 0x1c;
    }
    else {
      CsrPmemFree(*(undefined8 *)(param_1 + 0x148));
      if (param_5 == (undefined8 *)0x0) {
        *(undefined8 *)(param_1 + 0x148) = 0;
      }
      else {
        *(undefined8 *)(param_1 + 0x148) = *param_5;
        *param_5 = 0;
      }
      local_6 = 0x1b;
    }
    local_5 = *param_3;
    local_4 = param_3[1];
    FUN_0037eca0(param_1,9,5,&local_8);
    cVar1 = FUN_00381268(param_1,0,0);
    if (cVar1 == ' ') {
      lVar3 = *(long *)(param_1 + 0x110);
      FUN_00380c30(param_1);
      *(undefined1 *)(param_1 + 0x10f) = 7;
      *(code **)(lVar3 + 0x18) = param_10;
      *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
      *(undefined1 *)(param_1 + 0x1a) = 0x14;
      if (*(char *)(param_1 + 0x18) == '\0') {
        uVar2 = 0;
        FUN_00384458(param_1,0);
      }
      else {
        *(undefined1 *)(param_1 + 0x19) = 0;
        uVar2 = 0;
      }
      goto LAB_00386124;
    }
    FUN_00381bc4(param_1,1);
    (*param_10)(*(undefined8 *)(param_1 + 8),0x4d,0,0);
  }
  uVar2 = 0;
LAB_00386124:
  if (param_7 != (undefined8 *)0x0) {
    CsrPmemFree(*param_7);
    *param_7 = 0;
  }
  if (param_4 != (undefined8 *)0x0) {
    CsrPmemFree(*param_4);
    *param_4 = 0;
  }
  if (param_9 != (undefined8 *)0x0) {
    CsrPmemFree(*param_9);
    *param_9 = 0;
  }
  if (param_5 != (undefined8 *)0x0) {
    CsrPmemFree(*param_5);
    *param_5 = 0;
  }
  return uVar2;
}

