// 功能：功能未能确认；可见对 _gnutls_log、memcmp 的调用。
// rea decompile_all
// name: FUN_001d9230
// address: 0x1d9230
// body: available
// range: 0x1d9230-0x1d9707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d9230(int *param_1,long param_2,long param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  char *pcVar6;
  ulong uVar7;
  undefined8 uVar8;
  void *pvVar9;
  ulong uVar10;
  long lVar11;
  void *__s1;
  long local_10;
  int local_8;
  
  lVar4 = FUN_0014d620(param_1,1);
  if (lVar4 == 0) {
    iVar3 = -0x20;
    if (_gnutls_log_level < 3) {
      return -0x20;
    }
    uVar8 = 0x3cd;
  }
  else {
    piVar1 = param_1 + 0x33;
    if (*param_1 != 1) {
      piVar1 = param_1 + 0x34;
    }
    if (*piVar1 == 1) {
      lVar4 = FUN_0014d620(param_1,1);
      if (lVar4 == 0) {
        iVar3 = -0x20;
        if (_gnutls_log_level < 3) {
          return -0x20;
        }
        uVar8 = 0x2ee;
      }
      else {
        iVar3 = FUN_0014d850(param_1,1,0x58,1);
        if (iVar3 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar3;
          }
          uVar8 = 0x2f5;
        }
        else {
          if (param_1[0x650] == 1) {
            uVar8 = *(undefined8 *)(param_1 + 0x64e);
          }
          else {
            uVar8 = 0;
          }
          if (param_2 == 0 || param_3 == 0) {
            if (_gnutls_log_level < 3) {
              return -0x31;
            }
            uVar8 = 0x2fc;
            goto LAB_001d93b4;
          }
          uVar10 = param_3 - 3;
          if ((long)uVar10 < 0) {
            if (_gnutls_log_level < 3) {
              return -9;
            }
            uVar8 = 0x301;
LAB_001d9404:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_proc_x509_crt",uVar8);
            return -9;
          }
          iVar3 = FUN_001d8b98(param_2);
          if (uVar10 != (long)iVar3) {
            if (_gnutls_log_level < 3) {
              return -9;
            }
            uVar8 = 0x307;
            goto LAB_001d9404;
          }
          if ((iVar3 == 0) ||
             ((__s1 = (void *)(param_2 + 3), iVar3 == 3 &&
              (iVar3 = memcmp(__s1,&DAT_0021a806,3), iVar3 == 0)))) {
            if (_gnutls_log_level < 3) {
              return -0x31;
            }
            uVar8 = 0x30d;
LAB_001d93b4:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_proc_x509_crt",uVar8);
            return -0x31;
          }
          lVar4 = 0;
          uVar7 = uVar10 & 0xffffffff;
          pvVar9 = __s1;
          while (iVar3 = (int)uVar7, 0 < iVar3) {
            if ((long)(uVar10 - 3) < 0) {
              if (_gnutls_log_level < 3) {
                return -9;
              }
              uVar8 = 0x314;
              goto LAB_001d9404;
            }
            iVar2 = FUN_001d8b98(pvVar9);
            uVar10 = (uVar10 - 3) - (long)iVar2;
            if ((long)uVar10 < 0) {
              if (_gnutls_log_level < 3) {
                return -9;
              }
              uVar8 = 0x317;
              goto LAB_001d9404;
            }
            lVar4 = lVar4 + 1;
            pvVar9 = (void *)((long)pvVar9 + (long)iVar2 + 3);
            uVar7 = (ulong)(uint)(iVar3 - (iVar2 + 3));
          }
          if (uVar10 != 0) {
            if (_gnutls_log_level < 3) {
              return -9;
            }
            uVar8 = 0x31e;
            goto LAB_001d9404;
          }
          if (lVar4 == 0) {
            if (_gnutls_log_level < 3) {
              return -0x31;
            }
            uVar8 = 0x321;
            goto LAB_001d93b4;
          }
          puVar5 = (undefined8 *)(*(code *)gnutls_calloc)(1,lVar4 << 5);
          if (puVar5 != (undefined8 *)0x0) {
            lVar11 = 0;
            do {
              iVar3 = FUN_001d8b98(__s1);
              local_10 = (long)__s1 + 3;
              local_8 = iVar3;
              iVar2 = gnutls_pcert_import_x509_raw(puVar5 + lVar11 * 4,&local_10,0,0);
              if (iVar2 < 0) {
                if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_proc_x509_crt",0x345);
                }
                iVar3 = -0x2b;
                lVar4 = lVar11;
                goto LAB_001d9680;
              }
              lVar11 = lVar11 + 1;
              __s1 = (void *)((long)__s1 + 3 + (long)iVar3);
            } while (lVar4 != lVar11);
            iVar3 = FUN_001d8bc8(param_1,*puVar5);
            if (iVar3 < 0) {
              if (_gnutls_log_level < 3) goto LAB_001d9680;
              uVar8 = 0x350;
            }
            else {
              iVar3 = FUN_001d8e78(uVar8,puVar5,lVar4);
              if (-1 < iVar3) {
                return 0;
              }
              if (_gnutls_log_level < 3) goto LAB_001d9680;
              uVar8 = 0x359;
            }
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_proc_x509_crt",uVar8);
LAB_001d9680:
            for (lVar11 = 0; lVar11 != lVar4; lVar11 = lVar11 + 1) {
              gnutls_pcert_deinit(puVar5 + lVar11 * 4);
            }
            (*(code *)gnutls_free)(puVar5);
            return iVar3;
          }
          iVar3 = -0x19;
          if (_gnutls_log_level < 3) {
            return -0x19;
          }
          uVar8 = 0x32e;
        }
      }
      pcVar6 = "_gnutls_proc_x509_crt";
      goto LAB_001d9304;
    }
    if (*piVar1 == 3) {
      iVar3 = FUN_001d8fc8(param_1,param_2,param_3);
      return iVar3;
    }
    iVar3 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar8 = 0x3db;
  }
  pcVar6 = "_gnutls_proc_crt";
LAB_001d9304:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c",pcVar6,uVar8);
  return iVar3;
}

