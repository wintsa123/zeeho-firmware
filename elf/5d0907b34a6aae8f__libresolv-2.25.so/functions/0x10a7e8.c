// 功能：功能未能确认；可见对 __ctype_b_loc、__ctype_tolower_loc 的调用。
// rea decompile_all
// name: ns_format_ttl
// address: 0x10a7e8
// body: available
// range: 0x10a7e8-0x10aa0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ns_format_ttl(u_long param_1,char *param_2,size_t param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  ushort **ppuVar4;
  __int32_t **pp_Var5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  size_t local_10;
  char *local_8;
  
  uVar10 = param_1 % 0x3c;
  uVar8 = (param_1 / 0x15180) % 7;
  uVar9 = (param_1 / 0xe10) % 0x18;
  uVar6 = (param_1 / 0x3c) % 0x3c;
  uVar11 = 0;
  iVar2 = (int)(param_1 / 0x93a80);
  local_10 = param_3;
  local_8 = param_2;
  if (iVar2 == 0) {
LAB_0010a8d4:
    if (uVar8 != 0) {
      iVar3 = FUN_0010a760(uVar8,0x44,&local_8,&local_10);
      if (iVar3 < 0) goto LAB_0010a998;
      uVar11 = uVar11 + 1;
    }
    if (uVar9 != 0) {
      iVar3 = FUN_0010a760(uVar9,0x48,&local_8,&local_10);
      if (iVar3 < 0) goto LAB_0010a998;
      uVar11 = uVar11 + 1;
    }
    if (uVar6 == 0) {
      if ((uVar10 != 0) || (((int)uVar9 == 0 && (int)uVar8 == 0) && iVar2 == 0)) {
LAB_0010a8f8:
        iVar2 = FUN_0010a760(uVar10,0x53,&local_8,&local_10);
        if (iVar2 < 0) goto LAB_0010a998;
        uVar11 = uVar11 + 1;
      }
    }
    else {
      iVar2 = FUN_0010a760(uVar6,0x4d,&local_8,&local_10);
      if (iVar2 < 0) goto LAB_0010a998;
      uVar11 = uVar11 + 1;
      if (uVar10 != 0) goto LAB_0010a8f8;
    }
    if ((1 < uVar11) && (bVar1 = *param_2, bVar1 != 0)) {
      pbVar7 = (byte *)param_2;
      do {
        if ((-1 < (char)bVar1) && (ppuVar4 = __ctype_b_loc(), ((*ppuVar4)[bVar1] >> 8 & 1) != 0)) {
          pp_Var5 = __ctype_tolower_loc();
          *pbVar7 = (byte)(*pp_Var5)[bVar1];
        }
        pbVar7 = pbVar7 + 1;
        bVar1 = *pbVar7;
      } while (bVar1 != 0);
    }
    iVar2 = (int)local_8 - (int)param_2;
  }
  else {
    uVar11 = 1;
    iVar3 = FUN_0010a760(param_1 / 0x93a80 & 0xffffffff,0x57,&local_8,&local_10);
    if (-1 < iVar3) goto LAB_0010a8d4;
LAB_0010a998:
    iVar2 = -1;
  }
  return iVar2;
}

