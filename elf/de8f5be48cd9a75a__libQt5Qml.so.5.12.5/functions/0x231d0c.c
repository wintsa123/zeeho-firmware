// 功能：功能未能确认；可见对 QV4::ExecutionEngine::newString 的调用。
// rea decompile_all
// name: FUN_00231d0c
// address: 0x231d0c
// body: available
// range: 0x231d0c-0x231f33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00231d0c(undefined8 *param_1,long *param_2)

{
  ushort *puVar1;
  ushort uVar2;
  char cVar3;
  undefined1 uVar4;
  long lVar5;
  ushort *puVar6;
  undefined8 *local_8;
  
  puVar6 = (ushort *)param_1[2];
  puVar1 = puVar6 + 1;
  uVar2 = *puVar6;
  param_1[2] = puVar1;
  if (uVar2 == 0x66) {
    if ((((6 < param_1[3] - (long)puVar1) && (param_1[2] = puVar6 + 2, puVar6[1] == 0x61)) &&
        (param_1[2] = puVar6 + 3, puVar6[2] == 0x6c)) &&
       ((param_1[2] = puVar6 + 4, puVar6[3] == 0x73 && (param_1[2] = puVar6 + 5, puVar6[4] == 0x65))
       )) {
      *param_2 = 0x3000000000000;
      return true;
    }
  }
  else {
    if (uVar2 < 0x67) {
      if (uVar2 != 0x5b) {
        if (uVar2 == 0x5d) {
          *(undefined4 *)((long)param_1 + 0x24) = 0xb;
          return false;
        }
        if (uVar2 == 0x22) {
          local_8 = &QArrayData::shared_null;
          cVar3 = FUN_002313f8(param_1,(QString *)&local_8);
          if (cVar3 != '\0') {
            lVar5 = QV4::ExecutionEngine::newString((ExecutionEngine *)*param_1,(QString *)&local_8)
            ;
            *param_2 = lVar5;
          }
          FUN_001be5ec((QString *)&local_8);
          return (bool)cVar3;
        }
LAB_00231f1c:
        param_1[2] = puVar6;
        uVar4 = FUN_002311f8(param_1,param_2);
        return (bool)uVar4;
      }
      lVar5 = FUN_002320d4();
LAB_00231ef8:
      *param_2 = lVar5;
      return lVar5 != 0;
    }
    if (uVar2 == 0x74) {
      if (((4 < param_1[3] - (long)puVar1) && (param_1[2] = puVar6 + 2, puVar6[1] == 0x72)) &&
         ((param_1[2] = puVar6 + 3, puVar6[2] == 0x75 &&
          (param_1[2] = puVar6 + 4, puVar6[3] == 0x65)))) {
        lVar5 = 0x3000000000001;
LAB_00231e14:
        *param_2 = lVar5;
        return true;
      }
    }
    else {
      if (uVar2 == 0x7b) {
        lVar5 = FUN_00231c0c();
        goto LAB_00231ef8;
      }
      if (uVar2 != 0x6e) goto LAB_00231f1c;
      if ((((4 < param_1[3] - (long)puVar1) && (param_1[2] = puVar6 + 2, puVar6[1] == 0x75)) &&
          (param_1[2] = puVar6 + 3, puVar6[2] == 0x6c)) &&
         (param_1[2] = puVar6 + 4, puVar6[3] == 0x6c)) {
        lVar5 = 0x2800000000000;
        goto LAB_00231e14;
      }
    }
  }
  *(undefined4 *)((long)param_1 + 0x24) = 5;
  return false;
}

