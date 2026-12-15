// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_00286ecc
// address: 0x286ecc
// body: available
// range: 0x286ecc-0x287277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00286ecc(long param_1,long param_2,undefined8 *param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  
  if ((param_2 == 0) || (iVar3 = OPENSSL_sk_num(param_2), iVar3 < 1)) {
LAB_002870d8:
    if (param_1 == 0) {
      return 0;
    }
LAB_00286f44:
    *(undefined4 *)(param_1 + 0xb0) = 1;
    return 0;
  }
  if (param_1 == 0 && param_3 == (undefined8 *)0x0) {
    return 0;
  }
  if ((param_1 != 0) && (*(long *)(param_1 + 0x38) == 0)) goto LAB_00286f44;
  if (param_3 == (undefined8 *)0x0) {
    lVar6 = OPENSSL_sk_value(param_2,0);
    param_3 = *(undefined8 **)(lVar6 + 0x128);
    if (param_3 == (undefined8 *)0x0) {
      return 1;
    }
    iVar3 = 0;
  }
  else {
    lVar6 = 0;
    iVar3 = -1;
  }
  uVar7 = X509v3_asid_is_canonical(param_3);
  if ((int)uVar7 == 0) {
    if (param_1 == 0) {
      return 0;
    }
    *(int *)(param_1 + 0xac) = iVar3;
    *(undefined4 *)(param_1 + 0xb0) = 0x29;
    *(long *)(param_1 + 0xb8) = lVar6;
    uVar4 = (**(code **)(param_1 + 0x38))(uVar7,param_1);
    uVar11 = (ulong)uVar4;
    if (uVar4 == 0) {
      return 0;
    }
  }
  else {
    uVar11 = 1;
  }
  piVar8 = (int *)*param_3;
  if (piVar8 == (int *)0x0) {
LAB_00286fb8:
    bVar1 = false;
LAB_00286fd8:
    lVar10 = 0;
  }
  else {
    if (*piVar8 == 0) {
      bVar1 = true;
      goto LAB_00286fd8;
    }
    if (*piVar8 != 1) goto LAB_00286fb8;
    lVar10 = *(long *)(piVar8 + 2);
    bVar1 = false;
  }
  piVar8 = (int *)param_3[1];
  if (piVar8 == (int *)0x0) {
LAB_00287000:
    bVar2 = false;
  }
  else {
    if (*piVar8 != 0) {
      if (*piVar8 == 1) {
        lVar9 = *(long *)(piVar8 + 2);
        bVar2 = false;
        goto LAB_00287024;
      }
      goto LAB_00287000;
    }
    bVar2 = true;
  }
  lVar9 = 0;
LAB_00287024:
  do {
    iVar3 = iVar3 + 1;
    iVar5 = OPENSSL_sk_num(param_2);
    if (iVar5 <= iVar3) {
      if (lVar6 != 0) {
        if (*(undefined8 **)(lVar6 + 0x128) == (undefined8 *)0x0) {
          return uVar11;
        }
        piVar8 = (int *)**(undefined8 **)(lVar6 + 0x128);
        if ((piVar8 != (int *)0x0) && (*piVar8 == 0)) {
          if (param_1 == 0) {
            return 0;
          }
          *(int *)(param_1 + 0xac) = iVar3;
          *(undefined4 *)(param_1 + 0xb0) = 0x2e;
          *(long *)(param_1 + 0xb8) = lVar6;
          uVar4 = (**(code **)(param_1 + 0x38))(0,param_1);
          uVar11 = (ulong)uVar4;
          if (uVar4 == 0) {
            return 0;
          }
        }
        piVar8 = *(int **)(*(long *)(lVar6 + 0x128) + 8);
        if (piVar8 == (int *)0x0) {
          return uVar11;
        }
        if (*piVar8 != 0) {
          return uVar11;
        }
        if (param_1 == 0) {
          return 0;
        }
        *(int *)(param_1 + 0xac) = iVar3;
        *(undefined4 *)(param_1 + 0xb0) = 0x2e;
        *(long *)(param_1 + 0xb8) = lVar6;
                    /* WARNING: Could not recover jumptable at 0x002870c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar11 = (**(code **)(param_1 + 0x38))(0,param_1);
        return uVar11;
      }
      goto LAB_002870d8;
    }
    lVar6 = OPENSSL_sk_value(param_2,iVar3);
    if (lVar6 == 0) goto LAB_002870d8;
    if (*(long *)(lVar6 + 0x128) == 0) {
      uVar7 = 0;
      if (lVar10 == 0 && lVar9 == 0) {
        lVar9 = 0;
        lVar10 = 0;
        goto LAB_00287024;
      }
    }
    else {
      uVar7 = X509v3_asid_is_canonical();
      if ((int)uVar7 == 0) {
        if (param_1 == 0) {
          return 0;
        }
        *(int *)(param_1 + 0xac) = iVar3;
        *(undefined4 *)(param_1 + 0xb0) = 0x29;
        *(long *)(param_1 + 0xb8) = lVar6;
        uVar4 = (**(code **)(param_1 + 0x38))(uVar7,param_1);
        uVar11 = (ulong)uVar4;
        if (uVar4 == 0) {
          return 0;
        }
      }
      if ((**(long **)(lVar6 + 0x128) == 0) && (lVar10 != 0)) {
        if (param_1 == 0) {
          return 0;
        }
        *(int *)(param_1 + 0xac) = iVar3;
        *(undefined4 *)(param_1 + 0xb0) = 0x2e;
        *(long *)(param_1 + 0xb8) = lVar6;
        uVar4 = (**(code **)(param_1 + 0x38))(0,param_1);
        uVar11 = (ulong)uVar4;
        if (uVar4 == 0) {
          return 0;
        }
        bVar1 = false;
        lVar10 = 0;
      }
      piVar8 = (int *)**(undefined8 **)(lVar6 + 0x128);
      if ((piVar8 != (int *)0x0) && (*piVar8 == 1)) {
        if ((bVar1) || (uVar7 = FUN_00286430(*(undefined8 *)(piVar8 + 2),lVar10), (int)uVar7 != 0))
        {
          bVar1 = false;
          lVar10 = *(long *)(**(long **)(lVar6 + 0x128) + 8);
        }
        else {
          if (param_1 == 0) {
            return 0;
          }
          *(int *)(param_1 + 0xac) = iVar3;
          *(undefined4 *)(param_1 + 0xb0) = 0x2e;
          *(long *)(param_1 + 0xb8) = lVar6;
          uVar4 = (**(code **)(param_1 + 0x38))(uVar7,param_1);
          uVar11 = (ulong)uVar4;
          bVar1 = false;
          if (uVar4 == 0) {
            return 0;
          }
        }
      }
      if ((*(long *)(*(long *)(lVar6 + 0x128) + 8) == 0) && (lVar9 != 0)) {
        if (param_1 == 0) {
          return 0;
        }
        *(int *)(param_1 + 0xac) = iVar3;
        *(undefined4 *)(param_1 + 0xb0) = 0x2e;
        *(long *)(param_1 + 0xb8) = lVar6;
        uVar4 = (**(code **)(param_1 + 0x38))(0,param_1);
        uVar11 = (ulong)uVar4;
        if (uVar4 == 0) {
          return 0;
        }
        bVar2 = false;
        lVar9 = 0;
      }
      piVar8 = *(int **)(*(long *)(lVar6 + 0x128) + 8);
      if ((piVar8 == (int *)0x0) || (*piVar8 != 1)) goto LAB_00287024;
      if ((bVar2) || (uVar7 = FUN_00286430(*(undefined8 *)(piVar8 + 2),lVar9), (int)uVar7 != 0)) {
        bVar2 = false;
        lVar9 = *(long *)(*(long *)(*(long *)(lVar6 + 0x128) + 8) + 8);
        goto LAB_00287024;
      }
      bVar2 = false;
    }
    if (param_1 == 0) {
      return 0;
    }
    *(int *)(param_1 + 0xac) = iVar3;
    *(undefined4 *)(param_1 + 0xb0) = 0x2e;
    *(long *)(param_1 + 0xb8) = lVar6;
    uVar4 = (**(code **)(param_1 + 0x38))(uVar7,param_1);
    uVar11 = (ulong)uVar4;
    if (uVar4 == 0) {
      return 0;
    }
  } while( true );
}

