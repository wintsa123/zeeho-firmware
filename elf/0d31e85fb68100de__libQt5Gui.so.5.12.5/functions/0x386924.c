// 功能：功能未能确认；可见返回表达式 lVar3 + 0x20。
// rea decompile_all
// name: FUN_00386924
// address: 0x386924
// body: available
// range: 0x386924-0x386a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00386924(long *param_1,undefined8 param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  bool bVar7;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_00386898();
  if (*(long *)(*param_1 + 0x10) != 0) {
    lVar3 = 0;
    lVar2 = *(long *)(*param_1 + 0x10);
    do {
      cVar1 = FUN_00386748(lVar2 + 0x18,param_2);
      if (cVar1 == '\0') {
        lVar5 = *(long *)(lVar2 + 8);
        lVar3 = lVar2;
      }
      else {
        lVar5 = *(long *)(lVar2 + 0x10);
      }
      lVar2 = lVar5;
    } while (lVar5 != 0);
    if ((lVar3 != 0) && (cVar1 = FUN_00386748(param_2,lVar3 + 0x18), cVar1 == '\0'))
    goto LAB_003869fc;
  }
  bVar7 = true;
  FUN_003851e0(&local_30);
  local_8 = 0xffffffff;
  FUN_00386898(param_1);
  lVar6 = *param_1;
  lVar3 = 0;
  lVar2 = *(long *)(lVar6 + 0x10);
  lVar5 = lVar6 + 8;
  while (lVar4 = lVar2, lVar4 != 0) {
    cVar1 = FUN_00386748(lVar4 + 0x18,param_2);
    if (cVar1 != '\0') {
      lVar2 = *(long *)(lVar4 + 0x10);
    }
    else {
      lVar2 = *(long *)(lVar4 + 8);
      lVar3 = lVar4;
    }
    bVar7 = cVar1 == '\0';
    lVar5 = lVar4;
  }
  if ((lVar3 == 0) || (cVar1 = FUN_00386748(param_2,lVar3 + 0x18), cVar1 != '\0')) {
    lVar3 = FUN_00386780(lVar6,param_2,&local_30,lVar5,bVar7);
  }
  else {
    *(undefined8 *)(lVar3 + 0x20) = local_30;
    *(undefined8 *)(lVar3 + 0x28) = uStack_28;
    *(undefined8 *)(lVar3 + 0x30) = local_20;
    *(undefined8 *)(lVar3 + 0x38) = uStack_18;
    *(undefined8 *)(lVar3 + 0x40) = local_10;
    *(undefined4 *)(lVar3 + 0x48) = local_8;
  }
LAB_003869fc:
  return lVar3 + 0x20;
}

