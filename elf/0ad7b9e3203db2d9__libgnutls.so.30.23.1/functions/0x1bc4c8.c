// 功能：功能未能确认；可见对 _gnutls_log、__assert_fail 的调用。
// rea decompile_all
// name: _gnutls_x509_name_constraints_merge
// address: 0x1bc4c8
// body: available
// range: 0x1bc4c8-0x1bca6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1bc7ec to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _gnutls_x509_name_constraints_merge(undefined8 *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined8 uVar12;
  int *piVar13;
  undefined4 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  int *piVar17;
  int *piVar18;
  char acStack_9 [9];
  
  piVar18 = (int *)*param_1;
  acStack_9[1] = '\0';
  acStack_9[2] = '\0';
  acStack_9[3] = '\0';
  acStack_9[4] = '\0';
  acStack_9[5] = '\0';
  acStack_9[6] = '\0';
  piVar13 = (int *)*param_2;
  if ((piVar18 == (int *)0x0) || (piVar13 == (int *)0x0)) {
LAB_001bc500:
    puVar14 = (undefined4 *)param_2[1];
    while( true ) {
      if (puVar14 == (undefined4 *)0x0) {
        return 0;
      }
      uVar16 = param_1[1];
      lVar8 = FUN_001bbce8(*puVar14,*(undefined8 *)(puVar14 + 2),puVar14[4]);
      if (lVar8 == 0) break;
      *(undefined8 *)(lVar8 + 0x18) = uVar16;
      param_1[1] = lVar8;
      puVar14 = *(undefined4 **)(puVar14 + 6);
    }
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","name_constraints.c","_gnutls_name_constraints_append",
                  0x19f);
    }
    uVar16 = 0xffffffe7;
    if (_gnutls_log_level < 3) {
      return 0xffffffe7;
    }
    uVar12 = 600;
LAB_001bc598:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","name_constraints.c","_gnutls_x509_name_constraints_merge",
                uVar12);
    return uVar16;
  }
  piVar17 = (int *)0x0;
  piVar10 = (int *)0x0;
  piVar7 = piVar18;
  do {
    iVar6 = *piVar7;
    piVar9 = *(int **)(piVar7 + 6);
    piVar11 = piVar13;
    do {
      if (iVar6 == *piVar11) {
        uVar4 = iVar6 - 1;
        if (5 < uVar4) {
          if (_gnutls_log_level < 3) goto LAB_001bc57c;
          uVar16 = 0x118;
          goto LAB_001bc5c4;
        }
        acStack_9[(ulong)uVar4 + 1] = '\x01';
        if (uVar4 < 2 || iVar6 == 4) {
          piVar10 = piVar7;
          goto LAB_001bc600;
        }
        break;
      }
      piVar11 = *(int **)(piVar11 + 6);
    } while (piVar11 != (int *)0x0);
    if (piVar10 == (int *)0x0) {
      piVar10 = piVar9;
      piVar18 = piVar9;
    }
    else {
      *(int **)(piVar10 + 6) = piVar9;
    }
    *(int **)(piVar7 + 6) = piVar17;
    piVar17 = piVar7;
LAB_001bc600:
    piVar7 = piVar9;
  } while (piVar9 != (int *)0x0);
  do {
    bVar5 = false;
    piVar7 = piVar17;
    piVar10 = piVar18;
LAB_001bc784:
    if (piVar10 != (int *)0x0) {
      iVar6 = *piVar10;
      if (iVar6 != *piVar13) goto LAB_001bc77c;
      if (iVar6 != 2) {
        if (iVar6 == 4) {
          if (piVar10[4] == piVar13[4]) {
            uVar4 = (uint)piVar10[4] >> 1;
            uVar15 = (ulong)uVar4;
            lVar8 = 0;
            do {
              if (uVar4 <= (uint)lVar8) goto LAB_001bc680;
              lVar3 = uVar15 + lVar8;
              pbVar1 = (byte *)(*(long *)(piVar13 + 2) + lVar8);
              pbVar2 = (byte *)(*(long *)(piVar10 + 2) + lVar8);
              lVar8 = lVar8 + 1;
            } while (((*pbVar2 ^ *pbVar1) & *(byte *)(*(long *)(piVar10 + 2) + lVar3) &
                     *(byte *)(*(long *)(piVar13 + 2) + lVar3)) == 0);
          }
        }
        else if (iVar6 == 1) {
          iVar6 = FUN_001bbb30(piVar13 + 2,piVar10 + 2);
          goto LAB_001bc678;
        }
        goto LAB_001bc77c;
      }
      iVar6 = FUN_001bbc0c(piVar13 + 2,piVar10 + 2);
LAB_001bc678:
      if (iVar6 == 0) goto LAB_001bc77c;
      uVar15 = 0;
LAB_001bc680:
      piVar17 = (int *)FUN_001bbce8(*piVar13,*(undefined8 *)(piVar13 + 2),piVar13[4]);
      if (piVar17 != (int *)0x0) {
        lVar8 = *(long *)(piVar17 + 2);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("intersection->name.data != NULL","name_constraints.c",0x338,
                        "name_constraints_intersect_nodes");
        }
        if (*piVar17 == 4) {
          FUN_001c7830(lVar8,lVar8 + uVar15,uVar15);
          FUN_001c7830(*(long *)(piVar10 + 2),*(long *)(piVar10 + 2) + uVar15,uVar15);
          for (lVar8 = 0; (uint)lVar8 < (uint)((int)uVar15 * 2); lVar8 = lVar8 + 1) {
            *(byte *)(*(long *)(piVar17 + 2) + lVar8) =
                 *(byte *)(*(long *)(piVar10 + 2) + lVar8) |
                 *(byte *)(*(long *)(piVar17 + 2) + lVar8);
          }
        }
        if (*piVar17 - 1U < 6) {
          *(int **)(piVar17 + 6) = piVar7;
          acStack_9[(ulong)(*piVar17 - 1U) + 1] = '\0';
          piVar7 = piVar17;
          goto LAB_001bc77c;
        }
        (*(code *)gnutls_free)(piVar17);
        if (2 < _gnutls_log_level) {
          uVar16 = 0x146;
LAB_001bc5c4:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","name_constraints.c",
                      "_gnutls_name_constraints_intersect",uVar16);
        }
LAB_001bc57c:
        uVar16 = 0xffffffc5;
        goto LAB_001bc580;
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","name_constraints.c","name_constraints_intersect_nodes",
                    0x335);
      }
      if (_gnutls_log_level < 3) goto LAB_001bc7bc;
      uVar16 = 0x13f;
      goto LAB_001bc6ec;
    }
    piVar17 = piVar7;
    if (!bVar5) {
      piVar17 = (int *)FUN_001bbce8(*piVar13,*(undefined8 *)(piVar13 + 2),piVar13[4]);
      if (piVar17 == (int *)0x0) {
        FUN_001bc250(piVar7);
        if (_gnutls_log_level < 3) goto LAB_001bc7bc;
        uVar16 = 0x157;
        goto LAB_001bc6ec;
      }
      *(int **)(piVar17 + 6) = piVar7;
    }
    piVar13 = *(int **)(piVar13 + 6);
  } while (piVar13 != (int *)0x0);
  FUN_001bc250(piVar18);
  uVar15 = 1;
  *param_1 = piVar17;
LAB_001bc8e0:
  if (acStack_9[uVar15] != '\0') {
    if (8 < _gnutls_log_level) {
      _gnutls_log(9,"Adding universal excluded name constraint for type %d.\n",uVar15 & 0xffffffff);
    }
    iVar6 = (int)uVar15;
    if (0 < iVar6) {
      if (iVar6 < 3) {
        lVar8 = FUN_001bbce8(uVar15 & 0xffffffff,0,0);
        if (lVar8 == 0) {
          FUN_001bc250(piVar17);
          if (_gnutls_log_level < 3) goto LAB_001bc7bc;
          uVar16 = 0x184;
          goto LAB_001bc6ec;
        }
      }
      else {
        if (iVar6 != 4) goto LAB_001bc9d8;
        lVar8 = FUN_001bbce8(uVar15 & 0xffffffff,0,8);
        if (lVar8 == 0) {
          FUN_001bc250(piVar17);
          if (_gnutls_log_level < 3) goto LAB_001bc7bc;
          uVar16 = 0x172;
LAB_001bc6ec:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","name_constraints.c",
                      "_gnutls_name_constraints_intersect",uVar16);
LAB_001bc7bc:
          uVar16 = 0xffffffe7;
LAB_001bc580:
          if (_gnutls_log_level < 3) {
            return uVar16;
          }
          uVar12 = 0x250;
          goto LAB_001bc598;
        }
        *(undefined8 *)(lVar8 + 0x18) = param_1[1];
        param_1[1] = lVar8;
        lVar8 = FUN_001bbce8(uVar15 & 0xffffffff,0,0x20);
        if (lVar8 == 0) {
          FUN_001bc250(piVar17);
          if (_gnutls_log_level < 3) goto LAB_001bc7bc;
          uVar16 = 0x17a;
          goto LAB_001bc6ec;
        }
      }
      *(undefined8 *)(lVar8 + 0x18) = param_1[1];
      param_1[1] = lVar8;
    }
  }
LAB_001bc9d8:
  uVar15 = uVar15 + 1;
  if (uVar15 == 7) goto LAB_001bc500;
  goto LAB_001bc8e0;
LAB_001bc77c:
  piVar10 = *(int **)(piVar10 + 6);
  bVar5 = true;
  goto LAB_001bc784;
}

