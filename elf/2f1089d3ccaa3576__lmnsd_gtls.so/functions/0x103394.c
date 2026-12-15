// 功能：功能未能确认；可见对 gnutls_certificate_type_get、gnutls_certificate_get_peers 的调用。
// rea decompile_all
// name: FUN_00103394
// address: 0x103394
// body: available
// range: 0x103394-0x10378f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a95907283356b1c1e409490ecea419666333e68ecb8dcc1db14ce00855bfc35b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00103394(long param_1)

{
  bool bVar1;
  bool bVar2;
  code *pcVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  int *piVar7;
  void *pvVar8;
  size_t sVar9;
  undefined8 *puVar10;
  char *__s;
  long lVar11;
  char acStack_40 [4];
  int local_3c;
  undefined8 local_38;
  long local_30;
  long *local_28;
  long *local_20;
  byte local_18 [24];
  
  local_3c = 0;
  iVar5 = gnutls_certificate_type_get(*(undefined8 *)(param_1 + 0x38));
  if (iVar5 != 1) {
    return -0x824;
  }
  uVar6 = gnutls_certificate_get_peers(*(undefined8 *)(param_1 + 0x38),&local_3c);
  if (local_3c == 0) {
    if (*(int *)(param_1 + 0x44) == 1) {
      piVar7 = __errno_location();
      *piVar7 = 0;
      (*DAT_001173e0)(0,0xfffff7db,
                      "error: peer did not provide a certificate, not permitted to talk to it");
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    return -0x825;
  }
  iVar5 = gnutls_x509_crt_init(&local_38);
  if (iVar5 == -0x40) {
    (*DAT_001173e0)(0,0xfffff7e2,
                    "error reading file - a common cause is that the file  does not exist");
    return -0x81e;
  }
  if (iVar5 != 0) {
    pvVar8 = (void *)gtlsStrerror();
    (*DAT_001173e0)(0,0xfffff7e2,"unexpected GnuTLS error %d in %s:%d: %s\n",iVar5,"nsd_gtls.c",
                    0x3d3,pvVar8);
    free(pvVar8);
    return -0x81e;
  }
  iVar5 = gnutls_x509_crt_import(local_38,uVar6,0);
  if (iVar5 == -0x40) {
    (*DAT_001173e0)(0,0xfffff7e2,
                    "error reading file - a common cause is that the file  does not exist");
  }
  else {
    if (iVar5 == 0) {
      if (*(int *)(param_1 + 0x28) != 1) {
        iVar5 = FUN_00103024(param_1,&local_38);
        goto LAB_001034f8;
      }
      local_28 = (long *)0x0;
      local_30 = 0x14;
      iVar5 = gnutls_x509_crt_get_fingerprint(local_38,3,local_18);
      lVar4 = local_30;
      if (iVar5 == -0x40) {
        (*DAT_001173e0)(0,0xfffff7e2,
                        "error reading file - a common cause is that the file  does not exist");
LAB_001035a4:
        iVar5 = -0x81e;
      }
      else {
        if (iVar5 != 0) {
          pvVar8 = (void *)gtlsStrerror();
          (*DAT_001173e0)(0,0xfffff7e2,"unexpected GnuTLS error %d in %s:%d: %s\n",iVar5,
                          "nsd_gtls.c",0x31c,pvVar8);
          free(pvVar8);
          goto LAB_001035a4;
        }
        local_20 = (long *)0x0;
        iVar5 = cstrConstruct(&local_20);
        if ((iVar5 == 0) && (iVar5 = rsCStrAppendStrWithLen(local_20,&DAT_00105a87,4), iVar5 == 0))
        {
          lVar11 = 0;
          while( true ) {
            if (lVar4 == lVar11) {
              if (local_20[2] != 0) {
                *(undefined1 *)(*local_20 + local_20[2]) = 0;
              }
              local_28 = local_20;
              uVar6 = cstrGetSzStrNoNULL();
              dbgprintf("peer\'s certificate SHA1 fingerprint: %s\n",uVar6);
              puVar10 = *(undefined8 **)(param_1 + 0x48);
              do {
                bVar2 = false;
                while( true ) {
                  bVar1 = (bool)(bVar2 ^ 1);
                  if (puVar10 == (undefined8 *)0x0) {
                    bVar1 = false;
                  }
                  if (!bVar1) {
                    iVar5 = 0;
                    if (!bVar2) {
                      dbgprintf("invalid peer fingerprint, not permitted to talk to it\n");
                      if (*(int *)(param_1 + 0x44) == 1) {
                        piVar7 = __errno_location();
                        *piVar7 = 0;
                        pcVar3 = DAT_001173e0;
                        uVar6 = cstrGetSzStrNoNULL(local_28);
                        (*pcVar3)(0,0xfffff7d8,
                                  "error: peer fingerprint \'%s\' unknown - we are not permitted to talk to it"
                                  ,uVar6);
                        *(undefined4 *)(param_1 + 0x44) = 0;
                      }
                      iVar5 = -0x828;
                    }
                    goto LAB_001035a8;
                  }
                  __s = (char *)*puVar10;
                  sVar9 = strlen(__s);
                  iVar5 = rsCStrSzStrCmp(local_28,__s,sVar9);
                  if (iVar5 != 0) break;
                  bVar2 = true;
                }
                puVar10 = (undefined8 *)puVar10[2];
              } while( true );
            }
            snprintf(acStack_40,4,":%2.2X",(uint)local_18[lVar11]);
            iVar5 = rsCStrAppendStrWithLen(local_20,acStack_40,3);
            if (iVar5 != 0) break;
            lVar11 = lVar11 + 1;
          }
        }
        if (local_20 != (long *)0x0) {
          rsCStrDestruct(&local_20);
        }
      }
LAB_001035a8:
      if (local_28 != (long *)0x0) {
        rsCStrDestruct(&local_28);
      }
      goto LAB_001034f8;
    }
    pvVar8 = (void *)gtlsStrerror();
    (*DAT_001173e0)(0,0xfffff7e2,"unexpected GnuTLS error %d in %s:%d: %s\n",iVar5,"nsd_gtls.c",
                    0x3d5,pvVar8);
    free(pvVar8);
  }
  iVar5 = -0x81e;
LAB_001034f8:
  gnutls_x509_crt_deinit(local_38);
  return iVar5;
}

