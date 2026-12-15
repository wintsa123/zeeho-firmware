// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_00283a88
// address: 0x283a88
// body: available
// range: 0x283a88-0x283e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00283a88(long param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  if ((param_2 == 0) || (iVar1 = OPENSSL_sk_num(param_2), iVar1 < 1)) {
    if (param_1 == 0) {
      return 0;
    }
LAB_00283b00:
    *(undefined4 *)(param_1 + 0xb0) = 1;
    return 0;
  }
  if (param_1 == 0 && param_3 == 0) {
    return 0;
  }
  if ((param_1 != 0) && (*(long *)(param_1 + 0x38) == 0)) goto LAB_00283b00;
  if (param_3 == 0) {
    lVar6 = OPENSSL_sk_value(param_2,0);
    param_3 = *(long *)(lVar6 + 0x120);
    if (param_3 == 0) {
      iVar2 = 1;
      lVar12 = 0;
      goto LAB_00283b4c;
    }
    iVar1 = 0;
  }
  else {
    lVar6 = 0;
    iVar1 = -1;
  }
  uVar7 = X509v3_addr_is_canonical(param_3);
  if ((int)uVar7 == 0) {
    if (param_1 != 0) {
      *(int *)(param_1 + 0xac) = iVar1;
      *(undefined4 *)(param_1 + 0xb0) = 0x29;
      *(long *)(param_1 + 0xb8) = lVar6;
      iVar2 = (**(code **)(param_1 + 0x38))(uVar7,param_1);
      if (iVar2 != 0) goto LAB_00283b84;
    }
  }
  else {
    iVar2 = 1;
LAB_00283b84:
    OPENSSL_sk_set_cmp_func(param_3,FUN_00282630);
    lVar12 = OPENSSL_sk_dup(param_3);
    if (lVar12 != 0) {
LAB_00283be8:
      while( true ) {
        iVar1 = iVar1 + 1;
        iVar3 = OPENSSL_sk_num(param_2);
        if (iVar3 <= iVar1) break;
        lVar6 = OPENSSL_sk_value(param_2,iVar1);
        uVar7 = X509v3_addr_is_canonical(*(undefined8 *)(lVar6 + 0x120));
        if ((int)uVar7 == 0) {
          if (param_1 == 0) goto LAB_00283bd0;
          *(int *)(param_1 + 0xac) = iVar1;
          *(undefined4 *)(param_1 + 0xb0) = 0x29;
          *(long *)(param_1 + 0xb8) = lVar6;
          iVar2 = (**(code **)(param_1 + 0x38))(uVar7,param_1);
          if (iVar2 == 0) goto LAB_00283b4c;
        }
        if (*(long *)(lVar6 + 0x120) == 0) {
          for (iVar3 = 0; iVar5 = OPENSSL_sk_num(lVar12), iVar3 < iVar5; iVar3 = iVar3 + 1) {
            lVar9 = OPENSSL_sk_value(lVar12,iVar3);
            if (**(int **)(lVar9 + 8) != 0) goto LAB_00283c74;
          }
        }
        else {
          OPENSSL_sk_set_cmp_func(*(long *)(lVar6 + 0x120),FUN_00282630);
          for (iVar3 = 0; iVar5 = OPENSSL_sk_num(lVar12), iVar3 < iVar5; iVar3 = iVar3 + 1) {
            lVar9 = OPENSSL_sk_value(lVar12,iVar3);
            uVar4 = OPENSSL_sk_find(*(undefined8 *)(lVar6 + 0x120),lVar9);
            lVar8 = OPENSSL_sk_value(*(undefined8 *)(lVar6 + 0x120),uVar4);
            if (lVar8 == 0) {
              if (**(int **)(lVar9 + 8) == 1) goto LAB_00283c74;
            }
            else if (**(int **)(lVar8 + 8) == 1) {
              if (**(int **)(lVar9 + 8) != 0) {
                lVar11 = *(long *)(*(int **)(lVar8 + 8) + 2);
                lVar10 = *(long *)(*(int **)(lVar9 + 8) + 2);
                X509v3_addr_get_afi(lVar9);
                uVar4 = FUN_00282604();
                if ((lVar10 != 0 && lVar11 != lVar10) &&
                   ((lVar11 == 0 || (iVar5 = FUN_00282a7c(lVar11,lVar10,uVar4), iVar5 == 0)))) {
                  if (param_1 != 0) {
                    *(int *)(param_1 + 0xac) = iVar1;
                    *(undefined4 *)(param_1 + 0xb0) = 0x2e;
                    *(long *)(param_1 + 0xb8) = lVar6;
                    iVar2 = (**(code **)(param_1 + 0x38))(0,param_1);
                    if (iVar2 != 0) goto LAB_00283d1c;
                    goto LAB_00283b4c;
                  }
                  goto LAB_00283bd0;
                }
              }
              OPENSSL_sk_set(lVar12,iVar3,lVar8);
            }
LAB_00283d1c:
          }
        }
      }
      if (*(long *)(lVar6 + 0x120) != 0) {
        iVar3 = 0;
        goto LAB_00283e08;
      }
      goto LAB_00283b4c;
    }
    ERR_put_error(0x22,0xa6,0x41,"crypto/x509v3/v3_addr.c",0x4bc);
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 0xb0) = 0x11;
LAB_00283bd0:
      iVar2 = 0;
      goto LAB_00283b4c;
    }
  }
  iVar2 = 0;
  lVar12 = 0;
LAB_00283b4c:
  OPENSSL_sk_free(lVar12);
  return iVar2;
LAB_00283e08:
  iVar5 = OPENSSL_sk_num(*(undefined8 *)(lVar6 + 0x120));
  if (iVar5 <= iVar3) goto LAB_00283b4c;
  lVar9 = OPENSSL_sk_value(*(undefined8 *)(lVar6 + 0x120),iVar3);
  if ((**(int **)(lVar9 + 8) == 0) && (iVar5 = OPENSSL_sk_find(lVar12,lVar9), -1 < iVar5)) {
    if (param_1 == 0) goto LAB_00283bd0;
    *(int *)(param_1 + 0xac) = iVar1;
    *(undefined4 *)(param_1 + 0xb0) = 0x2e;
    *(long *)(param_1 + 0xb8) = lVar6;
    iVar2 = (**(code **)(param_1 + 0x38))(0,param_1);
    if (iVar2 == 0) goto LAB_00283b4c;
  }
  iVar3 = iVar3 + 1;
  goto LAB_00283e08;
LAB_00283c74:
  if (param_1 == 0) goto LAB_00283bd0;
  *(int *)(param_1 + 0xac) = iVar1;
  *(undefined4 *)(param_1 + 0xb0) = 0x2e;
  *(long *)(param_1 + 0xb8) = lVar6;
  iVar2 = (**(code **)(param_1 + 0x38))(0,param_1);
  if (iVar2 == 0) goto LAB_00283b4c;
  goto LAB_00283be8;
}

