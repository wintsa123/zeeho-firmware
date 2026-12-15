// 功能：功能未能确认；可见对 _gnutls_log、gnutls_server_name_get 的调用。
// rea decompile_all
// name: FUN_001dae48
// address: 0x1dae48
// body: available
// range: 0x1dae48-0x1db2a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001dae48(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 uVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 uVar14;
  int local_10c;
  undefined8 local_108;
  char local_100 [256];
  
  lVar4 = FUN_0014d620(param_1,1);
  if (lVar4 == 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_select_server_cert",0x5ed);
    }
LAB_001dae8c:
    iVar2 = 0;
  }
  else {
    if (*(long *)(lVar4 + 0x58) == 0) {
      iVar2 = 0;
      do {
        local_108 = 0x100;
        iVar3 = gnutls_server_name_get(param_1,local_100,&local_108,&local_10c,iVar2);
        if ((-1 < iVar3) && (local_10c == 1)) goto LAB_001db044;
        iVar2 = iVar2 + 1;
      } while (-1 < iVar3);
      local_100[0] = '\0';
LAB_001db044:
      if (3 < _gnutls_log_level) {
        _gnutls_log(4,"HSK[%p]: Requested server name: \'%s\'\n",param_1,local_100);
      }
      if (local_100[0] != '\0') {
        for (uVar11 = 0; uVar11 < *(uint *)(lVar4 + 0x20); uVar11 = uVar11 + 1) {
          lVar9 = *(long *)(lVar4 + 0x18);
          uVar8 = *(uint *)(*(long *)(lVar4 + 0x28) + (ulong)uVar11 * 4);
          lVar10 = (ulong)uVar8 * 0x238;
          lVar13 = lVar9 + lVar10;
          for (puVar12 = *(undefined8 **)(lVar13 + 0x10); puVar12 != (undefined8 *)0x0;
              puVar12 = (undefined8 *)puVar12[2]) {
            iVar2 = strcmp((char *)*puVar12,local_100);
            if (iVar2 == 0) {
              iVar2 = FUN_001d8c94(param_1,*(undefined8 *)(lVar9 + lVar10),
                                   *(undefined8 *)(lVar13 + 0x230),param_2 + 2);
              if (-1 < iVar2) {
                if (_gnutls_log_level < 2) goto LAB_001db244;
                plVar6 = *(long **)(*(long *)(lVar4 + 0x18) + lVar10);
                goto LAB_001db218;
              }
              break;
            }
          }
        }
      }
      uVar11 = 0;
LAB_001db08c:
      if (uVar11 < *(uint *)(lVar4 + 0x20)) {
        uVar8 = *(uint *)(*(long *)(lVar4 + 0x28) + (ulong)uVar11 * 4);
        lVar13 = (ulong)uVar8 * 0x238;
        if (3 < _gnutls_log_level) {
          plVar6 = *(long **)(*(long *)(lVar4 + 0x18) + lVar13);
          uVar7 = gnutls_pk_get_name(*(undefined4 *)(*plVar6 + 0x1d8));
          uVar5 = gnutls_certificate_type_get_name((int)plVar6[3]);
          _gnutls_log(4,"HSK[%p]: checking compat of %s with certificate[%d] (%s/%s)\n",param_1,
                      *param_2,uVar8,uVar7,uVar5);
        }
        iVar2 = FUN_001d8c94(param_1,*(undefined8 *)(*(long *)(lVar4 + 0x18) + lVar13),
                             *(undefined8 *)(*(long *)(lVar4 + 0x18) + lVar13 + 0x230),param_2 + 2);
        if (iVar2 < 0) goto LAB_001db1b0;
        if (1 < _gnutls_log_level) {
          plVar6 = *(long **)(*(long *)(lVar4 + 0x18) + lVar13);
LAB_001db218:
          uVar7 = gnutls_pk_get_name(*(undefined4 *)(*plVar6 + 0x1d8));
          _gnutls_log(2,"Selected (%s) cert based on ciphersuite %x.%x: %s\n",uVar7,
                      *(undefined1 *)(param_2 + 1),*(undefined1 *)((long)param_2 + 9),*param_2);
        }
LAB_001db244:
        if (-1 < (int)uVar8) {
          lVar13 = *(long *)(lVar4 + 0x18) + (long)(int)uVar8 * 0x238;
          iVar2 = *(int *)(lVar13 + 0x228);
          if (iVar2 == 0) {
            lVar9 = *(long *)(lVar4 + 0x98);
            if (lVar9 == 0) {
              lVar9 = *(long *)(lVar13 + 0x18);
              if (lVar9 == 0) {
                lVar10 = 0;
                uVar7 = 0;
                goto LAB_001db26c;
              }
              uVar7 = *(undefined8 *)(lVar13 + 0x20);
            }
            else {
              uVar7 = *(undefined8 *)(lVar4 + 0xa0);
            }
            lVar10 = 0;
          }
          else {
            lVar10 = lVar13 + 0x28;
            uVar7 = 0;
            lVar9 = 0;
          }
LAB_001db26c:
          uVar14 = *(undefined8 *)(*(long *)(lVar4 + 0x18) + (long)(int)uVar8 * 0x238);
          uVar1 = *(undefined4 *)(lVar13 + 8);
          uVar5 = *(undefined8 *)(lVar13 + 0x230);
          FUN_001da158(param_1);
          *(undefined8 *)(param_1 + 0x640) = uVar14;
          *(short *)(param_1 + 0x648) = (short)uVar1;
          *(undefined8 *)(param_1 + 0x650) = uVar5;
          *(long *)(param_1 + 0x658) = lVar10;
          *(short *)(param_1 + 0x660) = (short)iVar2;
          *(long *)(param_1 + 0x668) = lVar9;
          *(undefined8 *)(param_1 + 0x670) = uVar7;
          *(undefined1 *)(param_1 + 0x678) = 0;
          goto LAB_001dae8c;
        }
      }
      if (_gnutls_log_level < 3) {
        return -0x20;
      }
      uVar7 = 0x66e;
      goto LAB_001daf6c;
    }
    if (*(short *)(param_1 + 0x648) == 0) {
      iVar2 = FUN_001da208(param_1,0,0,0,0);
      if (-1 < iVar2) {
        if (*(short *)(param_1 + 0x648) == 0) {
          if (2 < _gnutls_log_level) {
            uVar7 = 0x5fc;
LAB_001daf6c:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_select_server_cert",uVar7);
          }
          return -0x20;
        }
        if (1 < _gnutls_log_level) {
          uVar7 = gnutls_pk_get_name(*(undefined4 *)(**(long **)(param_1 + 0x640) + 0x1d8));
          _gnutls_log(2,"Selected (%s) cert\n",uVar7);
        }
        goto LAB_001dafc0;
      }
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar7 = 0x5f9;
    }
    else {
LAB_001dafc0:
      iVar2 = FUN_001d8c94(param_1,*(undefined8 *)(param_1 + 0x640),*(undefined8 *)(param_1 + 0x650)
                           ,param_2 + 2);
      if (-1 < iVar2) goto LAB_001dae8c;
      if (_gnutls_log_level < 3) {
        return iVar2;
      }
      uVar7 = 0x607;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_select_server_cert",uVar7);
  }
  return iVar2;
LAB_001db1b0:
  uVar11 = uVar11 + 1;
  goto LAB_001db08c;
}

