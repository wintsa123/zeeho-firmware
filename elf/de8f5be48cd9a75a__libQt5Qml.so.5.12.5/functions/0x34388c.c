// 功能：功能未能确认；可见对 QVariant 的调用。
// rea decompile_all
// name: FUN_0034388c
// address: 0x34388c
// body: available
// range: 0x34388c-0x343a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_0034388c(undefined8 *param_1,undefined8 param_2,long param_3,undefined8 param_4,
            undefined8 param_5)

{
  char cVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  int iVar6;
  int local_14;
  QVariant aQStack_10 [16];
  
  *param_1 = &QArrayData::shared_null;
  for (iVar6 = 0; iVar6 < *(int *)(*(long *)(param_3 + 8) + 4); iVar6 = iVar6 + 1) {
    lVar2 = FUN_003465d8(param_3,iVar6);
    lVar3 = FUN_003465d8(param_5,iVar6);
    local_14 = -1;
    switch(*(undefined4 *)(lVar2 + 8)) {
    case 0:
    case 1:
    case 2:
    case 6:
    case 7:
      FUN_00340a08(aQStack_10,param_2,lVar2,0,0);
      local_14 = FUN_003436b0(param_4,lVar3,aQStack_10);
      QVariant::~QVariant(aQStack_10);
      break;
    case 3:
      lVar2 = FUN_0033ef70(param_2,lVar2);
      puVar4 = (undefined8 *)FUN_0033ef70(param_4,lVar3);
      if (lVar2 != 0) {
        if (puVar4 == (undefined8 *)0x0) {
          puVar4 = operator_new(0x20);
          uVar5 = *(undefined8 *)(lVar3 + 0x18);
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = uVar5;
          puVar4[3] = 0;
          FUN_0033f1a4(param_4,lVar3,puVar4);
        }
        cVar1 = FUN_00343a60(lVar2,puVar4);
        if (cVar1 != '\0') {
          local_14 = *(int *)(lVar3 + 0x14);
        }
      }
      break;
    case 4:
      uVar5 = FUN_0034094c(param_2,lVar2);
      local_14 = FUN_00340960(param_4,lVar3,uVar5);
      break;
    case 5:
      uVar5 = FUN_0033eed4(param_2,lVar2);
      local_14 = FUN_00341648(param_4,lVar3,uVar5);
    }
    if (-1 < local_14) {
      FUN_0020962c(param_1,&local_14);
    }
  }
  return param_1;
}

