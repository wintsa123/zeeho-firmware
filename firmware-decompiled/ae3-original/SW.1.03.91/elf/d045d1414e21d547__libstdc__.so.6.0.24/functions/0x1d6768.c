// 功能：功能未能确认；可见对 sprintf 的调用。
// rea decompile_all
// name: FUN_001d6768
// address: 0x1d6768
// body: available
// range: 0x1d6768-0x1d6a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d6768(undefined8 param_1,int *param_2)

{
  int iVar1;
  char acStack_a0 [132];
  int local_1c;
  int *local_18;
  int *local_10;
  undefined4 local_4;
  
  local_4 = 0x80;
  local_18 = param_2 + 2;
  iVar1 = *param_2;
  local_10 = local_18;
  if (iVar1 == 2) {
    FUN_001d7568(param_1,"sequence ");
    FUN_001d6680(param_1,local_10);
    if (*(long *)(local_10 + 2) != 0) {
      FUN_001d7594(param_1,&DAT_0025d560);
    }
    FUN_001d7594(param_1,&DAT_0025d5f0);
  }
  else if (iVar1 < 3) {
    if (iVar1 == 1) {
      FUN_001d7568(param_1,"iterator ");
      FUN_001d6680(param_1,local_18);
      if (*(long *)(local_18 + 2) != 0) {
        if (local_18[6] != 0) {
          FUN_001d7594(param_1,&DAT_0025d590);
          FUN_001d6110(param_1,param_2,"constness");
          FUN_001d75c0(param_1," iterator)");
        }
        FUN_001d7594(param_1,&DAT_0025d560);
      }
      if (local_18[7] != 0) {
        FUN_001d75c0(param_1,"  state = ");
        FUN_001d6110(param_1,param_2,"state");
        FUN_001d7594(param_1,&DAT_0025d560);
      }
      if (*(long *)(local_18 + 8) != 0) {
        FUN_001d75ec(param_1,"  references sequence ");
        if (*(long *)(local_18 + 10) != 0) {
          FUN_001d7618(param_1,"with type \'");
          FUN_001d6110(param_1,param_2,"seq_type");
          FUN_001d7594(param_1,&DAT_0025d5e0);
        }
        local_1c = sprintf(acStack_a0,"@ 0x%p\n",*(void **)(local_18 + 8));
        FUN_001d5d34(param_1,acStack_a0,(long)local_1c);
      }
      FUN_001d7594(param_1,&DAT_0025d5f0);
    }
  }
  else if (iVar1 == 5) {
    FUN_001d7568(param_1,"instance ");
    FUN_001d6680(param_1,local_10);
    if (*(long *)(local_10 + 2) != 0) {
      FUN_001d7594(param_1,&DAT_0025d560);
    }
    FUN_001d7594(param_1,&DAT_0025d5f0);
  }
  else if (iVar1 == 6) {
    FUN_001d7644(param_1,"iterator::value_type ");
    FUN_001d65ac(param_1,local_10);
    FUN_001d7594(param_1,&DAT_0025d5f0);
  }
  return;
}

