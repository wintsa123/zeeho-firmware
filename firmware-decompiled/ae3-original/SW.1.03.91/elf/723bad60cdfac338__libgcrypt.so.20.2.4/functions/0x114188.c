// 功能：功能未能确认；可见对 syslog 的调用。
// rea decompile_all
// name: FUN_00114188
// address: 0x114188
// body: available
// range: 0x114188-0x1142ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1142e8 to 0x10bb30 <EXTERNAL>::syslog (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00114188(int param_1)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  
  uVar2 = param_1 - 4;
  FUN_00113e30();
  uVar4 = DAT_001aa76c;
  puVar7 = &DAT_001aa000;
  switch(DAT_001aa76c) {
  case 0:
    bVar5 = true;
    if (1 < uVar2) {
      bVar5 = param_1 == 1;
    }
    break;
  case 1:
    goto switchD_001141d0_caseD_1;
  case 2:
    uVar3 = param_1 - 3;
    goto LAB_00114260;
  case 3:
    uVar3 = uVar2;
    if (param_1 == 2) goto LAB_00114264;
LAB_00114260:
    if (2 < uVar3) goto switchD_001141d0_default;
    goto LAB_00114264;
  case 4:
    if (uVar2 < 3) goto LAB_00114264;
    bVar5 = param_1 == 2;
    break;
  case 5:
    bVar5 = param_1 == 6;
    break;
  default:
    goto switchD_001141d0_default;
  }
  do {
    if (bVar5) {
LAB_00114264:
      *(int *)(puVar7 + 0x76c) = param_1;
      FUN_00113e90();
      iVar6 = FUN_0010db20(2);
      if (iVar6 == 0) {
LAB_001142ac:
        if (uVar2 < 2) {
          auVar10 = FUN_00113db0(uVar4);
          FUN_00113db0(param_1,auVar10._8_8_,auVar10._0_8_);
          syslog(0xc,"Libgcrypt notice: state transition %s => %s");
          return;
        }
        return;
      }
      bVar5 = true;
    }
    else {
switchD_001141d0_default:
      bVar5 = false;
      FUN_00113e90();
    }
    uVar8 = FUN_00113db0(uVar4);
    uVar9 = FUN_00113db0(param_1);
    pcVar1 = "granted";
    if (!bVar5) {
      pcVar1 = "denied";
    }
    FUN_0010dd60("libgcrypt state transition %s => %s %s\n",uVar8,uVar9,pcVar1);
    if (bVar5) goto LAB_001142ac;
    syslog(0xb,"Libgcrypt error: invalid state transition %s => %s",uVar8,uVar9);
    puVar7 = (undefined *)FUN_00114164();
switchD_001141d0_caseD_1:
    bVar5 = uVar2 < 2 || param_1 == 2;
  } while( true );
}

