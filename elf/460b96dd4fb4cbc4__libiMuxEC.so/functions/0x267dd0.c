// 功能：功能未能确认；可见对 __isoc99_sscanf 的调用。
// rea decompile_all
// name: FUN_00267dd0
// address: 0x267dd0
// body: available
// range: 0x267dd0-0x267f73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00267dd0(byte *param_1,int param_2,long param_3)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  byte *pbVar10;
  byte *pbVar9;
  uint local_10;
  uint local_c;
  uint local_8;
  uint local_4;
  
  iVar2 = *(int *)(param_3 + 0x10);
  if (iVar2 == 0x10) {
    return 0;
  }
  if (param_2 == 0) {
    if (*(int *)(param_3 + 0x14) == -1) {
      *(int *)(param_3 + 0x14) = iVar2;
    }
    else if (iVar2 != *(int *)(param_3 + 0x14)) {
      return 0;
    }
    *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + 1;
    return 1;
  }
  if (param_2 < 5) {
    uVar6 = 0;
    pbVar10 = param_1;
    do {
      pbVar9 = pbVar10 + 1;
      bVar3 = *pbVar10;
      uVar4 = uVar6 << 4;
      uVar7 = bVar3 - 0x30;
      uVar6 = uVar7 | uVar4;
      if (9 < (uVar7 & 0xff)) {
        uVar7 = (uint)bVar3;
        uVar6 = uVar7 - 0x57 | uVar4;
        if ((bVar3 - 0x41 & 0xff) < 6) {
          uVar6 = uVar7 - 0x37 | uVar4;
        }
        else if (5 < (uVar7 - 0x61 & 0xff)) {
          return 0;
        }
      }
      pbVar10 = pbVar9;
    } while (pbVar9 != param_1 + (ulong)(param_2 - 1) + 1);
    *(char *)(param_3 + iVar2) = (char)(uVar6 >> 8);
    uVar8 = 1;
    *(char *)(param_3 + iVar2 + 1) = (char)uVar6;
    *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 2;
  }
  else {
    uVar8 = 0;
    if ((iVar2 < 0xd) && (param_1[param_2] == 0)) {
      iVar5 = __isoc99_sscanf(param_1,"%d.%d.%d.%d",&local_10,&local_c,&local_8,&local_4);
      if (iVar5 != 4) {
        return 0;
      }
      if (0xff < local_10) {
        return 0;
      }
      if (0xff < local_c) {
        return 0;
      }
      if (0xff < local_8) {
        return 0;
      }
      if (0xff < local_4) {
        return 0;
      }
      lVar1 = param_3 + iVar2;
      *(char *)(param_3 + iVar2) = (char)local_10;
      uVar8 = 1;
      *(char *)(lVar1 + 1) = (char)local_c;
      *(char *)(lVar1 + 2) = (char)local_8;
      *(char *)(lVar1 + 3) = (char)local_4;
      *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 4;
    }
  }
  return uVar8;
}

