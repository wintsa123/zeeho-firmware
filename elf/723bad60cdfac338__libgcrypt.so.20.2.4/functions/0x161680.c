// 功能：功能未能确认；可见对 gpg_err_code_from_syserror 的调用。
// rea decompile_all
// name: FUN_00161680
// address: 0x161680
// body: available
// range: 0x161680-0x161833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00161680(code *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_0015fa84();
  iVar3 = FUN_00161620(&PTR_s_sha256_00193843_5_001aa158);
  iVar4 = FUN_00161620(&PTR_s_hmac_sha256_001aa1e0);
  iVar5 = FUN_00161620(&PTR_s_aes_sym128_001aa268);
  iVar6 = FUN_00161620(&PTR_DAT_001aa2f0);
  iVar7 = FUN_00161620(&PTR_DAT_001aa378);
  iVar8 = FUN_00161620(&PTR_s_sha256_pr_00193bf8_5_001aa400);
  iVar9 = FUN_00161620(&PTR_s_hmac_sha256_pr_001aa488);
  iVar10 = FUN_00161620(&PTR_s_aes_sym128_pr_001aa510);
  local_8 = 0;
  iVar11 = FUN_0011404c();
  if (iVar11 == 0) {
    iVar11 = 0;
  }
  else {
    iVar11 = FUN_00160134(PTR_s_sha256_00193843_5_001aa158,&local_4);
    if (iVar11 == 0) {
      lVar12 = FUN_0010f8a0(1,DAT_001aa1b8);
      if (lVar12 == 0) {
        iVar11 = gpg_err_code_from_syserror();
      }
      else {
        iVar11 = FUN_0015fa38(local_4,&local_8);
        if (iVar11 == 0) {
          lVar13 = FUN_0010f8a0(1,0x58);
          if (lVar13 == 0) {
            iVar11 = gpg_err_code_from_syserror();
          }
          else {
            iVar11 = FUN_00160538(lVar13,0,local_8,1);
            if (iVar11 == 0) {
              FUN_0015fab8(lVar13);
            }
          }
        }
        else {
          iVar11 = 1;
          lVar13 = 0;
        }
        FUN_0010f0e4(lVar12);
        FUN_0010f0e4(lVar13);
      }
    }
  }
  pcVar1 = "RNG output does not match known value";
  if (iVar11 + iVar9 + iVar10 + iVar7 + iVar8 + iVar5 + iVar6 + iVar3 + iVar4 == 0) {
    pcVar1 = (char *)0x0;
  }
  FUN_00160100();
  if (param_1 == (code *)0x0 || pcVar1 == (char *)0x0) {
    uVar2 = 0x1000032;
    if (pcVar1 == (char *)0x0) {
      uVar2 = 0;
    }
  }
  else {
    (*param_1)("random",0,&DAT_0019372d,pcVar1);
    uVar2 = 0x1000032;
  }
  return uVar2;
}

