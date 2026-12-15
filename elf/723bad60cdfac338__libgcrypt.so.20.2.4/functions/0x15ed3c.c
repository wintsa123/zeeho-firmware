// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// rea decompile_all
// name: FUN_0015ed3c
// address: 0x15ed3c
// body: available
// range: 0x15ed3c-0x15efe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x15ed80 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x15ef2c to 0x10de60 FUN_0010de60 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015ed3c(void)

{
  char *pcVar1;
  int __fd;
  int iVar2;
  __pid_t _Var3;
  int *piVar4;
  undefined8 uVar5;
  char *pcVar6;
  ssize_t sVar7;
  undefined8 uVar8;
  time_t local_2e0;
  undefined1 auStack_2d8 [16];
  uint local_2c8;
  long local_2a8;
  undefined1 auStack_258 [600];
  
  if (DAT_001aa9dc == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0010dd34("pool_is_locked","random-csprng.c",0x2df,"read_seed_file");
  }
  if (DAT_001aaa90 != (char *)0x0) {
    __fd = open64(DAT_001aaa90,0);
    if (__fd == -1) {
      piVar4 = __errno_location();
      if (*piVar4 == 2) {
        DAT_001aaa98 = 1;
      }
      else {
        uVar5 = FUN_0010da48("can\'t open `%s\': %s\n");
        pcVar1 = DAT_001aaa90;
        pcVar6 = strerror(*piVar4);
        FUN_0010dd60(uVar5,pcVar1,pcVar6);
      }
    }
    else {
      iVar2 = FUN_0015eb0c(__fd,DAT_001aaa90,0);
      if (iVar2 == 0) {
        iVar2 = FUN_0016b140(__fd,auStack_2d8);
        if (iVar2 == 0) {
          if ((local_2c8 & 0xf000) == 0x8000) {
            if (local_2a8 == 0) {
              FUN_0010da48("note: random_seed file is empty\n");
              FUN_0010dd60();
              close(__fd);
              DAT_001aaa98 = 1;
              return 0;
            }
            if (local_2a8 == 600) {
              do {
                sVar7 = read(__fd,auStack_258,600);
                if ((int)sVar7 != -1) {
                  if ((int)sVar7 == 600) {
                    close(__fd);
                    FUN_0015ec2c(auStack_258,600,0);
                    _Var3 = getpid();
                    local_2e0 = CONCAT44(local_2e0._4_4_,_Var3);
                    FUN_0015ec2c(&local_2e0,4,0);
                    local_2e0 = time((time_t *)0x0);
                    FUN_0015ec2c(&local_2e0,8,0);
                    local_2e0 = clock();
                    FUN_0015ec2c(&local_2e0,8,0);
                    uVar5 = FUN_00161aa8(0);
                    if ((int)uVar5 == 0) {
                      uVar8 = 0x20;
                    }
                    else {
                      uVar8 = 0x80;
                      uVar5 = 0;
                    }
                    FUN_0015e7fc(uVar5,uVar8,1);
                    DAT_001aaa98 = 1;
                    return 1;
                  }
                  break;
                }
                piVar4 = __errno_location();
              } while (*piVar4 == 4);
              uVar5 = FUN_0010da48("can\'t read `%s\': %s\n");
              piVar4 = __errno_location();
              pcVar1 = DAT_001aaa90;
              pcVar6 = strerror(*piVar4);
                    /* WARNING: Subroutine does not return */
              FUN_0010de60(uVar5,pcVar1,pcVar6);
            }
            FUN_0010da48("warning: invalid size of random_seed file - not used\n");
            FUN_0010dd60();
          }
          else {
            uVar5 = FUN_0010da48("`%s\' is not a regular file - ignored\n");
            FUN_0010dd60(uVar5,DAT_001aaa90);
          }
          close(__fd);
          return 0;
        }
        uVar5 = FUN_0010da48("can\'t stat `%s\': %s\n");
        piVar4 = __errno_location();
        pcVar1 = DAT_001aaa90;
        pcVar6 = strerror(*piVar4);
        FUN_0010dd60(uVar5,pcVar1,pcVar6);
      }
      close(__fd);
    }
  }
  return 0;
}

