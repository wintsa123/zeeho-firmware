// 功能：功能未能确认；可见对 fputs、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_0010f900
// address: 0x10f900
// body: available
// range: 0x10f900-0x10fa97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0010f900(FILE *param_1,byte *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  ushort **ppuVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte local_18 [24];
  
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  local_18[4] = 0;
  local_18[5] = 0;
  local_18[6] = 0;
  local_18[7] = 0;
  local_18[8] = 0;
  local_18[9] = 0;
  local_18[10] = 0;
  local_18[0xb] = 0;
  local_18[0xc] = 0;
  local_18[0xd] = 0;
  local_18[0xe] = 0;
  local_18[0xf] = 0;
  local_18[0x10] = 0;
  local_18[0x11] = 0;
  local_18[0x12] = 0;
  local_18[0x13] = 0;
  local_18[0x14] = 0;
  FUN_0010f8b0(param_1,param_4);
  fputs("    ",param_1);
  iVar1 = (8 - param_4) * 2;
  iVar4 = 0x1175d0;
  iVar6 = 0;
  iVar7 = 0;
  for (pbVar8 = param_2; iVar2 = (int)pbVar8 - (int)param_2, iVar2 < param_3; pbVar8 = pbVar8 + 1) {
    bVar3 = *pbVar8;
    fprintf(param_1,"%02x ",(uint)bVar3);
    ppuVar5 = __ctype_b_loc();
    iVar6 = iVar6 + 1;
    iVar4 = 0x2e;
    if (((*ppuVar5)[(uint)bVar3] & 0x4000) == 0) {
      bVar3 = 0x2e;
    }
    local_18[iVar7] = bVar3;
    if (iVar6 < iVar1) {
      iVar7 = iVar7 + 1;
    }
    else {
      fprintf(param_1,"%s\n",(char *)local_18);
      iVar4 = param_3 + -1;
      if (iVar2 < iVar4) {
        FUN_0010f8b0(param_1,param_4);
        iVar4 = fputs("    ",param_1);
      }
      local_18[0] = 0;
      local_18[1] = 0;
      local_18[2] = 0;
      local_18[3] = 0;
      local_18[4] = 0;
      local_18[5] = 0;
      local_18[6] = 0;
      local_18[7] = 0;
      local_18[8] = 0;
      local_18[9] = 0;
      local_18[10] = 0;
      local_18[0xb] = 0;
      local_18[0xc] = 0;
      local_18[0xd] = 0;
      local_18[0xe] = 0;
      local_18[0xf] = 0;
      iVar6 = 0;
      iVar7 = 0;
      local_18[0x10] = 0;
      local_18[0x11] = 0;
      local_18[0x12] = 0;
      local_18[0x13] = 0;
      local_18[0x14] = 0;
    }
  }
  if (iVar6 != 0) {
    for (iVar7 = 0; iVar7 < iVar1 - iVar6; iVar7 = iVar7 + 1) {
      fputs("   ",param_1);
    }
    iVar4 = fprintf(param_1,"%s\n",(char *)local_18);
  }
  return iVar4;
}

