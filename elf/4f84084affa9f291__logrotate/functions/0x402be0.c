// 功能：功能未能确认；可见对 strcmp、sscanf 的调用。
// rea decompile_all
// name: FUN_00402be0
// address: 0x402be0
// body: available
// range: 0x402be0-0x402d53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c2084e85db544bdebcab5f29ad23d8134656b323e4e79d259d32aff71271743c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00402be0(undefined8 param_1,undefined4 param_2,char *param_3,char *param_4,undefined4 *param_5,
            __uid_t *param_6,__gid_t *param_7)

{
  int iVar1;
  passwd *ppVar2;
  group *pgVar3;
  char *pcVar4;
  uchar uStack_195;
  undefined4 local_194;
  char acStack_190 [200];
  char acStack_c8 [200];
  
  iVar1 = strcmp("su",param_4);
  if ((iVar1 == 0) ||
     (iVar1 = sscanf(param_3,"%o %199s %199s%c",&local_194,acStack_190,acStack_c8,&uStack_195),
     iVar1 == 0)) {
    iVar1 = sscanf(param_3,"%199s %199s%c",acStack_190,acStack_c8,&uStack_195);
    if (iVar1 < 1) {
      return 0;
    }
    local_194 = *param_5;
    iVar1 = iVar1 + 1;
    if (iVar1 != 4) {
LAB_00402ca0:
      *param_5 = local_194;
      goto LAB_00402ca8;
    }
  }
  else if (iVar1 != 4) {
    if (0 < iVar1) goto LAB_00402ca0;
LAB_00402ca8:
    if (iVar1 < 2) {
      return 0;
    }
    ppVar2 = getpwnam(acStack_190);
    if (ppVar2 == (passwd *)0x0) {
      pcVar4 = "%s:%d unknown user \'%s\'\n";
      param_4 = acStack_190;
    }
    else {
      *param_6 = ppVar2->pw_uid;
      endpwent();
      if (iVar1 == 2) {
        return 0;
      }
      pgVar3 = getgrnam(acStack_c8);
      if (pgVar3 != (group *)0x0) {
        *param_7 = pgVar3->gr_gid;
        endgrent();
        return 0;
      }
      pcVar4 = "%s:%d unknown group \'%s\'\n";
      param_4 = acStack_c8;
    }
    goto LAB_00402cfc;
  }
  pcVar4 = "%s:%d extra arguments for %s\n";
LAB_00402cfc:
  FUN_004082cc(5,pcVar4,param_1,param_2,param_4);
  return 0xffffffff;
}

