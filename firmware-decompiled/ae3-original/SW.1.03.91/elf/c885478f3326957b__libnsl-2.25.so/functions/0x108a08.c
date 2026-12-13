// 功能：功能未能确认；可见对 __nisbind_next、__nisbind_connect 的调用。
// rea decompile_all
// name: FUN_00108a08
// address: 0x108a08
// body: available
// range: 0x108a08-0x108b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00108a08(long *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
            uint *param_6,uint param_7,long param_8)

{
  int iVar1;
  uint uVar2;
  
  do {
    while (iVar1 = (*(code *)**(undefined8 **)(*param_1 + 8))
                             (*param_1,param_2,param_3,param_4,param_5,param_6,10,0), iVar1 != 0) {
      if ((param_7 & 4) == 0) {
        return 0x1c;
      }
    }
    if (param_2 < 0xb) {
      if (5 < param_2) goto LAB_00108b44;
      if (param_2 == 0) {
        return 0;
      }
      if (param_2 < 5) goto LAB_00108b44;
      uVar2 = *param_6;
      if (param_8 != 0 && uVar2 == 0x13) {
        FUN_0010e360(param_1,param_6 + 6,param_8);
        return 0;
      }
    }
    else {
      if (param_2 != 0xc) {
        if (param_2 < 0xc) {
          return 0;
        }
        if (1 < param_2 - 0xf) {
          return 0;
        }
      }
LAB_00108b44:
      uVar2 = *param_6;
    }
    if ((uVar2 & 0xfffffffb) != 8 && uVar2 != 0x14) {
      return 0;
    }
    iVar1 = __nisbind_next(param_1);
    while( true ) {
      if (iVar1 != 0) {
        return 0;
      }
      iVar1 = __nisbind_connect(param_1);
      if (iVar1 == 0) break;
      iVar1 = __nisbind_next(param_1);
    }
  } while( true );
}

