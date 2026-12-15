// 功能：功能未能确认；可见对 FT_Stream_OpenGzip、FT_Stream_OpenLZW 的调用。
// rea decompile_all
// name: FUN_00136370
// address: 0x136370
// body: available
// range: 0x136370-0x13655b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00136370(undefined8 param_1,long param_2,uint param_3)

{
  long lVar1;
  char *__s1;
  byte *pbVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  long local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar4 = FUN_00135234(param_1,param_2,(long)(int)param_3);
  if (iVar4 != 0) {
    FUN_00134ec8(param_2);
    lVar1 = param_2 + 0xf8;
    uVar5 = FT_Stream_OpenGzip(lVar1,param_1);
    if (((uVar5 & 0xff) == 7) ||
       ((uVar5 != 0 &&
        ((uVar5 = FT_Stream_OpenLZW(lVar1,param_1), (uVar5 & 0xff) == 7 || (uVar5 != 0)))))) {
LAB_001363f4:
      FUN_00134ec8(param_2);
      return 2;
    }
    *(long *)(param_2 + 0xc0) = lVar1;
    *(undefined8 *)(param_2 + 0x148) = param_1;
    iVar4 = FUN_00135234(lVar1,param_2,(long)(int)param_3);
    if (iVar4 != 0) goto LAB_001363f4;
  }
  if ((int)param_3 < 0) {
    return 0;
  }
  if ((param_3 != 0) && ((param_3 & 0xffff) != 0)) {
    FUN_00134ec8(param_2);
    return 6;
  }
  __s1 = *(char **)(param_2 + 0x150);
  pbVar2 = *(byte **)(param_2 + 0x158);
  if ((((pbVar2 != (byte *)0x0 && __s1 != (char *)0x0) && ((*pbVar2 & 0xdf) == 0x49)) &&
      ((pbVar2[1] & 0xdf) == 0x53)) && ((pbVar2[2] & 0xdf) == 0x4f)) {
    pbVar2 = pbVar2 + 3;
    iVar4 = strcmp((char *)pbVar2,"10646");
    if ((iVar4 == 0) ||
       ((iVar4 = strcmp((char *)pbVar2,"8859"), iVar4 == 0 && (iVar4 = strcmp(__s1,"1"), iVar4 == 0)
        ))) {
      bVar3 = true;
      goto LAB_00136508;
    }
    iVar4 = strcmp((char *)pbVar2,"646.1991");
    if (iVar4 == 0) {
      iVar4 = strcmp(__s1,"IRV");
      bVar3 = iVar4 == 0;
      goto LAB_00136508;
    }
  }
  bVar3 = false;
LAB_00136508:
  local_8 = 0;
  local_4 = 0;
  if (bVar3) {
    local_8 = 0x756e6963;
    local_4 = 0x10003;
  }
  local_10 = param_2;
  uVar6 = FUN_00127e08(&DAT_001b5a08,0,&local_10,0);
  return uVar6;
}

