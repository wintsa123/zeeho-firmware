// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_00220004
// address: 0x220004
// body: available
// range: 0x220004-0x2201eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00220004(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  undefined8 *puVar1;
  char cVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  undefined8 *puVar7;
  char local_29;
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  uVar4 = FUN_002183c0(param_2,local_10);
  puVar7 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar7 + 1;
  *puVar7 = uVar4;
  local_28 = puVar7;
  lVar5 = FUN_002127a0(&local_28);
  if (lVar5 == 0) {
    uVar4 = 0;
    goto LAB_00220094;
  }
  uVar3 = FUN_0021e234(puVar7);
  if ((param_4 == 0) || (cVar2 = FUN_00218404(param_3), cVar2 == '\0')) {
LAB_0022008c:
    uVar4 = QV4::ExecutionEngine::throwTypeError(local_10);
  }
  else {
    FUN_00223574(&local_20,&local_10);
    FUN_00223574(&local_18,&local_10);
    if (param_4 < 2) {
      local_29 = '\0';
      for (uVar6 = 0; uVar6 < uVar3; uVar6 = uVar6 + 1) {
        if (local_29 != '\0') goto LAB_002200e4;
        uVar4 = FUN_0022361c(puVar7,uVar6,&local_29,0);
        *local_18 = uVar4;
        if (local_29 != '\0') {
          *local_20 = uVar4;
        }
      }
      if (local_29 == '\0') goto LAB_0022008c;
    }
    else {
      uVar6 = 0;
      *local_20 = *(undefined8 *)(param_3 + 8);
    }
LAB_002200e4:
    puVar7 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar7 + 4;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
    puVar7[3] = 0;
    for (; puVar1 = local_28, uVar6 < uVar3; uVar6 = uVar6 + 1) {
      uVar4 = FUN_0022361c(local_28,uVar6,&local_29,0);
      *local_18 = uVar4;
      if (local_29 != '\0') {
        *puVar7 = *local_20;
        puVar7[1] = *local_18;
        uVar4 = FUN_0022352c((double)uVar6);
        puVar7[2] = uVar4;
        puVar7[3] = *puVar1;
        uVar4 = FUN_00218594(param_3,0,puVar7,4);
        *local_20 = uVar4;
      }
    }
    uVar4 = *local_20;
  }
LAB_00220094:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar4;
}

