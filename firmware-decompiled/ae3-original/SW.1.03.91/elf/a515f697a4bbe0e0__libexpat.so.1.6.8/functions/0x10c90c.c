// 功能：功能未能确认；根据 bVar1 分派处理分支。
// rea decompile_all
// name: FUN_0010c90c
// address: 0x10c90c
// body: available
// range: 0x10c90c-0x10ca67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0010c90c(uint param_1,long param_2,byte *param_3,long param_4,long *param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  byte *pbVar5;
  
  do {
    lVar4 = param_4 - (long)param_3;
    if (lVar4 < 1) {
      return 0xffffffff;
    }
    bVar1 = *(byte *)(param_2 + (ulong)*param_3 + 0x88);
    if (bVar1 < 0xe) {
      switch(bVar1) {
      case 0:
      case 1:
      case 8:
switchD_0010c970_caseD_0:
        *param_5 = (long)param_3;
        return 0;
      default:
        goto switchD_0010c970_caseD_2;
      case 5:
        if (lVar4 == 1) {
          return 0xfffffffe;
        }
        iVar2 = (**(code **)(param_2 + 0x1b8))(param_2,param_3);
        if (iVar2 != 0) goto switchD_0010c970_caseD_0;
        pbVar5 = param_3 + 2;
        break;
      case 6:
        if (lVar4 < 3) {
          return 0xfffffffe;
        }
        iVar2 = (**(code **)(param_2 + 0x1c0))(param_2,param_3);
        if (iVar2 != 0) goto switchD_0010c970_caseD_0;
        pbVar5 = param_3 + 3;
        break;
      case 7:
        if (lVar4 < 4) {
          return 0xfffffffe;
        }
        iVar2 = (**(code **)(param_2 + 0x1c8))(param_2,param_3);
        if (iVar2 != 0) goto switchD_0010c970_caseD_0;
        pbVar5 = param_3 + 4;
        break;
      case 0xc:
      case 0xd:
        pbVar5 = param_3 + 1;
        if (bVar1 == param_1) {
          if (param_4 - (long)pbVar5 < 1) {
            return 0xffffffe5;
          }
          *param_5 = (long)pbVar5;
          bVar1 = *(byte *)(param_2 + (ulong)param_3[1] + 0x88);
          if (0x1e < bVar1) {
            return 0;
          }
          uVar3 = 0;
          if ((1L << ((ulong)bVar1 & 0x3f) & 0x40300e00U) != 0) {
            uVar3 = 0x1b;
          }
          return uVar3;
        }
      }
    }
    else {
switchD_0010c970_caseD_2:
      pbVar5 = param_3 + 1;
    }
    param_3 = pbVar5;
  } while( true );
}

