// 功能：功能未能确认；检查 uVar6 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0013e478
// address: 0x13e478
// body: available
// range: 0x13e478-0x13e5df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013e478(long param_1,long param_2,char *param_3,uint param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_10;
  int iStack_c;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 0 || (int)param_4 < 0x100) {
    return 0;
  }
  bVar4 = false;
  bVar3 = false;
  uVar6 = 0;
  iVar8 = 0;
  local_10 = 0;
  iVar9 = 0;
  iVar7 = 0;
  bVar2 = false;
  do {
    if ((uVar6 & 3) == 0) {
      if ((param_3[uVar6] == '\0') && (param_3[uVar6 + 1] != '\0')) {
        iVar7 = iVar7 + 4;
        bVar2 = true;
      }
      cVar1 = param_3[3];
      if ((param_3[2] != '\0') && (cVar1 == '\0')) {
        iVar7 = iVar7 + 4;
        bVar2 = true;
      }
      if (*param_3 != '\0') {
        if ((byte)(cVar1 + 0xbcU) < 7) {
          iVar9 = iVar9 + 4;
          bVar3 = true;
        }
        else if (cVar1 == '\0') goto LAB_0013e540;
        if ((byte)(*param_3 + 0xbcU) < 7) {
          iVar8 = iVar8 + 4;
          bVar4 = true;
        }
      }
    }
LAB_0013e540:
    uVar6 = uVar6 + 1;
    if ((int)(param_4 & 0xfffffffc) <= (int)uVar6) {
      iVar5 = 0;
      if (bVar2) {
        iVar5 = iVar7;
      }
      if (bVar3) {
        local_10 = iVar9;
      }
      iStack_c = 0;
      if (bVar4) {
        iStack_c = iVar8;
      }
      FUN_0012b2d0(param_1,
                   "audio_detect :\n    le_float     : %d\n    be_float     : %d\n    le_int_24_32 : %d\n    be_int_24_32 : %d\n"
                   ,local_10,iStack_c,iVar5,0);
      if (*(int *)(param_2 + 4) == 0x10000000) {
        iVar7 = (int)(param_4 * 3) >> 2;
        if (iVar7 < local_10) {
          return 6;
        }
        if (iVar7 < iVar5) {
          return 4;
        }
      }
      return 0;
    }
  } while( true );
}

