// 功能：功能未能确认；可见对 png_get_uint_31、png_error 的调用。
// rea decompile_all
// name: FUN_0010b370
// address: 0x10b370
// body: available
// range: 0x10b370-0x10b8f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10b44c to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b370(long param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  undefined1 auStack_10 [8];
  uint local_8 [2];
  
  if ((*(uint *)(param_1 + 0x19c) >> 8 & 1) == 0) {
    if (*(ulong *)(param_1 + 0x3d8) < 8) goto LAB_0010b39c;
    FUN_0010aedc(param_1,auStack_10,4);
    uVar5 = png_get_uint_31(param_1,auStack_10);
    *(undefined4 *)(param_1 + 0x3c0) = uVar5;
    FUN_00105cb4(param_1);
    FUN_00114d7c(param_1,local_8,4);
    uVar4 = (local_8[0] & 0xff00ff00) >> 8 | (local_8[0] & 0xff00ff) << 8;
    *(uint *)(param_1 + 0x288) = uVar4 >> 0x10 | uVar4 << 0x10;
    FUN_00117900(param_1);
    FUN_00117940(param_1,*(undefined4 *)(param_1 + 0x3c0));
    *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) | 0x100;
  }
  iVar1 = *(int *)(param_1 + 0x288);
  if (iVar1 == 0x49444154) {
    if ((*(uint *)(param_1 + 0x19c) >> 3 & 1) != 0) {
      *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) | 0x2000;
    }
    uVar4 = *(uint *)(param_1 + 0x19c);
    if ((uVar4 & 1) == 0) {
      pcVar8 = "Missing IHDR before IDAT";
LAB_0010b448:
                    /* WARNING: Subroutine does not return */
      png_error(param_1,pcVar8);
    }
    if ((*(char *)(param_1 + 0x2df) == '\x03') && ((uVar4 >> 1 & 1) == 0)) {
      pcVar8 = "Missing PLTE before IDAT";
      goto LAB_0010b448;
    }
    *(undefined4 *)(param_1 + 1000) = 2;
    if ((((uVar4 >> 2 & 1) != 0) && ((uVar4 >> 0xd & 1) == 0)) && (*(int *)(param_1 + 0x3c0) == 0))
    {
      return;
    }
    *(uint *)(param_1 + 0x19c) = uVar4 | 4;
    if ((uVar4 >> 3 & 1) != 0) {
      png_benign_error(param_1,"Too many IDATs found");
    }
  }
  else {
    if (iVar1 == 0x49484452) {
      if (*(int *)(param_1 + 0x3c0) != 0xd) {
        pcVar8 = "Invalid IHDR length";
        goto LAB_0010b448;
      }
      if (*(ulong *)(param_1 + 0x3d8) < 0x11) goto LAB_0010b39c;
      FUN_0011548c(param_1,param_2);
      goto LAB_0010b52c;
    }
    if (iVar1 == 0x49454e44) {
      if ((ulong)(*(int *)(param_1 + 0x3c0) + 4) <= *(ulong *)(param_1 + 0x3d8)) {
        FUN_001157a4(param_1,param_2);
        *(undefined4 *)(param_1 + 1000) = 6;
        FUN_0010b360(param_1,param_2);
        goto LAB_0010b52c;
      }
      goto LAB_0010b39c;
    }
  }
  iVar6 = FUN_001068d8(param_1,iVar1);
  iVar2 = *(int *)(param_1 + 0x3c0);
  if (iVar6 == 0) {
    if (iVar1 == 0x504c5445) {
      if ((ulong)(iVar2 + 4) <= *(ulong *)(param_1 + 0x3d8)) {
        FUN_001155c8(param_1,param_2);
        goto LAB_0010b52c;
      }
    }
    else {
      if (iVar1 == 0x49444154) {
        *(int *)(param_1 + 0x2c0) = iVar2;
        *(undefined4 *)(param_1 + 1000) = 2;
        FUN_0010b350(param_1,param_2);
        bVar3 = *(byte *)(param_1 + 0x2e2);
        iVar1 = (int)((ulong)*(uint *)(param_1 + 0x280) * (ulong)bVar3 + 7 >> 3);
        if (7 < bVar3) {
          iVar1 = (uint)(bVar3 >> 3) * *(uint *)(param_1 + 0x280);
        }
        *(int *)(param_1 + 0x1d0) = iVar1 + 1;
        *(undefined8 *)(param_1 + 0x1c8) = *(undefined8 *)(param_1 + 0x298);
        return;
      }
      iVar6 = *(int *)(param_1 + 0x288);
      uVar9 = (ulong)(iVar2 + 4);
      uVar7 = *(ulong *)(param_1 + 0x3d8);
      if (iVar6 == 0x67414d41) {
        if (uVar9 <= uVar7) {
          FUN_00115810(param_1,param_2);
          goto LAB_0010b52c;
        }
      }
      else if (iVar6 == 0x73424954) {
        if (uVar9 <= uVar7) {
          FUN_001158c8(param_1,param_2);
          goto LAB_0010b52c;
        }
      }
      else if (iVar6 == 0x6348524d) {
        if (uVar9 <= uVar7) {
          FUN_00115a4c(param_1,param_2);
          goto LAB_0010b52c;
        }
      }
      else if (iVar1 == 0x73524742) {
        if (uVar9 <= uVar7) {
          FUN_00115bfc(param_1,param_2);
          goto LAB_0010b52c;
        }
      }
      else if (iVar6 == 0x69434350) {
        if (uVar9 <= uVar7) {
          FUN_00115ccc(param_1,param_2);
          goto LAB_0010b52c;
        }
      }
      else if (iVar1 == 0x73504c54) {
        if (uVar9 <= uVar7) {
          FUN_00116120(param_1,param_2);
          goto LAB_0010b52c;
        }
      }
      else if (iVar1 == 0x74524e53) {
        if (uVar9 <= uVar7) {
          FUN_001163a8(param_1,param_2);
          goto LAB_0010b52c;
        }
      }
      else if (iVar1 == 0x624b4744) {
        if (uVar9 <= uVar7) {
          FUN_0011656c(param_1,param_2);
          goto LAB_0010b52c;
        }
      }
      else if (iVar1 == 0x68495354) {
        if (uVar9 <= uVar7) {
          FUN_001168f0(param_1,param_2);
          goto LAB_0010b52c;
        }
      }
      else if (iVar1 == 0x70485973) {
        if (uVar9 <= uVar7) {
          FUN_00116a08(param_1,param_2);
          goto LAB_0010b52c;
        }
      }
      else if (iVar1 == 0x6f464673) {
        if (uVar9 <= uVar7) {
          FUN_00116b04(param_1,param_2);
          goto LAB_0010b52c;
        }
      }
      else if (iVar1 == 0x7043414c) {
        if (uVar9 <= uVar7) {
          FUN_00116c20(param_1,param_2);
          goto LAB_0010b52c;
        }
      }
      else if (iVar1 == 0x7343414c) {
        if (uVar9 <= uVar7) {
          FUN_00116ee0(param_1,param_2);
          goto LAB_0010b52c;
        }
      }
      else if (iVar1 == 0x74494d45) {
        if (uVar9 <= uVar7) {
          FUN_001170ec(param_1,param_2);
          goto LAB_0010b52c;
        }
      }
      else if (iVar1 == 0x74455874) {
        if (uVar9 <= uVar7) {
          FUN_001171dc(param_1,param_2);
          goto LAB_0010b52c;
        }
      }
      else if (iVar1 == 0x7a545874) {
        if (uVar9 <= uVar7) {
          FUN_00117324(param_1,param_2);
          goto LAB_0010b52c;
        }
      }
      else if (iVar1 == 0x69545874) {
        if (uVar9 <= uVar7) {
          FUN_00117514(param_1,param_2);
LAB_0010b52c:
          *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) & 0xfffffeff;
          return;
        }
      }
      else if (uVar9 <= uVar7) {
        FUN_00117784(param_1,param_2,iVar2,0);
        goto LAB_0010b52c;
      }
    }
  }
  else if ((ulong)(iVar2 + 4) <= *(ulong *)(param_1 + 0x3d8)) {
    FUN_00117784(param_1,param_2,iVar2,iVar6);
    if (iVar1 == 0x504c5445) {
      *(uint *)(param_1 + 0x19c) = *(uint *)(param_1 + 0x19c) | 2;
    }
    goto LAB_0010b52c;
  }
LAB_0010b39c:
  FUN_0010b084(param_1);
  return;
}

