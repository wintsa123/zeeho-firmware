// 功能：功能未能确认；可见对 strlen、gpg_err_code_from_syserror 的调用。
// rea decompile_all
// name: FUN_0014ae78
// address: 0x14ae78
// body: available
// range: 0x14ae78-0x14b0af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x14af24 to 0x10bd40 <EXTERNAL>::gpg_err_code_from_syserror (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0014ae78(undefined8 param_1,undefined4 *param_2,undefined4 *param_3,undefined8 *param_4,
            undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,undefined8 *param_8,
            undefined8 *param_9)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  char *__dest;
  undefined8 uVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  
  iVar1 = FUN_0014ab90();
  if (iVar1 < 0) {
    uVar4 = 0xbc;
  }
  else {
    if (param_7 != (undefined8 *)0x0) {
      puVar7 = (&PTR_s_0x216936D3CD6E53FEC0A4E231FDD6DC_001a4f88)[(long)iVar1 * 10];
      sVar2 = strlen(puVar7 + 2);
      puVar6 = (&PTR_s_0x666666666666666666666666666666_001a4f90)[(long)iVar1 * 10];
      sVar3 = strlen(puVar6 + 2);
      __dest = (char *)FUN_0010ef94(sVar2 + sVar3 + 5);
      if (__dest == (char *)0x0) {
        uVar4 = gpg_err_code_from_syserror();
        return uVar4;
      }
      pcVar5 = stpcpy(__dest,"0x04");
      pcVar5 = stpcpy(pcVar5,puVar7 + 2);
      strcpy(pcVar5,puVar6 + 2);
      FUN_00168768(*param_7);
      uVar4 = FUN_0014a878(__dest);
      *param_7 = uVar4;
      FUN_0010f0e4(__dest);
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = (&DAT_001a4f60)[(long)iVar1 * 0x14];
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(&DAT_001a4f64 + (long)iVar1 * 0x50);
    }
    if (param_4 != (undefined8 *)0x0) {
      FUN_00168768(*param_4);
      uVar4 = FUN_0014a878((&PTR_s_0x7FFFFFFFFFFFFFFFFFFFFFFFFFFFFF_001a4f68)[(long)iVar1 * 10]);
      *param_4 = uVar4;
    }
    if (param_5 != (undefined8 *)0x0) {
      FUN_00168768(*param_5);
      uVar4 = FUN_0014a878((&PTR_s__0x01_001a4f70)[(long)iVar1 * 10]);
      *param_5 = uVar4;
    }
    if (param_6 != (undefined8 *)0x0) {
      FUN_00168768(*param_6);
      uVar4 = FUN_0014a878((&PTR_s__0x2DFC9311D490018C7338BF8688861_001a4f78)[(long)iVar1 * 10]);
      *param_6 = uVar4;
    }
    if (param_8 != (undefined8 *)0x0) {
      FUN_00168768(*param_8);
      uVar4 = FUN_0014a878((&PTR_s_0x100000000000000000000000000000_001a4f80)[(long)iVar1 * 10]);
      *param_8 = uVar4;
    }
    if (param_9 != (undefined8 *)0x0) {
      FUN_00168768(*param_9);
      uVar4 = FUN_0014a878((&PTR_DAT_001a4f98)[(long)iVar1 * 10]);
      *param_9 = uVar4;
    }
    uVar4 = 0;
  }
  return uVar4;
}

