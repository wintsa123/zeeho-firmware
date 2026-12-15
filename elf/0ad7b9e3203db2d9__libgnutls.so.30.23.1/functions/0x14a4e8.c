// 功能：功能未能确认；可见对 gnutls_dh_get_prime_bits、strcpy 的调用。
// rea decompile_all
// name: gnutls_session_get_desc
// address: 0x14a4e8
// body: available
// range: 0x14a4e8-0x14a8a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * gnutls_session_get_desc(long param_1)

{
  int iVar1;
  uint param3;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *__format;
  char *pcVar9;
  undefined8 *puVar10;
  long lVar11;
  char acStack_78 [24];
  char acStack_60 [32];
  char local_40 [64];
  
  local_40[0] = '\0';
  local_40[0x31] = '\0';
  local_40[0x32] = '\0';
  local_40[0x33] = '\0';
  local_40[0x34] = '\0';
  local_40[0x35] = '\0';
  local_40[0x36] = '\0';
  local_40[0x37] = '\0';
  local_40[0x38] = '\0';
  local_40[0x39] = '\0';
  local_40[0x3a] = '\0';
  local_40[0x3b] = '\0';
  local_40[0x3c] = '\0';
  local_40[1] = '\0';
  local_40[2] = '\0';
  local_40[3] = '\0';
  local_40[4] = '\0';
  local_40[5] = '\0';
  local_40[6] = '\0';
  local_40[7] = '\0';
  local_40[8] = '\0';
  local_40[9] = '\0';
  local_40[10] = '\0';
  local_40[0xb] = '\0';
  local_40[0xc] = '\0';
  local_40[0xd] = '\0';
  local_40[0xe] = '\0';
  local_40[0xf] = '\0';
  local_40[0x10] = '\0';
  local_40[0x3d] = '\0';
  local_40[0x3e] = '\0';
  local_40[0x3f] = 0;
  local_40[0x11] = '\0';
  local_40[0x12] = '\0';
  local_40[0x13] = '\0';
  local_40[0x14] = '\0';
  local_40[0x15] = '\0';
  local_40[0x16] = '\0';
  local_40[0x17] = '\0';
  local_40[0x18] = '\0';
  local_40[0x19] = '\0';
  local_40[0x1a] = '\0';
  local_40[0x1b] = '\0';
  local_40[0x1c] = '\0';
  local_40[0x1d] = '\0';
  local_40[0x1e] = '\0';
  local_40[0x1f] = '\0';
  local_40[0x20] = '\0';
  puVar10 = *(undefined8 **)(param_1 + 0xd8);
  lVar11 = *(long *)(param_1 + 0xf8);
  local_40[0x21] = '\0';
  local_40[0x22] = '\0';
  local_40[0x23] = '\0';
  local_40[0x24] = '\0';
  local_40[0x25] = '\0';
  local_40[0x26] = '\0';
  local_40[0x27] = '\0';
  local_40[0x28] = '\0';
  local_40[0x29] = '\0';
  local_40[0x2a] = '\0';
  local_40[0x2b] = '\0';
  local_40[0x2c] = '\0';
  local_40[0x2d] = '\0';
  local_40[0x2e] = '\0';
  local_40[0x2f] = '\0';
  local_40[0x30] = '\0';
  if (*(char *)(param_1 + 0x690) == '\0') {
    return (char *)0x0;
  }
  iVar3 = *(int *)(*(long *)(param_1 + 0x10) + 0x10);
  if ((puVar10 == (undefined8 *)0x0) || (pcVar9 = (char *)*puVar10, pcVar9 == (char *)0x0)) {
    if (iVar3 - 2U < 3 || iVar3 == 10) {
      pcVar9 = acStack_78;
      param3 = gnutls_dh_get_prime_bits(param_1);
      if ((int)param3 < 1) {
        strcpy(pcVar9,"CUSTOM");
      }
      else {
        snprintf(pcVar9,0x18,"CUSTOM%u",param3);
      }
    }
    else {
      pcVar9 = (char *)0x0;
    }
  }
  gnutls_sign_algorithm_get(param_1);
  lVar4 = gnutls_sign_get_name();
  pcVar5 = pcVar9;
  if ((iVar3 == 0) && (*(char *)(lVar11 + 0x1e) != '\0')) {
    if ((*(uint *)(param_1 + 0x768) >> 0xf & 1) == 0) {
      if (puVar10 == (undefined8 *)0x0 || lVar4 == 0) goto LAB_0014a668;
      if (*(int *)(puVar10 + 5) != 0) goto LAB_0014a658;
LAB_0014a7ac:
      pcVar5 = "(DHE-%s)-(%s)";
LAB_0014a660:
      snprintf(local_40,0x40,pcVar5,pcVar9);
      goto LAB_0014a668;
    }
    if (puVar10 == (undefined8 *)0x0) {
      pcVar9 = "(PSK)";
LAB_0014a634:
      strcpy(local_40,pcVar9);
      goto LAB_0014a668;
    }
    if (*(int *)((long)puVar10 + 0x2c) == 3) {
      __format = "(DHE-PSK-%s)";
    }
    else {
      __format = "(ECDHE-PSK-%s)";
    }
  }
  else {
    pcVar5 = (char *)gnutls_kx_get_name(iVar3);
    if (pcVar5 == (char *)0x0) {
      if (_gnutls_log_level < 3) {
        return (char *)0x0;
      }
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","session.c","gnutls_session_get_desc",400);
      return (char *)0x0;
    }
    if (iVar3 - 0xcU < 3) {
      if (lVar4 != 0) {
LAB_0014a658:
        pcVar5 = "(ECDHE-%s)-(%s)";
        goto LAB_0014a660;
      }
      __format = "(ECDHE-%s)";
      pcVar5 = pcVar9;
    }
    else if (iVar3 - 2U < 2 || iVar3 == 10) {
      if (lVar4 != 0) goto LAB_0014a7ac;
      __format = "(DHE-%s)";
      pcVar5 = pcVar9;
    }
    else {
      if (iVar3 == 1) {
        pcVar9 = "(RSA)";
        goto LAB_0014a634;
      }
      __format = "(%s)";
    }
  }
  snprintf(local_40,0x40,__format,pcVar5);
LAB_0014a668:
  lVar11 = *(long *)(param_1 + 0xf8);
  if (((uint)*(undefined8 *)(param_1 + 0x820) >> 0x12 & 1) == 0) {
    if (lVar11 == 0) {
      uVar2 = 0xff;
    }
    else {
      uVar2 = *(undefined4 *)(lVar11 + 8);
    }
    uVar7 = gnutls_protocol_get_name(uVar2);
    snprintf(acStack_60,0x20,"%s",uVar7);
  }
  else {
    iVar3 = *(int *)(param_1 + 0xcc);
    iVar1 = *(int *)(param_1 + 0xd0);
    if (iVar1 == iVar3) {
      if (lVar11 == 0) {
        uVar2 = 0xff;
      }
      else {
        uVar2 = *(undefined4 *)(lVar11 + 8);
      }
      pcVar9 = (char *)gnutls_protocol_get_name(uVar2);
      pcVar5 = (char *)gnutls_certificate_type_get_name(iVar3);
      snprintf(acStack_60,0x20,"%s-%s",pcVar9,pcVar5);
    }
    else {
      if (lVar11 == 0) {
        uVar2 = 0xff;
      }
      else {
        uVar2 = *(undefined4 *)(lVar11 + 8);
      }
      uVar7 = gnutls_protocol_get_name(uVar2);
      uVar8 = gnutls_certificate_type_get_name(iVar3);
      uVar6 = gnutls_certificate_type_get_name(iVar1);
      snprintf(acStack_60,0x20,"%s-%s-%s",uVar7,uVar8,uVar6);
    }
  }
  pcVar9 = (char *)(*(code *)gnutls_malloc)(0x60);
  if (pcVar9 == (char *)0x0) {
    return (char *)0x0;
  }
  iVar3 = gnutls_mac_get(param_1);
  if (iVar3 == 200) {
    gnutls_cipher_get(param_1);
    pcVar5 = (char *)gnutls_cipher_get_name();
    snprintf(pcVar9,0x60,"(%s)-%s-(%s)",acStack_60,local_40,pcVar5);
    return pcVar9;
  }
  gnutls_cipher_get(param_1);
  uVar7 = gnutls_cipher_get_name();
  uVar8 = gnutls_mac_get_name(iVar3);
  snprintf(pcVar9,0x60,"(%s)-%s-(%s)-(%s)",acStack_60,local_40,uVar7,uVar8);
  return pcVar9;
}

