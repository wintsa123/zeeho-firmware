// 功能：功能未能确认；可见对 d2i_OCSP_RESPONSE、OCSP_response_get1_basic 的调用。
// rea decompile_all
// name: SSL_get0_peer_scts
// address: 0x134f74
// body: available
// range: 0x134f74-0x135113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 SSL_get0_peer_scts(long param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  OCSP_SINGLERESP *x;
  X509 *x_00;
  OCSP_BASICRESP *bs;
  void *pvVar4;
  int idx;
  OCSP_RESPONSE *resp;
  uchar *local_8;
  
  if (*(int *)(param_1 + 0x740) == 0) {
    if (*(uchar **)(param_1 + 0x650) == (uchar *)0x0) {
LAB_00134fa0:
      iVar2 = 0;
      if (((*(uchar **)(param_1 + 0x670) == (uchar *)0x0) || (*(long *)(param_1 + 0x678) == 0)) ||
         (local_8 = *(uchar **)(param_1 + 0x670),
         resp = d2i_OCSP_RESPONSE((OCSP_RESPONSE **)0x0,&local_8,
                                  (long)(int)*(long *)(param_1 + 0x678)),
         resp == (OCSP_RESPONSE *)0x0)) {
        pvVar4 = (void *)0x0;
        resp = (OCSP_RESPONSE *)0x0;
        bs = (OCSP_BASICRESP *)0x0;
      }
      else {
        bs = OCSP_response_get1_basic(resp);
        if (bs == (OCSP_BASICRESP *)0x0) {
          pvVar4 = (void *)0x0;
        }
        else {
          pvVar4 = (void *)0x0;
          for (idx = 0; iVar1 = OCSP_resp_count(bs), idx < iVar1; idx = idx + 1) {
            x = OCSP_resp_get0(bs,idx);
            if (x != (OCSP_SINGLERESP *)0x0) {
              pvVar4 = OCSP_SINGLERESP_get1_ext_d2i(x,0x3ba,(int *)0x0,(int *)0x0);
              iVar2 = FUN_00130674(param_1 + 0x738,pvVar4,3);
              if (iVar2 < 0) break;
            }
          }
        }
      }
      SCT_LIST_free(pvVar4);
      OCSP_BASICRESP_free(bs);
      OCSP_RESPONSE_free(resp);
      if (-1 < iVar2) {
        if ((*(long *)(param_1 + 0x510) != 0) &&
           (x_00 = *(X509 **)(*(long *)(param_1 + 0x510) + 0x1b8), x_00 != (X509 *)0x0)) {
          pvVar4 = X509_get_ext_d2i(x_00,0x3b7,(int *)0x0,(int *)0x0);
          iVar2 = FUN_00130674(param_1 + 0x738,pvVar4,2);
          SCT_LIST_free(pvVar4);
          if (iVar2 < 0) goto LAB_00135020;
        }
        *(undefined4 *)(param_1 + 0x740) = 1;
        goto LAB_00134fe0;
      }
    }
    else {
      local_8 = *(uchar **)(param_1 + 0x650);
      uVar3 = o2i_SCT_LIST(0,&local_8,*(undefined2 *)(param_1 + 0x658));
      iVar2 = FUN_00130674(param_1 + 0x738,uVar3,1);
      SCT_LIST_free(uVar3);
      if (-1 < iVar2) goto LAB_00134fa0;
    }
LAB_00135020:
    uVar3 = 0;
  }
  else {
LAB_00134fe0:
    uVar3 = *(undefined8 *)(param_1 + 0x738);
  }
  return uVar3;
}

