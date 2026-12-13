// 功能：功能未能确认；根据 (uint)bVar7 分派处理分支。
// rea decompile_all
// name: FUN_00469dd4
// address: 0x469dd4
// body: available
// range: 0x469dd4-0x469fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x469efc to 0x434280 FUN_00434280 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x469f1c to 0x435310 FUN_00435310 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x469f4c to 0x42a408 FUN_0042a408 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x469f6c to 0x44c3b4 FUN_0044c3b4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x469f8c to 0x448e1c FUN_00448e1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00469dd4(long param_1,undefined1 *param_2,uint param_3)

{
  undefined1 *puVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined1 uVar6;
  byte bVar7;
  undefined8 uVar8;
  code *pcVar9;
  
  if (((param_3 < 8) || (*(ulong *)(param_1 + 0x80) < 8)) ||
     ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 8) < param_2)) {
                    /* WARNING: Could not recover jumptable at 0x00469fe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,&UNK_004a9ea8);
    return;
  }
  bVar3 = param_2[5];
  bVar4 = param_2[4];
  puVar1 = param_2 + 8;
  bVar5 = param_2[6];
  uVar6 = *param_2;
  bVar7 = param_2[3];
  (**(code **)(param_1 + 0x98))(param_1,"VXLAN-GPE, ");
  pcVar9 = *(code **)(param_1 + 0x98);
  uVar8 = FUN_0046c6d8(&DAT_004a9e68,"none",uVar6);
  (*pcVar9)(param_1,"flags [%s], ",uVar8);
  (**(code **)(param_1 + 0x98))
            (param_1,"vni %u",(uint)bVar3 << 8 | (uint)bVar4 << 0x10 | (uint)bVar5);
  pcVar2 = ": ";
  if (*(int *)(param_1 + 0x28) != 0) {
    pcVar2 = "\n    ";
  }
  (**(code **)(param_1 + 0x98))(param_1,pcVar2);
  if (4 < bVar7 - 1) {
                    /* WARNING: Could not recover jumptable at 0x00469fb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x98))(param_1,"ERROR: unknown-next-protocol");
    return;
  }
  switch((uint)bVar7) {
  case 1:
    FUN_00434280(param_1,puVar1);
    return;
  case 2:
    FUN_00435310(param_1,puVar1);
    return;
  case 3:
    FUN_0042a408(param_1,puVar1,param_3 - 8,(int)*(undefined8 *)(param_1 + 0x80) - (int)puVar1,0,0);
    return;
  case 4:
    FUN_0044c3b4(param_1,puVar1);
    return;
  case 5:
    FUN_00448e1c(param_1,puVar1,param_3 - 8);
    return;
  }
}

