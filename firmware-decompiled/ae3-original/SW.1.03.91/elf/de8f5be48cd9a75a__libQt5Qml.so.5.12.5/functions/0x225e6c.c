// 功能：功能未能确认；可见对 qQNaN、QV4::Value::toInteger 的调用。
// rea decompile_all
// name: FUN_00225e6c
// address: 0x225e6c
// body: available
// range: 0x225e6c-0x226053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00225e6c(undefined8 *param_1,undefined8 param_2,long param_3,int param_4)

{
  char cVar1;
  long lVar2;
  double dVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  double dVar10;
  undefined8 local_8;
  
  if (param_4 < 1) {
    qQNaN();
LAB_00225e98:
    FUN_001ebd14(&local_8);
  }
  else {
    lVar2 = *(long *)(*(long *)*param_1 + 8);
    dVar3 = (double)FUN_00212568(param_3);
    if (*(char *)(lVar2 + 0x10) == '\0') {
      if (param_4 == 1) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_00212568(param_3 + 8);
      }
      if (*(char *)(lVar2 + 0x10) == '\0') {
        if (param_4 < 3) {
          uVar5 = 0x3ff0000000000000;
        }
        else {
          uVar5 = FUN_00212568(param_3 + 0x10);
        }
        if (*(char *)(lVar2 + 0x10) == '\0') {
          if (param_4 < 4) {
            uVar6 = 0;
          }
          else {
            uVar6 = FUN_00212568(param_3 + 0x18);
          }
          if (*(char *)(lVar2 + 0x10) == '\0') {
            if (param_4 < 5) {
              uVar7 = 0;
            }
            else {
              uVar7 = FUN_00212568(param_3 + 0x20);
            }
            if (*(char *)(lVar2 + 0x10) == '\0') {
              if (param_4 < 6) {
                uVar8 = 0;
              }
              else {
                uVar8 = FUN_00212568(param_3 + 0x28);
              }
              if (*(char *)(lVar2 + 0x10) == '\0') {
                if (param_4 < 7) {
                  uVar9 = 0;
                }
                else {
                  uVar9 = FUN_00212568(param_3 + 0x30);
                }
                if (*(char *)(lVar2 + 0x10) == '\0') {
                  dVar10 = (double)QV4::Value::toInteger(dVar3);
                  cVar1 = qIsNaN(dVar3);
                  if (((cVar1 == '\0') && (0.0 <= dVar10)) && (dVar10 <= 99.0)) {
                    dVar3 = dVar10 + 1900.0;
                  }
                  dVar3 = (double)FUN_00225688(dVar3,uVar4,uVar5);
                  dVar10 = (double)FUN_0022582c(uVar6,uVar7,uVar8,uVar9);
                  FUN_00225328(dVar10 + dVar3 * 86400000.0);
                  goto LAB_00225e98;
                }
              }
            }
          }
        }
      }
    }
    local_8 = 0;
  }
  return local_8;
}

