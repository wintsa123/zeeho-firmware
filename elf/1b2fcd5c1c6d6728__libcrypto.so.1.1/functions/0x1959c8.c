// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_001959c8
// address: 0x1959c8
// body: available
// range: 0x1959c8-0x195d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x195cb4 to 0x19593c FUN_0019593c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x195ccc to 0x195878 FUN_00195878 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001959c8(long param_1,int param_2,ulong param_3,long param_4)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  int func;
  long lVar4;
  int reason;
  int line;
  long *plVar5;
  long *plVar6;
  
  plVar6 = *(long **)(param_1 + 0x38);
  if (param_2 == 0x89) {
    return plVar6[4];
  }
  if (param_2 < 0x8a) {
    if (param_2 == 10) {
      if (*plVar6 == 0) {
        return 0;
      }
      return *(ulong *)(*(long *)(*plVar6 + 0x38) + 0x10);
    }
    if (param_2 < 0xb) {
      if (param_2 == 2) {
        if (*plVar6 == 0) {
          return 1;
        }
        lVar3 = *(long *)(*plVar6 + 0x38);
        if (*(long *)(lVar3 + 0x10) == 0) {
          return (ulong)(*(int *)(lVar3 + 8) != 0);
        }
        return 0;
      }
      if (param_2 < 3) {
        if (param_2 != 1) {
          return 0;
        }
        if (plVar6[5] == 0) {
          return 0;
        }
        plVar6[2] = 0;
        plVar6[3] = 0;
        return 0;
      }
      if (param_2 == 8) {
        return (long)*(int *)(param_1 + 0x24);
      }
      if (param_2 == 9) {
        *(int *)(param_1 + 0x24) = (int)param_3;
        return 1;
      }
      return 0;
    }
    if (param_2 == 0xc) {
      *(long *)(*(long *)(param_4 + 0x38) + 0x20) = plVar6[4];
      return 1;
    }
    if (param_2 < 0xc) {
      return 1;
    }
    if (param_2 == 0xd) {
      if (plVar6[5] == 0) {
        return 0;
      }
      return plVar6[2];
    }
    if (param_2 != 0x88) {
      return 0;
    }
    if (*plVar6 == 0) {
      if (param_3 == 0) {
        ERR_put_error(0x20,0x67,0x7d,"crypto/bio/bss_bio.c",0x1b1);
        return 0;
      }
      if (plVar6[4] == param_3) {
        return 1;
      }
      CRYPTO_free((void *)plVar6[5]);
      plVar6[4] = param_3;
      plVar6[5] = 0;
      return 1;
    }
    line = 0x1ae;
    reason = 0x7b;
    func = 0x67;
    goto LAB_00195a70;
  }
  if (param_2 == 0x8e) {
    *(undefined4 *)(plVar6 + 1) = 1;
    return 1;
  }
  if (0x8e < param_2) {
    if (param_2 == 0x91) {
      uVar1 = FUN_00195878(param_1,param_4);
      return uVar1;
    }
    if (0x91 < param_2) {
      if (param_2 != 0x92) {
        if (param_2 == 0x93) {
          plVar6[6] = 0;
          return 1;
        }
        return 0;
      }
      if ((long)param_3 < 0) {
        param_3 = 0x7fffffffffffffff;
      }
      uVar1 = FUN_00195878(param_1,param_4);
      if ((long)uVar1 < (long)param_3) {
        param_3 = uVar1;
      }
      if ((long)param_3 < 1) {
        return param_3;
      }
      *(ulong *)(*(long *)(param_1 + 0x38) + 0x10) =
           *(long *)(*(long *)(param_1 + 0x38) + 0x10) + param_3;
      return param_3;
    }
    if (param_2 == 0x8f) {
      uVar1 = FUN_0019593c(param_1,param_4);
      return uVar1;
    }
    if (param_2 != 0x90) {
      return 0;
    }
    if ((long)param_3 < 0) {
      param_3 = 0x7fffffffffffffff;
    }
    uVar1 = FUN_0019593c(param_1,param_4);
    if ((long)uVar1 < (long)param_3) {
      param_3 = uVar1;
    }
    if ((long)param_3 < 1) {
      return param_3;
    }
    lVar3 = *(long *)(**(long **)(param_1 + 0x38) + 0x38);
    lVar4 = *(long *)(lVar3 + 0x10) - param_3;
    *(long *)(lVar3 + 0x10) = lVar4;
    if ((lVar4 == 0) ||
       (lVar4 = param_3 + *(long *)(lVar3 + 0x18), *(long *)(lVar3 + 0x18) = lVar4,
       lVar4 == *(long *)(lVar3 + 0x20))) {
      *(undefined8 *)(lVar3 + 0x18) = 0;
      return param_3;
    }
    return param_3;
  }
  if (param_2 == 0x8b) {
    FUN_0019553c();
    return 1;
  }
  if (0x8a < param_2) {
    if (param_2 != 0x8c) {
      if (param_2 == 0x8d) {
        return plVar6[6];
      }
      return 0;
    }
    if (*plVar6 == 0) {
      return 0;
    }
    if ((int)plVar6[1] == 0) {
      return plVar6[4] - plVar6[2];
    }
    return 0;
  }
  if ((*plVar6 == 0) && (plVar5 = *(long **)(param_4 + 0x38), *plVar5 == 0)) {
    if (plVar6[5] == 0) {
      pvVar2 = CRYPTO_malloc((int)plVar6[4],"crypto/bio/bss_bio.c",0x270);
      plVar6[5] = (long)pvVar2;
      if (pvVar2 != (void *)0x0) {
        plVar6[2] = 0;
        plVar6[3] = 0;
        goto LAB_00195c0c;
      }
      line = 0x272;
    }
    else {
LAB_00195c0c:
      if (plVar5[5] != 0) {
LAB_00195c44:
        *plVar6 = param_4;
        *(undefined4 *)(plVar6 + 1) = 0;
        plVar6[6] = 0;
        *plVar5 = param_1;
        *(undefined4 *)(plVar5 + 1) = 0;
        plVar5[6] = 0;
        *(undefined4 *)(param_1 + 0x20) = 1;
        *(undefined4 *)(param_4 + 0x20) = 1;
        return 1;
      }
      pvVar2 = CRYPTO_malloc((int)plVar5[4],"crypto/bio/bss_bio.c",0x27a);
      plVar5[5] = (long)pvVar2;
      if (pvVar2 != (void *)0x0) {
        plVar5[2] = 0;
        plVar5[3] = 0;
        goto LAB_00195c44;
      }
      line = 0x27c;
    }
    reason = 0x41;
  }
  else {
    line = 0x26b;
    reason = 0x7b;
  }
  func = 0x79;
LAB_00195a70:
  ERR_put_error(0x20,func,reason,"crypto/bio/bss_bio.c",line);
  return 0;
}

