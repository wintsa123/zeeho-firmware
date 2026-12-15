// 功能：功能未能确认；可见对 builtin_strncpy、strchr 的调用。
// rea decompile_all
// name: FUN_0011d2a4
// address: 0x11d2a4
// body: available
// range: 0x11d2a4-0x11d3ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_0011d2a4(undefined8 param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint local_20;
  uint local_1c;
  char local_18 [24];
  
  local_20 = param_2 & 0xffffff00;
  local_1c = param_2 >> 8 & 0xff;
  pbVar4 = (byte *)FUN_0011d130(param_1,&local_20);
  builtin_strncpy(local_18,"0123456789abcdef",0x11);
  pbVar8 = pbVar4 + 1;
  uVar6 = (uint)*pbVar4;
  if (*pbVar4 != 0x5c) goto LAB_0011d344;
  bVar2 = pbVar4[1];
  uVar6 = (uint)bVar2;
  if (bVar2 == 0x55) {
    pbVar8 = pbVar4 + 2;
    uVar7 = 0x10;
    iVar3 = 8;
LAB_0011d38c:
    pbVar4 = pbVar8 + iVar3;
    uVar6 = 0;
    while (pbVar8 != pbVar4) {
      pbVar9 = pbVar8 + 1;
      uVar6 = uVar6 * uVar7;
      pcVar5 = strchr(local_18,(uint)*pbVar8);
      uVar1 = 0xffffffff;
      if (pcVar5 != (char *)0x0) {
        uVar1 = (int)pcVar5 - (int)local_18;
      }
      pbVar8 = pbVar9;
      if (uVar1 < uVar7) {
        uVar6 = uVar6 + uVar1;
      }
    }
  }
  else {
    uVar7 = (uint)bVar2;
    if (bVar2 < 0x56) {
      if (uVar7 - 0x30 < 4) {
        uVar7 = 8;
        iVar3 = 3;
        goto LAB_0011d38c;
      }
    }
    else if (uVar7 == 0x73) {
      pbVar8 = pbVar4 + 2;
    }
    else {
      if (uVar7 == 0x75) {
        pbVar8 = pbVar4 + 2;
        uVar7 = 0x10;
        iVar3 = 4;
        goto LAB_0011d38c;
      }
      if (uVar7 == 0x5c) {
        pbVar8 = pbVar4 + 2;
        goto LAB_0011d344;
      }
    }
    uVar6 = 0x20;
  }
LAB_0011d344:
  *param_3 = (local_1c & 0xff) << 8 | local_20 | uVar6 & 0xff;
  return pbVar8;
}

