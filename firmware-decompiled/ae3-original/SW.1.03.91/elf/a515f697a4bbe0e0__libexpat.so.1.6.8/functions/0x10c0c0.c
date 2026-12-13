// 功能：功能未能确认；通过 param_1 + 0x1c0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0010c0c0
// address: 0x10c0c0
// body: available
// range: 0x10c0c0-0x10c243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0010c0c0(long param_1,char *param_2,long param_3,long *param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  long lVar4;
  byte *pbVar5;
  
  if (param_3 - (long)param_2 < 1) {
    return 0xffffffff;
  }
  if (*param_2 != '-') {
    *param_4 = (long)param_2;
    return 0;
  }
  pbVar5 = (byte *)(param_2 + 1);
  do {
    lVar4 = param_3 - (long)pbVar5;
    if (lVar4 < 1) {
      return 0xffffffff;
    }
    bVar1 = *(byte *)(param_1 + (ulong)*pbVar5 + 0x88);
    if (bVar1 == 6) {
      if (lVar4 < 3) {
        return 0xfffffffe;
      }
      iVar2 = (**(code **)(param_1 + 0x1c0))(param_1,pbVar5);
      if (iVar2 != 0) goto LAB_0010c1cc;
      pbVar3 = pbVar5 + 3;
    }
    else if (bVar1 < 7) {
      if (bVar1 < 2) goto LAB_0010c1cc;
      if (bVar1 == 5) {
        if (lVar4 == 1) {
          return 0xfffffffe;
        }
        iVar2 = (**(code **)(param_1 + 0x1b8))(param_1,pbVar5);
        if (iVar2 != 0) goto LAB_0010c1cc;
        pbVar3 = pbVar5 + 2;
      }
      else {
LAB_0010c154:
        pbVar3 = pbVar5 + 1;
      }
    }
    else {
      if (bVar1 == 8) {
LAB_0010c1cc:
        *param_4 = (long)pbVar5;
        return 0;
      }
      if (bVar1 < 8) {
        if (lVar4 < 4) {
          return 0xfffffffe;
        }
        iVar2 = (**(code **)(param_1 + 0x1c8))(param_1,pbVar5);
        if (iVar2 != 0) goto LAB_0010c1cc;
        pbVar3 = pbVar5 + 4;
      }
      else {
        if (bVar1 != 0x1b) goto LAB_0010c154;
        pbVar3 = pbVar5 + 1;
        if (param_3 - (long)pbVar3 < 1) {
          return 0xffffffff;
        }
        if (pbVar5[1] == 0x2d) {
          if (param_3 - (long)(pbVar5 + 2) < 1) {
            return 0xffffffff;
          }
          if (pbVar5[2] == 0x3e) {
            *param_4 = (long)(pbVar5 + 3);
            return 0xd;
          }
          *param_4 = (long)(pbVar5 + 2);
          return 0;
        }
      }
    }
    pbVar5 = pbVar3;
  } while( true );
}

