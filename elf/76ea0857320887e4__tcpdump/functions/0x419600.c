// 功能：功能未能确认；检查条件 param_3 < 3。
// rea decompile_all
// name: FUN_00419600
// address: 0x419600
// body: available
// range: 0x419600-0x419883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00419600(long param_1,undefined1 *param_2,uint param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  char *pcVar8;
  code *pcVar9;
  
  pcVar9 = *(code **)(param_1 + 0x98);
  if (param_3 < 3) {
    (*pcVar9)(param_1," [|llap %u]");
    return param_3;
  }
  uVar7 = *(ulong *)(param_1 + 0x80);
  if ((uVar7 < 3) || ((undefined1 *)(uVar7 - 3) < param_2)) {
    pcVar8 = " [|llap]";
  }
  else {
    cVar1 = param_2[2];
    uVar4 = param_3 - 3;
    if (cVar1 == '\x01') {
      if (uVar4 < 5) {
        pcVar8 = " [|sddp %u]";
        goto LAB_004196dc;
      }
      if ((4 < uVar7) && (param_2 + 3 <= (undefined1 *)(uVar7 - 5))) {
        uVar5 = FUN_00418abc(param_1,0,param_2[1]);
        uVar6 = FUN_00418f9c(*(undefined4 *)(param_1 + 0x10),param_2[6]);
        (*pcVar9)(param_1,"%s.%s",uVar5,uVar6);
        pcVar9 = *(code **)(param_1 + 0x98);
        uVar5 = FUN_00418abc(param_1,0,*param_2);
        uVar6 = FUN_00418f9c(*(undefined4 *)(param_1 + 0x10),param_2[5]);
        (*pcVar9)(param_1," > %s.%s:",uVar5,uVar6);
        FUN_00418ff4(param_1,param_2 + 8,param_3 - 8,param_2[7],0,param_2[1],param_2[6]);
        return 8;
      }
      pcVar8 = " [|sddp]";
    }
    else {
      if (cVar1 != '\x02') {
        (*pcVar9)(param_1,"%d > %d at-lap#%d %u",param_2[1],*param_2,cVar1,uVar4);
        return 3;
      }
      if (uVar4 < 0xd) {
        pcVar8 = " [|ddp %u]";
LAB_004196dc:
        (*pcVar9)(param_1,pcVar8,uVar4);
        return uVar4;
      }
      if ((0xc < uVar7) && (param_2 + 3 <= (undefined1 *)(uVar7 - 0xd))) {
        uVar2 = param_2[10];
        uVar3 = param_2[9];
        uVar5 = FUN_00418abc(param_1,CONCAT11(uVar3,uVar2),param_2[0xc]);
        uVar6 = FUN_00418f9c(*(undefined4 *)(param_1 + 0x10),param_2[0xe]);
        (*pcVar9)(param_1,"%s.%s",uVar5,uVar6);
        pcVar9 = *(code **)(param_1 + 0x98);
        uVar5 = FUN_00418abc(param_1,CONCAT11(param_2[7],param_2[8]),param_2[0xb]);
        uVar6 = FUN_00418f9c(*(undefined4 *)(param_1 + 0x10),param_2[0xd]);
        (*pcVar9)(param_1," > %s.%s:",uVar5,uVar6);
        FUN_00418ff4(param_1,param_2 + 0x10,param_3 - 0x10,param_2[0xf],CONCAT11(uVar3,uVar2),
                     param_2[0xc],param_2[0xe]);
        return 0x10;
      }
      pcVar8 = " [|ddp]";
    }
  }
  (*pcVar9)(param_1,pcVar8);
  return 0;
}

