// 功能：功能未能确认；可见对 gnutls_x509_name_constraints_get_excluded、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_x509_name_constraints_check
// address: 0x1bcda8
// body: available
// range: 0x1bcda8-0x1bd173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 gnutls_x509_name_constraints_check(undefined8 param_1,int param_2,long param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar7;
  int local_14;
  undefined1 auStack_10 [8];
  uint local_8;
  
  if (param_2 == 1) {
    iVar5 = 0;
    do {
      iVar2 = gnutls_x509_name_constraints_get_excluded(param_1,iVar5,&local_14,auStack_10);
      if ((-1 < iVar2) && (local_14 == 1)) {
        if (local_8 == 0) {
          if (_gnutls_log_level < 3) {
            return 0;
          }
          pcVar6 = "check_dns_constraints";
          uVar7 = 0x37b;
LAB_001bce50:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","name_constraints.c",pcVar6,uVar7);
          return 0;
        }
        iVar3 = FUN_001bbb30(param_3,auStack_10);
        if (iVar3 != 0) {
          if (_gnutls_log_level < 3) {
            return 0;
          }
          uVar7 = 0x37e;
          goto LAB_001bce94;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar2 == 0);
    bVar1 = false;
    iVar5 = 0;
    do {
      iVar2 = gnutls_x509_name_constraints_get_permitted(param_1,iVar5,&local_14,auStack_10);
      if (iVar2 < 0) break;
      if ((local_14 == 1) && (local_8 != 0)) {
        iVar3 = FUN_001bbb30(param_3,auStack_10);
        if (iVar3 != 0) {
          return 1;
        }
        bVar1 = true;
      }
      iVar5 = iVar5 + 1;
    } while (iVar2 == 0);
    if (!bVar1) {
      return 1;
    }
    if (_gnutls_log_level < 3) {
      return 0;
    }
    uVar7 = 0x395;
LAB_001bce94:
    pcVar6 = "check_dns_constraints";
  }
  else if (param_2 == 2) {
    iVar5 = 0;
    do {
      iVar2 = gnutls_x509_name_constraints_get_excluded(param_1,iVar5,&local_14,auStack_10);
      if ((-1 < iVar2) && (local_14 == 2)) {
        if (local_8 == 0) {
          if (_gnutls_log_level < 3) {
            return 0;
          }
          uVar7 = 0x3af;
          pcVar6 = "check_email_constraints";
          goto LAB_001bce50;
        }
        iVar3 = FUN_001bbc0c(param_3,auStack_10);
        if (iVar3 != 0) {
          if (_gnutls_log_level < 3) {
            return 0;
          }
          uVar7 = 0x3b2;
          goto LAB_001bcfd4;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar2 == 0);
    bVar1 = false;
    iVar5 = 0;
    do {
      iVar2 = gnutls_x509_name_constraints_get_permitted(param_1,iVar5,&local_14,auStack_10);
      if (iVar2 < 0) break;
      if ((local_14 == 2) && (local_8 != 0)) {
        iVar3 = FUN_001bbc0c(param_3,auStack_10);
        if (iVar3 != 0) {
          return 1;
        }
        bVar1 = true;
      }
      iVar5 = iVar5 + 1;
    } while (iVar2 == 0);
    if (!bVar1) {
      return 1;
    }
    if (_gnutls_log_level < 3) {
      return 0;
    }
    uVar7 = 0x3c9;
LAB_001bcfd4:
    pcVar6 = "check_email_constraints";
  }
  else {
    if (param_2 != 4) {
      uVar4 = FUN_001bccf4();
      return uVar4;
    }
    iVar5 = 0;
    do {
      iVar2 = gnutls_x509_name_constraints_get_excluded(param_1,iVar5,&local_14,auStack_10);
      if ((((-1 < iVar2) && (local_14 == 4)) && (*(uint *)(param_3 + 8) == local_8 >> 1)) &&
         (iVar3 = FUN_001bbd9c(param_3,auStack_10), iVar3 != 0)) {
        if (_gnutls_log_level < 3) {
          return 0;
        }
        uVar7 = 0x3e5;
        goto LAB_001bd0d4;
      }
      iVar5 = iVar5 + 1;
    } while (iVar2 == 0);
    bVar1 = false;
    iVar5 = 0;
    do {
      iVar2 = gnutls_x509_name_constraints_get_permitted(param_1,iVar5,&local_14,auStack_10);
      if (iVar2 < 0) break;
      if ((local_14 == 4) && (*(uint *)(param_3 + 8) == local_8 >> 1)) {
        iVar3 = FUN_001bbd9c(param_3,auStack_10);
        if (iVar3 != 0) {
          return 1;
        }
        bVar1 = true;
      }
      iVar5 = iVar5 + 1;
    } while (iVar2 == 0);
    if (!bVar1) {
      return 1;
    }
    if (_gnutls_log_level < 3) {
      return 0;
    }
    uVar7 = 0x3fd;
LAB_001bd0d4:
    pcVar6 = "check_ip_constraints";
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","name_constraints.c",pcVar6,uVar7);
  return 0;
}

