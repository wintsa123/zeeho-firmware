// 功能：功能未能确认；可见对 __assert_fail、memcpy 的调用。
// rea decompile_all
// name: FUN_00148be8
// address: 0x148be8
// body: available
// range: 0x148be8-0x149003 inclusive
// range: 0x149014-0x1490b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x148c4c to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x149000 to 0x149100 FUN_00149100 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00148be8(long param_1,void *param_2,uint param_3,void *param_4,int param_5,int param_6)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  char *__assertion;
  undefined8 uVar6;
  ulong uVar7;
  size_t __n;
  ulong uVar8;
  void *__dest;
  
  lVar5 = *(long *)(param_1 + 8);
  if (lVar5 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (uint)*(ushort *)(lVar5 + 0xc);
  }
  if (param_4 == (void *)0x0) {
    __assertion = "ciphertext != NULL";
    uVar2 = 0x117;
LAB_00148c4c:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"cipher_int.c",uVar2,"_gnutls_auth_cipher_encrypt2_tag");
  }
  bVar1 = *(byte *)(param_1 + 0x88);
  if ((bVar1 & 1) == 0) {
    if ((lVar5 == 0) || (*(int *)(lVar5 + 0x10) != 2)) {
      if (((bVar1 >> 1 & 1) == 0) && (param_4 != param_2)) {
        memcpy(param_4,param_2,(long)(int)param_3);
      }
      return 0;
    }
    uVar2 = FUN_00148344(param_1,param_2,(long)(int)param_3,param_4,(long)param_5);
    uVar7 = (ulong)uVar2;
    if ((int)uVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return uVar7;
      }
      uVar6 = 0x172;
    }
    else {
      uVar2 = FUN_00148b78(param_1,(long)param_4 + (long)(int)param_3,
                           *(undefined4 *)(param_1 + 0x90));
      uVar7 = (ulong)uVar2;
      if (-1 < (int)uVar2) {
        return 0;
      }
      if (_gnutls_log_level < 3) {
        return uVar7;
      }
      uVar6 = 0x178;
    }
  }
  else if ((bVar1 >> 1 & 1) == 0) {
    __n = (size_t)(int)param_3;
    uVar2 = FUN_001482fc(param_1 + 0x50,param_2,__n);
    uVar7 = (ulong)uVar2;
    if ((int)uVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return uVar7;
      }
      uVar6 = 0x11b;
    }
    else {
      if ((long)param_5 < *(long *)(param_1 + 0x90) + (long)(int)(param_3 + param_6)) {
        if (_gnutls_log_level < 3) {
          return 0xffffffc5;
        }
        uVar6 = 0x11f;
        goto LAB_00148d10;
      }
      if (param_4 != param_2) {
        memcpy(param_4,param_2,__n);
      }
      uVar2 = FUN_00148b78(param_1,(long)param_4 + __n,*(undefined4 *)(param_1 + 0x90));
      uVar7 = (ulong)uVar2;
      if (-1 < (int)uVar2) {
        return 0;
      }
      if (_gnutls_log_level < 3) {
        return uVar7;
      }
      uVar6 = 0x128;
    }
  }
  else {
    if (((bVar1 >> 2 & 1) == 0) || (*(int *)(lVar5 + 0x10) != 1)) {
      uVar3 = FUN_001482fc(param_1 + 0x50,param_2,(long)(int)param_3);
      uVar7 = (ulong)uVar3;
      if ((int)uVar3 < 0) {
        if (_gnutls_log_level < 3) {
          return uVar7;
        }
        uVar6 = 0x12e;
        goto LAB_00148c98;
      }
    }
    if ((long)param_5 < *(long *)(param_1 + 0x90) + (long)(int)(param_3 + param_6)) {
      if (_gnutls_log_level < 3) {
        return 0xffffffc5;
      }
      uVar6 = 0x133;
LAB_00148d10:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher_int.c","_gnutls_auth_cipher_encrypt2_tag",uVar6);
      return 0xffffffc5;
    }
    if (uVar2 == 0) {
      __assertion = "blocksize != 0";
      uVar2 = 0x135;
      goto LAB_00148c4c;
    }
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = param_3 / uVar2;
    }
    uVar3 = uVar3 * uVar2;
    if (uVar3 == 0) {
      __dest = param_4;
    }
    else {
      uVar8 = (ulong)uVar3;
      uVar2 = FUN_00148344(param_1,param_2,uVar8,param_4);
      uVar7 = (ulong)uVar2;
      if ((int)uVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return uVar7;
        }
        uVar6 = 0x13d;
        goto LAB_00148c98;
      }
      param_2 = (void *)((long)param_2 + uVar8);
      param_3 = param_3 - uVar3;
      param_5 = param_5 - uVar3;
      __dest = (void *)((long)param_4 + uVar8);
    }
    if (0 < (int)param_3 && param_2 != __dest) {
      memcpy(__dest,param_2,(long)(int)param_3);
    }
    if (((*(byte *)(param_1 + 0x88) >> 2 & 1) == 0) ||
       (*(int *)(*(long *)(param_1 + 8) + 0x10) != 1)) {
      uVar2 = FUN_00148b78(param_1,(long)__dest + (long)(int)param_3,*(undefined4 *)(param_1 + 0x90)
                          );
      uVar7 = (ulong)uVar2;
      if ((int)uVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return uVar7;
        }
        uVar6 = 0x14e;
        goto LAB_00148c98;
      }
      param_3 = param_3 + (int)*(undefined8 *)(param_1 + 0x90);
    }
    if (0 < param_6) {
      lVar5 = (long)(int)param_3;
      param_3 = param_3 + param_6;
      memset((void *)((long)__dest + lVar5),param_6 + -1,(long)param_6);
    }
    lVar5 = (long)(int)param_3;
    uVar2 = FUN_00148344(param_1,__dest,lVar5,__dest,(long)param_5);
    uVar7 = (ulong)uVar2;
    if ((int)uVar2 < 0) {
      if (_gnutls_log_level < 3) {
        return uVar7;
      }
      uVar6 = 0x15f;
    }
    else {
      if ((*(byte *)(param_1 + 0x88) >> 2 & 1) == 0) {
        return 0;
      }
      if (*(int *)(*(long *)(param_1 + 8) + 0x10) != 1) {
        return 0;
      }
      uVar2 = FUN_001482fc(param_1 + 0x50,param_4,uVar3);
      uVar7 = (ulong)uVar2;
      if ((int)uVar2 < 0) {
        if (_gnutls_log_level < 3) {
          return uVar7;
        }
        uVar6 = 0x162;
      }
      else {
        uVar2 = FUN_001482fc(param_1 + 0x50,__dest,lVar5);
        uVar7 = (ulong)uVar2;
        if (-1 < (int)uVar2) {
          iVar4 = FUN_00148b78(param_1,(long)__dest + lVar5,*(undefined4 *)(param_1 + 0x90));
          if (iVar4 < 0) {
            uVar7 = FUN_00149100(&_gnutls_log_level);
            return uVar7;
          }
          return 0;
        }
        if (_gnutls_log_level < 3) {
          return uVar7;
        }
        uVar6 = 0x163;
      }
    }
  }
LAB_00148c98:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cipher_int.c","_gnutls_auth_cipher_encrypt2_tag",uVar6);
  return uVar7;
}

