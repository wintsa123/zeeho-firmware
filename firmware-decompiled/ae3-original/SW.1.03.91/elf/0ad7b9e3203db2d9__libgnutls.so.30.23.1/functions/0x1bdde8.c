// 功能：功能未能确认；可见对 gnutls_x509_crt_equals、gnutls_x509_crt_deinit 的调用。
// rea decompile_all
// name: gnutls_x509_trust_list_add_cas
// address: 0x1bdde8
// body: available
// range: 0x1bdde8-0x1be13b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gnutls_x509_trust_list_add_cas(uint *param_1,long param_2,ulong param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  void *__src;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 local_10 [2];
  
  uVar7 = 0;
  while( true ) {
    if ((param_3 & 0xffffffff) == uVar7) {
      return param_3 & 0xffffffff;
    }
    lVar5 = *(long *)(param_2 + uVar7 * 8);
    uVar3 = FUN_0017e098(*(undefined8 *)(lVar5 + 0x28),*(undefined4 *)(lVar5 + 0x30));
    uVar1 = *param_1;
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = uVar3 / uVar1;
    }
    uVar3 = uVar3 - uVar2 * uVar1;
    if ((param_4 & 0xc) != 0) {
      uVar9 = 0;
      lVar5 = (ulong)uVar3 * 0x30;
      while( true ) {
        if (*(uint *)(*(long *)(param_1 + 2) + lVar5 + 8) <= (uint)uVar9) break;
        lVar8 = uVar9 * 8;
        if ((param_4 & 4) == 0) {
          iVar4 = FUN_001af5fc(*(undefined8 *)(*(long *)(*(long *)(param_1 + 2) + lVar5) + lVar8),
                               *(undefined8 *)(param_2 + uVar7 * 8),1);
        }
        else {
          iVar4 = gnutls_x509_crt_equals();
        }
        if (iVar4 != 0) {
          gnutls_x509_crt_deinit(*(undefined8 *)(*(long *)(*(long *)(param_1 + 2) + lVar5) + lVar8))
          ;
          *(undefined8 *)(*(long *)(*(long *)(param_1 + 2) + lVar5) + lVar8) =
               *(undefined8 *)(param_2 + uVar7 * 8);
          goto LAB_001be110;
        }
        uVar9 = (ulong)((uint)uVar9 + 1);
      }
    }
    lVar5 = *(long *)(param_1 + 2);
    lVar8 = (ulong)uVar3 * 0x30;
    uVar6 = FUN_00159fd4(*(undefined8 *)(lVar5 + lVar8),
                         (ulong)(*(int *)(lVar5 + lVar8 + 8) + 1) << 3);
    *(undefined8 *)(lVar5 + lVar8) = uVar6;
    if (*(long *)(*(long *)(param_1 + 2) + lVar8) == 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-high.c","gnutls_x509_trust_list_add_cas",0x143);
      }
      return uVar7 & 0xffffffff;
    }
    iVar4 = gnutls_x509_crt_get_version(*(undefined8 *)(param_2 + uVar7 * 8));
    if ((2 < iVar4) &&
       (iVar4 = gnutls_x509_crt_get_ca_status(*(undefined8 *)(param_2 + uVar7 * 8),0), iVar4 < 1)) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-high.c","gnutls_x509_trust_list_add_cas",0x14a);
      }
      iVar4 = gnutls_x509_crt_get_dn2(*(undefined8 *)(param_2 + uVar7 * 8),local_10);
      if (-1 < iVar4) {
        FUN_00143184(0,"There was a non-CA certificate in the trusted list: %s.\n",local_10[0]);
        (*(code *)gnutls_free)(local_10[0]);
      }
    }
    lVar5 = *(long *)(param_1 + 2) + lVar8;
    uVar1 = *(uint *)(lVar5 + 8);
    *(undefined8 *)(*(long *)(*(long *)(param_1 + 2) + lVar8) + (ulong)uVar1 * 8) =
         *(undefined8 *)(param_2 + uVar7 * 8);
    *(uint *)(lVar5 + 8) = uVar1 + 1;
    if ((param_4 >> 1 & 1) != 0) break;
LAB_001be110:
    uVar7 = uVar7 + 1;
  }
  lVar5 = *(long *)(param_2 + uVar7 * 8);
  uVar3 = *(uint *)(lVar5 + 0x30);
  uVar1 = param_1[6] + 2 + uVar3;
  if (uVar1 < param_1[6]) {
    if (_gnutls_log_level < 3) goto LAB_001be09c;
    uVar6 = 0xca;
  }
  else {
    __src = *(void **)(lVar5 + 0x28);
    lVar5 = FUN_00159fd4(*(undefined8 *)(param_1 + 4),uVar1);
    if (lVar5 != 0) {
      uVar2 = param_1[6];
      *(ushort *)(lVar5 + (ulong)uVar2) =
           (ushort)(uVar3 >> 8) & 0xff | (ushort)((uVar3 & 0xff00ff) << 8);
      if (__src != (void *)0x0) {
        memcpy((void *)(lVar5 + (ulong)uVar2 + 2),__src,(ulong)uVar3);
      }
      *(long *)(param_1 + 4) = lVar5;
      param_1[6] = uVar1;
      goto LAB_001be110;
    }
    if (_gnutls_log_level < 3) goto LAB_001be09c;
    uVar6 = 0xd2;
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-high.c","add_new_ca_to_rdn_seq",uVar6);
  if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","verify-high.c","gnutls_x509_trust_list_add_cas",0x15a);
  }
LAB_001be09c:
  return (ulong)((int)uVar7 + 1);
}

