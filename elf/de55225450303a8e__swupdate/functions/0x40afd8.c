// 功能：功能未能确认；可见对 __ctype_toupper_loc、strchr 的调用。
// rea decompile_all
// name: FUN_0040afd8
// address: 0x40afd8
// body: available
// range: 0x40afd8-0x40b1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040afd8(byte *param_1,long param_2,ulong param_3)

{
  byte *pbVar1;
  uint uVar2;
  __int32_t **pp_Var3;
  char *pcVar4;
  int param5;
  int param3;
  byte *pbVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  __int32_t *p_Var9;
  char acStack_800 [2048];
  
  pbVar1 = param_1 + param_2;
  for (pbVar5 = param_1; *pbVar5 == 0x20; pbVar5 = pbVar5 + 1) {
    if (pbVar5 == pbVar1) goto LAB_0040b1f0;
  }
  if ((pbVar5 == pbVar1) || (*pbVar5 == 0)) {
LAB_0040b1f0:
    uVar7 = 0;
  }
  else {
    pp_Var3 = __ctype_toupper_loc();
    p_Var9 = *pp_Var3;
    uVar8 = 0;
    uVar6 = 0;
    while( true ) {
      pcVar4 = strchr(s_0123456789ABCDEF_00437730,p_Var9[*pbVar5]);
      param3 = (int)param_2;
      uVar7 = uVar6;
      if (pcVar4 == (char *)0x0) break;
      uVar2 = (int)pcVar4 - 0x437730;
      if (1 < uVar2 >> (ulong)((uint)param_3 & 0x1f)) {
        if (DAT_004374f8 < 1) {
          return uVar6;
        }
        if (DAT_004374f8 < 4) goto LAB_0040b180;
        param5 = 0x186;
        goto LAB_0040b074;
      }
      pbVar5 = pbVar5 + 1;
      uVar7 = uVar6 + uVar2;
      if ((pbVar1 == pbVar5) || (*pbVar5 == 0)) goto LAB_0040b0b0;
      uVar6 = uVar7 << (param_3 & 0x3f);
      uVar8 = (uint)(uVar6 >> (param_3 & 0x3f)) ^ (uint)uVar7 | uVar8;
    }
    if (0 < DAT_004374f8) {
      if (DAT_004374f8 < 4) {
LAB_0040b180:
        snprintf(acStack_800,0x800,"ERROR : Malformed number %.*s",param3,(char *)param_1);
      }
      else {
        param5 = 0x17f;
LAB_0040b074:
        snprintf(acStack_800,0x800,"ERROR %s : %s : %d : Malformed number %.*s","core/util.c",
                 "from_ascii",param5,param3,(char *)param_1);
      }
      FUN_0040a164(4,0,1,acStack_800);
LAB_0040b0b0:
      if ((uVar8 != 0) && (0 < DAT_004374f8)) {
        if (DAT_004374f8 < 4) {
          snprintf(acStack_800,0x800,"ERROR : Archive value %.*s is out of range",param3,
                   (char *)param_1);
        }
        else {
          snprintf(acStack_800,0x800,"ERROR %s : %s : %d : Archive value %.*s is out of range",
                   "core/util.c","from_ascii",0x191,param3,(char *)param_1);
        }
        FUN_0040a164(4,0,1,acStack_800);
      }
    }
  }
  return uVar7;
}

