// 功能：功能未能确认；可见对 nettle_base64_decode_init、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_0014b538
// address: 0x14b538
// body: available
// range: 0x14b538-0x14b7ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0014b538(long param_1,long param_2,long *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong local_18;
  undefined1 auStack_10 [16];
  
  if (param_2 == 0) {
    uVar7 = 0xffffffde;
    if (_gnutls_log_level < 3) goto LAB_0014b594;
    uVar6 = 0x106;
  }
  else {
    lVar4 = (*(code *)gnutls_malloc)((long)((int)param_2 + 1));
    if (lVar4 == 0) {
      uVar7 = 0xffffffe7;
    }
    else {
      iVar3 = 0;
      for (lVar5 = 0; (int)lVar5 < (int)param_2; lVar5 = lVar5 + 1) {
        bVar1 = *(byte *)(param_1 + lVar5);
        if (bVar1 < 0x21) {
          if ((0x100002600U >> ((ulong)bVar1 & 0x3f) & 1) == 0) goto LAB_0014b608;
        }
        else {
          if (bVar1 == 0x2d) break;
LAB_0014b608:
          *(byte *)(lVar4 + iVar3) = bVar1;
          iVar3 = iVar3 + 1;
        }
      }
      *(undefined1 *)(lVar4 + iVar3) = 0;
      if (iVar3 != 0) {
        nettle_base64_decode_init(auStack_10);
        uVar2 = iVar3 * 6 + 6U >> 3;
        local_18 = (ulong)uVar2;
        if (uVar2 == 0) {
          uVar7 = 0xffffffde;
          if (2 < _gnutls_log_level) {
            uVar6 = 0x112;
LAB_0014b6d8:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_b64.c","_gnutls_base64_decode",uVar6);
          }
        }
        else {
          lVar5 = (*(code *)gnutls_malloc)();
          *param_3 = lVar5;
          if (lVar5 == 0) {
            uVar7 = 0xffffffe7;
            if (2 < _gnutls_log_level) {
              uVar6 = 0x118;
              goto LAB_0014b6d8;
            }
          }
          else {
            iVar3 = nettle_base64_decode_update(auStack_10,&local_18,lVar5,(long)iVar3,lVar4);
            if ((iVar3 == 0) || (local_18 == 0)) {
              if (2 < _gnutls_log_level) {
                uVar6 = 0x11f;
LAB_0014b788:
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_b64.c","_gnutls_base64_decode",uVar6);
              }
            }
            else {
              iVar3 = nettle_base64_decode_final(auStack_10);
              if (iVar3 == 1) {
                *(int *)(param_3 + 1) = (int)local_18;
                uVar7 = local_18;
                goto LAB_0014b6fc;
              }
              if (2 < _gnutls_log_level) {
                uVar6 = 0x126;
                goto LAB_0014b788;
              }
            }
            (*(code *)gnutls_free)(*param_3);
            *param_3 = 0;
            uVar7 = 0xffffffde;
          }
        }
LAB_0014b6fc:
        (*(code *)gnutls_free)(lVar4);
        goto LAB_0014b594;
      }
      uVar7 = 0xffffffde;
      (*(code *)gnutls_free)(lVar4);
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_b64.c","cpydata",0xf0);
      }
    }
    if (_gnutls_log_level < 3) goto LAB_0014b594;
    uVar6 = 0x10a;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","x509_b64.c","_gnutls_base64_decode",uVar6);
LAB_0014b594:
  return uVar7 & 0xffffffff;
}

