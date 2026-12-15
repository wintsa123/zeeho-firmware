// 功能：功能未能确认；可见对 QV4::Value::toNumberImpl、ABS 的调用。
// rea decompile_all
// name: FUN_00243b88
// address: 0x243b88
// body: available
// range: 0x243b88-0x243cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00243b88(ExecutionEngine *param_1,undefined1 param_2,undefined8 param_3,long *param_4,
                 undefined8 param_5)

{
  char cVar1;
  ulong uVar2;
  double dVar3;
  int iVar4;
  long lVar5;
  ulong *local_20;
  ulong local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  uStack_8 = *(undefined8 *)(param_1 + 8);
  lVar5 = *(long *)(*param_4 + 8);
  if (lVar5 == 0) {
    iVar4 = *(int *)(*param_4 + 0x34);
  }
  else {
    iVar4 = *(int *)(lVar5 + 4);
  }
  local_10 = param_1;
  if (iVar4 != 0) goto LAB_00243c50;
  local_18 = FUN_0021655c(param_3,*(long *)(param_1 + 0x420) + 0x130,0,0);
  FUN_00214bc4(&local_20,&local_10,&local_18);
  uVar2 = *local_20;
  if (uVar2 >> 0x31 == 1) {
    if ((int)uVar2 < 0) goto LAB_00243c08;
    lVar5 = (long)(int)uVar2;
  }
  else {
    if (uVar2 >> 0x32 == 0) {
      dVar3 = (double)QV4::Value::toNumberImpl();
    }
    else {
      dVar3 = (double)(uVar2 ^ 0xfffc000000000000);
    }
    if (dVar3 != 0.0) {
      if (ABS(dVar3) <= 1.79769313486232e+308) {
        if (dVar3 < 0.0) {
          dVar3 = (double)(long)dVar3;
        }
        else {
          dVar3 = (double)(long)dVar3;
        }
      }
      if (0.0 < dVar3) {
        if (9007199254740991.0 < dVar3) {
          lVar5 = 0x1fffffffffffff;
        }
        else {
          lVar5 = (long)dVar3;
        }
        goto LAB_00243c0c;
      }
    }
LAB_00243c08:
    lVar5 = 0;
  }
LAB_00243c0c:
  uVar2 = FUN_00243b04(lVar5,param_5,param_2);
  local_18 = uVar2 & 0xffffffff | 0x3800000000000;
  cVar1 = FUN_002165d4(param_3,*(long *)(local_10 + 0x420) + 0x130,&local_18,0);
  if (cVar1 == '\0') {
    QV4::ExecutionEngine::throwTypeError(local_10);
  }
LAB_00243c50:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return;
}

