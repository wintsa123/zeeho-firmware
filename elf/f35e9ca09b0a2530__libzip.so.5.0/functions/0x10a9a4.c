// 功能：功能未能确认；可见对 zip_source_make_command_bitmap、zip_stat_init 的调用。
// rea decompile_all
// name: zip_open_from_source
// address: 0x10a9a4
// body: available
// range: 0x10a9a4-0x10ab87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long zip_open_from_source(long param_1,uint param_2,undefined8 param_3)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_40 [64];
  
  if ((int)param_2 < 0 || param_1 == 0) {
    uVar4 = 0x12;
  }
  else {
    uVar2 = FUN_0010ddcc();
    if (DAT_00121400 == 0xffffffffffffffff) {
      DAT_00121400 = zip_source_make_command_bitmap(0,1,2,6,7,3,0xffffffff);
      DAT_00121408 = zip_source_make_command_bitmap(8,9,10,0xc,0xd,0xf,0xffffffff);
    }
    if ((DAT_00121400 & (uVar2 ^ 0xffffffffffffffff)) == 0) {
      if ((DAT_00121408 & (uVar2 ^ 0xffffffffffffffff)) != 0) {
        param_2 = param_2 | 0x10;
      }
      if ((param_2 & 0x18) == 0x18) {
        uVar4 = 0x19;
      }
      else {
        zip_stat_init(auStack_40);
        iVar1 = zip_source_stat(param_1,auStack_40);
        if (iVar1 == 0) {
          if ((param_2 >> 1 & 1) == 0) {
            iVar1 = zip_source_open(param_1);
            if (iVar1 < 0) {
              FUN_00106be0(param_3,param_1);
              return 0;
            }
            if ((param_2 >> 3 & 1) == 0) {
              lVar3 = FUN_00109eec(param_1,param_2,param_3);
            }
            else {
              lVar3 = FUN_00109c50();
            }
            if (lVar3 == 0) {
              zip_source_close(param_1);
              return 0;
            }
            return lVar3;
          }
          uVar4 = 10;
        }
        else {
          uVar4 = zip_source_error(param_1);
          iVar1 = zip_error_code_zip();
          if ((iVar1 != 5) || (iVar1 = zip_error_code_system(uVar4), iVar1 != 2)) {
            FUN_00106b78(param_3,uVar4);
            return 0;
          }
          if ((param_2 & 1) != 0) {
            lVar3 = FUN_00109c50(param_1,param_2,param_3);
            return lVar3;
          }
          uVar4 = 9;
        }
      }
    }
    else {
      uVar4 = 0x1c;
    }
  }
  zip_error_set(param_3,uVar4,0);
  return 0;
}

