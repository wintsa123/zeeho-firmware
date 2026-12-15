// 功能：功能未能确认；可见对 getpid、close 的调用。
// rea decompile_all
// name: FUN_00161c14
// address: 0x161c14
// body: available
// range: 0x161c14-0x1620c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x161ff4 to 0x10de60 FUN_0010de60 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x162098 to 0x10de60 FUN_0010de60 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00161c14(code *param_1,undefined4 param_2,ulong param_3,int param_4)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  __pid_t _Var4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  ulong local_3b8;
  timeval local_390;
  fd_set local_380;
  undefined8 local_300 [96];
  
  if (DAT_001aa5d0 == 0xffffffff) {
    DAT_001aab08 = getpid();
    uVar3 = FUN_0015e008();
    DAT_001aa5d0 = uVar3 >> 1 & 1;
  }
  if (param_1 == (code *)0x0) {
    if (DAT_001aa5d4 != 0xffffffff) {
      close(DAT_001aa5d4);
      DAT_001aa5d4 = 0xffffffff;
    }
    if (DAT_001aa5d8 == 0xffffffff) {
      return 0;
    }
    close(DAT_001aa5d8);
    DAT_001aa5d8 = 0xffffffff;
    return 0;
  }
  _Var4 = getpid();
  if (DAT_001aab08 != _Var4) {
    if (DAT_001aa5d4 != 0xffffffff) {
      close(DAT_001aa5d4);
      DAT_001aa5d4 = 0xffffffff;
    }
    if (DAT_001aa5d8 != 0xffffffff) {
      close(DAT_001aa5d8);
      DAT_001aa5d8 = 0xffffffff;
    }
    DAT_001aab08 = _Var4;
  }
  uVar6 = FUN_00161ae8(param_1,param_2);
  uVar7 = FUN_00112a68();
  if ((uVar7 & 0x800) == 0) {
    uVar7 = param_3 >> 1;
  }
  else {
    uVar7 = param_3 >> 2;
  }
  if (uVar6 < uVar7) {
    uVar7 = uVar6;
  }
  if (param_3 < 2) {
    uVar7 = param_3;
    if (1 < param_4) {
      FUN_00161a88(param_1,param_2,0);
      goto LAB_00161d8c;
    }
  }
  else {
    uVar7 = param_3 - uVar7;
    if (1 < param_4) {
      uVar6 = uVar7 >> 1;
      uVar8 = FUN_00161a88(param_1,param_2,uVar6);
      if (uVar8 < uVar6) {
        uVar6 = uVar8;
      }
      if (1 < uVar7) {
        uVar7 = uVar7 - uVar6;
      }
LAB_00161d8c:
      if (DAT_001aa5d0 == 0) {
        if (DAT_001aa5d4 == 0xffffffff) {
          DAT_001aa5d4 = FUN_00161af0("/dev/random",DAT_001aab0c & 1);
          DAT_001aab0c = DAT_001aab0c | 1;
        }
        uVar3 = DAT_001aa5d4;
        goto LAB_00161e20;
      }
    }
  }
  if (DAT_001aa5d8 == 0xffffffff) {
    DAT_001aa5d8 = FUN_00161af0("/dev/urandom",DAT_001aab0c & 2);
    DAT_001aab0c = DAT_001aab0c | 2;
  }
  uVar3 = DAT_001aa5d8;
LAB_00161e20:
  iVar14 = 0;
  local_3b8 = 0;
  bVar2 = false;
  uVar1 = uVar3 & 0x3f;
  if (-1 < (int)-uVar3) {
    uVar1 = -(-uVar3 & 0x3f);
  }
LAB_00161e64:
  do {
    if (uVar7 == 0) {
      lVar9 = 0;
      do {
        *(undefined8 *)((long)local_300 + lVar9) = 0;
        lVar9 = lVar9 + 8;
      } while (lVar9 != 0x300);
      if (bVar2) {
        FUN_0015dfdc("need_entropy",0x58,param_3 & 0xffffffff,param_3 & 0xffffffff);
      }
      return 0;
    }
    uVar6 = uVar7;
    if (0x300 < uVar7) {
      uVar6 = 0x300;
    }
    uVar8 = uVar6;
    if (0x100 < uVar7) {
      uVar8 = 0x100;
    }
    do {
      FUN_0010fc20();
      uVar10 = syscall(0x116,local_300,uVar8,0);
      FUN_0010fc34();
      if (uVar10 != 0xffffffffffffffff) {
        if (uVar10 != uVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_0010de60("getrandom returned only %ld of %zu requested bytes\n",uVar10,uVar8);
        }
        goto LAB_0016202c;
      }
      piVar11 = __errno_location();
      iVar5 = *piVar11;
    } while (iVar5 == 4);
    if (iVar5 != 0x26) {
      pcVar13 = strerror(iVar5);
      pcVar12 = "unexpected error from getrandom: %s\n";
LAB_00161ff4:
                    /* WARNING: Subroutine does not return */
      FUN_0010de60(pcVar12,pcVar13);
    }
    uVar8 = param_3 - uVar7;
    if ((bVar2) || (uVar8 != local_3b8)) {
      FUN_0015dfdc("need_entropy",0x58,uVar8 & 0xffffffff,param_3 & 0xffffffff);
      bVar2 = true;
      local_3b8 = uVar8;
    }
    if (0x3ff < (int)uVar3) {
LAB_00161ff8:
      while( true ) {
        uVar8 = read(uVar3,local_300,uVar6);
        iVar5 = (int)uVar8;
        if (-1 < iVar5) break;
        if (iVar5 != -1) goto LAB_00162028;
        if (*piVar11 != 4) {
          pcVar13 = strerror(*piVar11);
          pcVar12 = "read error on random device: %s\n";
          goto LAB_00161ff4;
        }
      }
      if (uVar6 < (ulong)(long)iVar5) {
        FUN_0010dde0("bogus read from random device (n=%d)\n",uVar8 & 0xffffffff);
        iVar5 = (int)uVar6;
      }
LAB_00162028:
      uVar8 = (ulong)iVar5;
LAB_0016202c:
      uVar7 = uVar7 - uVar8;
      (*param_1)(local_300,uVar8,param_2);
      goto LAB_00161e64;
    }
    lVar9 = 0;
    do {
      local_380.fds_bits[lVar9] = 0;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x10);
    uVar8 = -(ulong)((uint)((int)uVar3 / 0x40) >> 0x1f) & 0xfffffff800000000 |
            (ulong)(uint)((int)uVar3 / 0x40) << 3;
    *(ulong *)((long)local_380.fds_bits + uVar8) =
         *(ulong *)((long)local_380.fds_bits + uVar8) | 1L << ((ulong)uVar1 & 0x3f);
    local_390.tv_sec = (__time_t)iVar14;
    local_390.tv_usec = 100000;
    if (iVar14 != 0) {
      local_390.tv_usec = 0;
    }
    FUN_0010fc20();
    iVar5 = select(uVar3 + 1,&local_380,(fd_set *)0x0,(fd_set *)0x0,&local_390);
    FUN_0010fc34();
    if (iVar5 == 0) {
      iVar14 = 3;
      bVar2 = true;
    }
    else {
      if (iVar5 != -1) goto LAB_00161ff8;
      pcVar12 = strerror(*piVar11);
      FUN_0010dde0("select() error: %s\n",pcVar12);
      if (iVar14 == 0) {
        iVar14 = 1;
      }
    }
  } while( true );
}

