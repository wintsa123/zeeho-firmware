// 功能：功能未能确认；检查条件 *param_6 == 0。
// rea decompile_all
// name: FUN_0015dab8
// address: 0x15dab8
// body: available
// range: 0x15dab8-0x15ddc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_0015dab8(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5,
                   int *param_6)

{
  int iVar1;
  int iVar2;
  void *local_8;
  
  iVar2 = FUN_0015e040(param_1,param_1,param_1 + 1,param_1 + 2);
  *param_6 = iVar2;
  if (*param_6 == 0) {
    local_8 = (void *)0x0;
  }
  else if (param_1[1] < 0x1000001) {
    if (*param_1 < 0x1000001) {
      *param_2 = *param_1;
      *param_3 = param_1[1];
      if (param_4 != (uint *)0x0) {
        *param_4 = param_1[2];
      }
      iVar1 = *param_6;
      iVar2 = iVar1 + 7;
      if (-1 < iVar1) {
        iVar2 = iVar1;
      }
      iVar2 = FUN_00148704(param_1[2],*param_1,param_1[1],iVar2 >> 3,0);
      if (iVar2 == 0) {
        FUN_00148530("too large");
        local_8 = (void *)0x0;
      }
      else {
        iVar1 = *param_6;
        iVar2 = iVar1 + 7;
        if (-1 < iVar1) {
          iVar2 = iVar1;
        }
        local_8 = (void *)FUN_0014888c(param_1[2],*param_1,param_1[1],iVar2 >> 3,0);
        if (local_8 == (void *)0x0) {
          FUN_00148530("outofmem");
          local_8 = (void *)0x0;
        }
        else {
          iVar1 = *param_6;
          iVar2 = iVar1 + 7;
          if (-1 < iVar1) {
            iVar2 = iVar1;
          }
          iVar2 = FUN_0014a0e0(param_1,local_8,param_1[2] * *param_1 * param_1[1] * (iVar2 >> 3));
          if (iVar2 == 0) {
            free(local_8);
            FUN_00148530("bad PNM");
            local_8 = (void *)0x0;
          }
          else if ((param_5 != 0) && (param_5 != param_1[2])) {
            if (*param_6 == 0x10) {
              local_8 = (void *)FUN_0014abb8(local_8,param_1[2],param_5,*param_1,param_1[1]);
            }
            else {
              local_8 = (void *)FUN_0014a36c(local_8,param_1[2],param_5,*param_1,param_1[1]);
            }
            if (local_8 == (void *)0x0) {
              return (void *)0x0;
            }
          }
        }
      }
    }
    else {
      FUN_00148530("too large");
      local_8 = (void *)0x0;
    }
  }
  else {
    FUN_00148530("too large");
    local_8 = (void *)0x0;
  }
  return local_8;
}

