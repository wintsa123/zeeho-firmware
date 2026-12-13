// 功能：功能未能确认；函数体调用了 FUN_0044fdbc、FUN_0044e434。
// rea decompile_all
// name: FUN_0045e630
// address: 0x45e630
// body: available
// range: 0x45e630-0x45e8eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 06523fadf848bd10ee81bf9c18cbee1a6cf97194f6ecd7ac6172406add12adca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0045e630(undefined8 param_1,int *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int local_4;
  
  FUN_0044fdbc(param_1);
  bVar1 = FUN_0044fdbc(param_1);
  if (1 < bVar1) {
    FUN_0044e434(param_1);
    return 0;
  }
  cVar2 = FUN_0044fdbc(param_1);
  if (bVar1 == 1) {
    if ((cVar2 != '\x01') && (cVar2 != '\t')) {
      FUN_0044e434(param_1);
      return 0;
    }
    FUN_0044fec4(param_1,4);
    cVar3 = FUN_0044fdbc(param_1);
    if (((cVar3 != '\b') && (cVar3 != '\x0f')) &&
       ((cVar3 != '\x10' && ((cVar3 != '\x18' && (cVar3 != ' ')))))) {
      FUN_0044e434(param_1);
      return 0;
    }
    FUN_0044fec4(param_1,4);
  }
  else {
    if ((((cVar2 != '\x02') && (cVar2 != '\x03')) && (cVar2 != '\n')) && (cVar2 != '\v')) {
      FUN_0044e434(param_1);
      return 0;
    }
    FUN_0044fec4(param_1,9);
    cVar3 = '\0';
  }
  iVar5 = FUN_00450168(param_1);
  if (iVar5 < 1) {
    FUN_0044e434(param_1);
    uVar7 = 0;
  }
  else {
    iVar6 = FUN_00450168(param_1);
    if (iVar6 < 1) {
      FUN_0044e434(param_1);
      uVar7 = 0;
    }
    else {
      cVar4 = FUN_0044fdbc(param_1);
      FUN_0044fdbc(param_1);
      if (cVar3 == '\0') {
        if ((cVar2 == '\x03') || (cVar2 == '\v')) {
          uVar7 = 1;
        }
        else {
          uVar7 = 0;
        }
        local_4 = FUN_0045e570(cVar4,uVar7,0);
      }
      else {
        if ((cVar4 != '\b') && (cVar4 != '\x10')) {
          FUN_0044e434(param_1);
          return 0;
        }
        local_4 = FUN_0045e570(cVar3,0,0);
      }
      if (local_4 == 0) {
        FUN_0044e434(param_1);
        uVar7 = 0;
      }
      else {
        if (param_2 != (int *)0x0) {
          *param_2 = iVar5;
        }
        if (param_3 != (int *)0x0) {
          *param_3 = iVar6;
        }
        if (param_4 != (int *)0x0) {
          *param_4 = local_4;
        }
        uVar7 = 1;
      }
    }
  }
  return uVar7;
}

