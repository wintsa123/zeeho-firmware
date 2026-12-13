// 功能：功能未能确认；可见释放内存的操作。
// rea decompile_all
// name: ObexUtilAbortRequestEx
// address: 0x38482c
// body: available
// range: 0x38482c-0x384aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ObexUtilAbortRequestEx(long param_1,undefined8 *param_2,code *param_3)

{
  bool bVar1;
  undefined8 uVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  
  if ((param_1 == 0) || (*(long *)(param_1 + 0x110) == 0)) {
    uVar4 = 0;
    CsrPmemFree(0);
    uVar2 = 0;
    if (param_2 == (undefined8 *)0x0) goto LAB_003848c0;
    bVar1 = false;
    uVar2 = 0;
    param_1 = 0;
LAB_00384874:
    uVar4 = *param_2;
    *param_2 = 0;
  }
  else {
    uVar4 = 0;
    CsrPmemFree(0);
    bVar1 = param_3 != (code *)0x0;
    uVar2 = 1;
    if (param_2 != (undefined8 *)0x0) goto LAB_00384874;
  }
  if (bVar1) {
    lVar5 = *(long *)(param_1 + 0x110);
    switch(*(undefined1 *)(param_1 + 0x1a)) {
    case 7:
      (*param_3)(*(undefined8 *)(param_1 + 8),0x20,0,0);
      CsrPmemFree(uVar4);
      return 0;
    case 8:
    case 9:
    case 0xc:
    case 0xe:
    case 0x14:
      *(code **)(lVar5 + 0x18) = param_3;
      if (*(char *)(param_1 + 0x127) != -1) {
        *(undefined1 *)(param_1 + 0x127) = 4;
      }
      *(undefined1 *)(param_1 + 0x128) = 4;
      FUN_003846a4(param_1,uVar4,2,1);
      return 0;
    case 10:
    case 0x13:
      *(code **)(lVar5 + 0x18) = param_3;
      *(undefined1 *)(param_1 + 0x70) = 0x20;
      FUN_003829a4(param_1);
      CsrPmemFree(uVar4);
      return 0;
    case 0xb:
      cVar3 = *(char *)(param_1 + 0x127);
      if (cVar3 == '\x01') {
        CsrPmemFree(*(undefined8 *)(param_1 + 0x58));
        *(undefined8 *)(param_1 + 0x58) = 0;
        *(undefined2 *)(param_1 + 0x4e) = 0;
        CsrPmemFree(uVar4);
        (*param_3)(*(undefined8 *)(param_1 + 8),0x20,0,0);
        cVar3 = *(char *)(param_1 + 0x127);
      }
      else {
        *(code **)(lVar5 + 0x18) = param_3;
        if (cVar3 != '\x02') {
          cVar3 = '\x02';
        }
        FUN_003846a4(param_1,uVar4,cVar3,1);
        cVar3 = *(char *)(param_1 + 0x127);
      }
      break;
    case 0xd:
      *(code **)(lVar5 + 0x18) = param_3;
      FUN_003846a4(param_1,uVar4,2,1);
      cVar3 = *(char *)(param_1 + 0x127);
      if (cVar3 == '\x02') {
        *(undefined1 *)(param_1 + 0x127) = 1;
        return 0;
      }
      break;
    case 0xf:
      *(code **)(lVar5 + 0x18) = param_3;
      FUN_003846a4(param_1,uVar4,1);
      return 0;
    default:
      CsrPmemFree(uVar4);
      return 1;
    case 0x17:
      CsrPmemFree(*(undefined8 *)(param_1 + 0x58));
      CsrPmemFree(uVar4);
      *(undefined8 *)(param_1 + 0x58) = 0;
      *(undefined2 *)(param_1 + 0x4e) = 0;
      *(undefined1 *)(param_1 + 0x70) = 0x20;
      *(code **)(lVar5 + 0x18) = param_3;
      return 0;
    }
    if (cVar3 != -1) {
      *(undefined1 *)(param_1 + 0x127) = 4;
    }
    *(undefined1 *)(param_1 + 0x128) = 4;
    return 0;
  }
LAB_003848c0:
  CsrPmemFree(uVar4);
  return uVar2;
}

