// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0045a5b0
// address: 0x45a5b0
// body: available
// range: 0x45a5b0-0x45a717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x45a638 to 0x4231ec FUN_004231ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0045a5b0(long param_1,long param_2,char *param_3)

{
  int iVar1;
  char cVar2;
  char cVar3;
  ulong uVar4;
  undefined8 uVar5;
  code *pcVar6;
  uint uVar7;
  
  uVar7 = *(uint *)(param_2 + 0x10);
  if (uVar7 < 2) {
    (**(code **)(param_1 + 0x98))(param_1,"[|ppp]");
  }
  else {
    cVar2 = *param_3;
    iVar1 = *(int *)(param_2 + 0x14);
    if (cVar2 == -0x71) {
LAB_0045a620:
      uVar4 = FUN_004231ec(param_1,param_2,param_3);
      return uVar4;
    }
    if (cVar2 == -1) {
      pcVar6 = *(code **)(param_1 + 0x98);
      if (3 < uVar7) {
        if (*(int *)(param_1 + 4) != 0) {
          (*pcVar6)(param_1,"%02x %02x %d ",0xff,param_3[1],iVar1);
        }
        cVar2 = param_3[3];
        cVar3 = param_3[2];
        pcVar6 = *(code **)(param_1 + 0x98);
        uVar5 = FUN_0046c6ac(&USHORT_0049b308,"unknown PPP protocol (0x%04x)",CONCAT11(cVar3,cVar2))
        ;
        (*pcVar6)(param_1,&DAT_004940f3,uVar5);
        uVar7 = 4;
        FUN_004584bc(param_1,CONCAT11(cVar3,cVar2),param_3 + 4,iVar1 + -4);
        goto LAB_0045a5e4;
      }
    }
    else {
      if (cVar2 == '\x0f') goto LAB_0045a620;
      pcVar6 = *(code **)(param_1 + 0x98);
      if (3 < uVar7) {
        if (*(int *)(param_1 + 4) != 0) {
          (*pcVar6)(param_1,"%02x %02x %d ",cVar2,param_3[1],iVar1);
        }
        uVar7 = 2;
        (**(code **)(param_1 + 0x98))(param_1,"unknown addr %02x; ctrl %02x",param_3[2],param_3[3]);
        goto LAB_0045a5e4;
      }
    }
    (*pcVar6)(param_1,"[|ppp]");
  }
LAB_0045a5e4:
  return (ulong)uVar7;
}

