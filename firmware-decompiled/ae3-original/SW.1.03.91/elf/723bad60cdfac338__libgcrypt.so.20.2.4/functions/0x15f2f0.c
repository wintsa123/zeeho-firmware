// 功能：功能未能确认；可见对 getpid 的调用。
// rea decompile_all
// name: FUN_0015f2f0
// address: 0x15f2f0
// body: available
// range: 0x15f2f0-0x15f6bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x15f3c0 to 0x10dd34 FUN_0010dd34 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x15f45c to 0x10dedc FUN_0010dedc (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x15f508 to 0x10dd0c FUN_0010dd0c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015f2f0(long param_1,ulong param_2,uint param_3)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  __pid_t _Var4;
  int iVar5;
  __pid_t _Var6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  int local_4;
  
  FUN_0015e888();
  if ((DAT_001aaa9c != 0) && (param_3 != 0)) {
    param_3 = 1;
  }
  FUN_0015e7bc();
  if ((param_3 & 3) < 2) {
    DAT_001aaa40 = DAT_001aaa40 + param_2;
    DAT_001aaa48 = DAT_001aaa48 + 1;
  }
  else {
    DAT_001aaa50 = DAT_001aaa50 + param_2;
    DAT_001aaa58 = DAT_001aaa58 + 1;
  }
  while( true ) {
    if (param_2 == 0) {
      FUN_0015e84c();
      return;
    }
    uVar1 = param_2;
    if (600 < param_2) {
      uVar1 = 600;
    }
    if (DAT_001aa9dc == 0) break;
    uVar11 = uVar1;
    lVar12 = param_1;
    while( true ) {
      _Var4 = getpid();
      if (DAT_001aa008 == -1) {
        DAT_001aa008 = _Var4;
      }
      if (DAT_001aa008 != _Var4) {
        DAT_001aa008 = _Var4;
        local_4 = _Var4;
        FUN_0015ec2c(&local_4,4,0);
        DAT_001aaa88 = 0;
      }
      if (DAT_001aa9dc == 0) {
        uVar8 = 0x3b5;
        goto LAB_0015f3b0;
      }
      if (600 < uVar11) {
                    /* WARNING: Subroutine does not return */
        FUN_0010dedc("too many random bits requested\n");
      }
      if ((DAT_001aaa78 == 0) && (iVar5 = FUN_0015ed3c(), iVar5 != 0)) {
        DAT_001aaa78 = 1;
      }
      if ((param_3 & 3) == 2) {
        if (DAT_001aaaa0 == 0) {
          uVar10 = uVar11;
          if (uVar11 < 0x10) {
            uVar10 = 0x10;
          }
          DAT_001aaaa4 = 0;
          FUN_0015e7fc(4,uVar10,2);
          DAT_001aaaa4 = DAT_001aaaa4 + (int)uVar10;
          DAT_001aaaa0 = 1;
        }
        if ((ulong)(long)DAT_001aaaa4 < uVar11) {
          if (DAT_001aaaa4 < 0) {
            DAT_001aaaa4 = 0;
          }
          uVar10 = uVar11 - (long)DAT_001aaaa4;
          if (600 < uVar10) {
                    /* WARNING: Subroutine does not return */
            FUN_0010dd0c("random-csprng.c",0x3df,"read_pool");
          }
          FUN_0015e7fc(4,uVar10,2);
          DAT_001aaaa4 = DAT_001aaaa4 + (int)uVar10;
        }
      }
      while (DAT_001aaa78 == 0) {
        DAT_001aaa30 = DAT_001aaa30 + 1;
        FUN_0015e7fc(3,0x78,1);
      }
      FUN_0015efe8();
      local_4 = DAT_001aa008;
      FUN_0015ec2c(&local_4,4,0);
      if (DAT_001aaa88 == 0) {
        FUN_0015e950(DAT_001aa9e8);
        DAT_001aaa20 = DAT_001aaa20 + 1;
      }
      pvVar3 = DAT_001aa9f8;
      lVar2 = DAT_001aa9e8;
      lVar7 = 0;
      do {
        *(long *)((long)pvVar3 + lVar7) = *(long *)(lVar2 + lVar7) + -0x5a5a5a5a5a5a5a5b;
        lVar7 = lVar7 + 8;
      } while (lVar7 != 600);
      FUN_0015e950();
      DAT_001aaa20 = DAT_001aaa20 + 1;
      FUN_0015e950(DAT_001aa9f8);
      pvVar3 = DAT_001aa9f8;
      uVar10 = 0;
      DAT_001aaa28 = DAT_001aaa28 + 1;
      uVar9 = DAT_001aaaa8;
      do {
        DAT_001aaaa8 = uVar9 + 1;
        *(undefined1 *)(lVar12 + uVar10) = *(undefined1 *)((long)pvVar3 + uVar9);
        uVar10 = uVar10 + 1;
        if (599 < DAT_001aaaa8) {
          DAT_001aaaa8 = 0;
        }
        uVar9 = DAT_001aaaa8;
      } while (uVar11 != uVar10);
      lVar12 = lVar12 + uVar11;
      DAT_001aaaa4 = DAT_001aaaa4 - (int)uVar11;
      if (DAT_001aaaa4 < 0) {
        DAT_001aaaa4 = 0;
      }
      memset(pvVar3,0,600);
      _Var6 = getpid();
      if (_Var6 == _Var4) break;
      local_4 = getpid();
      FUN_0015ec2c(&local_4,4,0);
      uVar11 = 0xffffffffffffffff;
      DAT_001aa008 = local_4;
      DAT_001aaa88 = 0;
    }
    param_2 = param_2 - uVar1;
    param_1 = param_1 + uVar1;
  }
  uVar8 = 0x3a2;
LAB_0015f3b0:
                    /* WARNING: Subroutine does not return */
  FUN_0010dd34("pool_is_locked","random-csprng.c",uVar8,"read_pool");
}

