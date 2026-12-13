// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_0010cbc4
// address: 0x10cbc4
// body: available
// range: 0x10cbc4-0x10cda3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c8094fd9840ffd1eb31bd01d20b9dcd68223f7d410e380c04741b56fd9ececb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0010cbc4(undefined8 param_1,long param_2,uint param_3)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  byte local_30;
  char local_2f;
  undefined1 uStack_28;
  byte local_27;
  ushort local_26;
  
  if (param_3 == 0) {
    return 0xfffffffb;
  }
  if ((int)param_3 < 9) {
    FUN_0010480c(param_1,1,"seek_to_next_config","short descriptor read %d/%d",param_3,9);
    return 0xffffffff;
  }
  FUN_00106344(param_2,"bbwbbbbb",&uStack_28,0);
  uVar4 = (uint)local_27;
  if (uVar4 == 2) {
    if (DAT_00123348 != 0) {
      uVar3 = 0;
      uVar4 = param_3;
      do {
        FUN_00106344(param_2 + (int)uVar3,"bb",&local_30,0);
        if ((uVar3 != 0) && (local_2f == '\x02')) {
LAB_0010cd58:
          if (local_26 == uVar3) {
            return uVar3;
          }
          FUN_0010480c(param_1,2,"seek_to_next_config",
                       "config length mismatch wTotalLength %d real %d",local_26,uVar3);
          return uVar3;
        }
        uVar4 = uVar4 - local_30;
        uVar3 = uVar3 + local_30;
        if ((int)uVar4 < 0) {
          pcVar2 = "bLength overflow by %d bytes";
          uVar4 = -uVar4;
          goto LAB_0010cce0;
        }
        if (uVar4 == 0) {
          uVar3 = param_3;
          goto LAB_0010cd58;
        }
      } while (uVar4 != 1);
      pcVar2 = "short descriptor read %d/2";
      uVar4 = 1;
LAB_0010cce0:
      pcVar1 = "seek_to_next_descriptor";
      goto LAB_0010ccec;
    }
    uVar4 = (uint)local_26;
    if (8 < uVar4) {
      if ((int)param_3 < (int)uVar4) {
        FUN_0010480c(param_1,local_27,"seek_to_next_config","short descriptor read %d/%d",param_3,
                     uVar4);
        return param_3;
      }
      return uVar4;
    }
    pcVar2 = "invalid wTotalLength %d";
  }
  else {
    pcVar2 = "descriptor is not a config desc (type 0x%02x)";
  }
  pcVar1 = "seek_to_next_config";
LAB_0010ccec:
  FUN_0010480c(param_1,1,pcVar1,pcVar2,uVar4);
  return 0xffffffff;
}

