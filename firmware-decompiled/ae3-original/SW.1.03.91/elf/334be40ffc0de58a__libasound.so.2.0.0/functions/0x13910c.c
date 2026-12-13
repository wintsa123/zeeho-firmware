// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0013910c
// address: 0x13910c
// body: available
// range: 0x13910c-0x139313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013910c(long *param_1,int param_2,undefined8 param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  iVar3 = FUN_00138e60(param_3);
  if (iVar3 < 0) {
    return iVar3;
  }
  if (iVar3 == 0x3b) goto LAB_001391f0;
  if (iVar3 < 0x3c) {
    if (iVar3 == 0x27) {
LAB_00139224:
      iVar3 = FUN_00138b00(param_1,iVar3,param_3);
      if (-1 < iVar3) {
        iVar3 = 1;
      }
      return iVar3;
    }
    if (0x27 < iVar3) {
      if (iVar3 != 0x2c) {
        bVar2 = iVar3 == 0x2e;
        goto LAB_001391ec;
      }
      goto LAB_001391f0;
    }
    if (iVar3 == 0x22) goto LAB_00139224;
LAB_0013915c:
    FUN_00138800(iVar3,param_3);
    local_58 = &uStack_40;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_8 = 0;
    local_50 = 0x40;
    do {
      iVar4 = FUN_001389e0(param_3);
      if (iVar4 < 0) {
        iVar3 = iVar4;
        if (iVar4 != -0x68000003) goto LAB_001391c8;
        lVar5 = FUN_00138044(&local_58);
        *param_1 = lVar5;
        iVar3 = 0;
        if (lVar5 != 0) goto LAB_001391c8;
        break;
      }
      if (iVar4 == 0x27) {
LAB_0013927c:
        lVar5 = FUN_00138044(&local_58);
        *param_1 = lVar5;
        if (lVar5 != 0) {
          iVar3 = 0;
          FUN_00138800(iVar4,param_3);
          goto LAB_001391c8;
        }
        break;
      }
      if (0x27 < iVar4) {
        if (iVar4 != 0x3d) {
          if (iVar4 < 0x3e) {
            if (iVar4 == 0x2e) {
              if (param_2 == 0) goto LAB_001392d8;
            }
            else if (iVar4 != 0x3b) {
              bVar2 = iVar4 == 0x2c;
LAB_001392d4:
              if (!bVar2) goto LAB_001392d8;
            }
          }
          else if (iVar4 != 0x7b) {
            if (0x7b < iVar4) {
              bVar2 = iVar4 == 0x7d;
              goto LAB_001392d4;
            }
            bVar1 = 1 < iVar4 - 0x5bU;
            bVar2 = iVar4 - 0x5bU == 2;
            goto LAB_00139278;
          }
        }
        goto LAB_0013927c;
      }
      if (iVar4 < 0xe) {
        if (iVar4 < 0xc) {
          iVar3 = iVar4 + -9;
LAB_00139274:
          bVar1 = iVar3 != 0;
          bVar2 = iVar3 == 1;
LAB_00139278:
          if (bVar1 && !bVar2) goto LAB_001392d8;
        }
        goto LAB_0013927c;
      }
      if (iVar4 == 0x20) goto LAB_0013927c;
      if (0x1f < iVar4) {
        iVar3 = iVar4 + -0x22;
        goto LAB_00139274;
      }
LAB_001392d8:
      iVar3 = FUN_00138090(&local_58,iVar4);
    } while (-1 < iVar3);
    iVar3 = -0xc;
LAB_001391c8:
    if (local_58 != &uStack_40) {
      free(local_58);
    }
  }
  else {
    if (iVar3 < 0x5e) {
      if (iVar3 < 0x5b) {
        bVar2 = iVar3 == 0x3d;
LAB_001391ec:
        if (!bVar2) goto LAB_0013915c;
      }
    }
    else if (iVar3 != 0x7b) {
      bVar2 = iVar3 == 0x7d;
      goto LAB_001391ec;
    }
LAB_001391f0:
    iVar3 = -0x68000002;
  }
  return iVar3;
}

