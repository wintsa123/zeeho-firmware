// 功能：功能未能确认；可见对 _gnutls_log、_gnutls_buffer_init 的调用。
// rea decompile_all
// name: FUN_001770bc
// address: 0x1770bc
// body: available
// range: 0x1770bc-0x177473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1773fc to 0x131410 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001770bc(int *param_1,int param_2)

{
  undefined **ppuVar1;
  long lVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  int local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined1 auStack_20 [8];
  undefined8 *local_18;
  ulong local_8;
  
  local_30 = 0;
  local_28 = 0;
  if (param_2 != 0) {
    local_18 = (undefined8 *)0x0;
LAB_00177454:
    iVar5 = FUN_0013d558(param_1,local_18,0xf);
    return iVar5;
  }
  if (((char)param_1[0x1a4] == '\0') && (((uint)param_1[0x1da] >> 0xf & 1) != 0)) {
    return 0;
  }
  if (*param_1 == 1) {
    bVar4 = true;
    if ((char)param_1[0x6c] != '\0') {
      return 0;
    }
  }
  else {
    bVar4 = false;
  }
  iVar5 = FUN_001d9b98(param_1,&local_40,&local_44,&uStack_38);
  if (iVar5 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar5;
    }
    uVar7 = 0xb0;
LAB_0017715c:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate_verify.c",
                "_gnutls13_send_certificate_verify",uVar7);
    return iVar5;
  }
  if (local_44 == 0) {
    if (bVar4) {
      iVar5 = -0x20;
      if (_gnutls_log_level < 3) {
        return -0x20;
      }
      uVar7 = 0xb4;
    }
    else {
      if (((uint)param_1[0x1da] >> 1 & 1) == 0) {
        return 0;
      }
      iVar5 = -0x3b;
      if (_gnutls_log_level < 3) {
        return -0x3b;
      }
      uVar7 = 0xba;
    }
    goto LAB_0017715c;
  }
  iVar5 = FUN_001ce310(param_1,local_40,uStack_38,0);
  if (iVar5 == 0) {
    iVar5 = -0x1a3;
    if (_gnutls_log_level < 3) {
      return -0x1a3;
    }
    uVar7 = 0xc0;
    goto LAB_0017715c;
  }
  if (bVar4) {
    param_1[0x38] = iVar5;
  }
  else {
    param_1[0x39] = iVar5;
  }
  lVar6 = FUN_001e65fc();
  ppuVar1 = &PTR_s_TLS_1_3__server_CertificateVerif_002790f8;
  if (!bVar4) {
    ppuVar1 = &PTR_s_TLS_1_3__client_CertificateVerif_002790e8;
  }
  iVar5 = FUN_001777c8(param_1,local_40,uStack_38,ppuVar1,&local_30,lVar6);
  if (iVar5 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar5;
    }
    uVar7 = 0xcd;
    goto LAB_0017715c;
  }
  lVar2 = 0xc;
  if (param_1[0x1a5] != 1) {
    lVar2 = 4;
  }
  _gnutls_buffer_init(auStack_20);
  iVar5 = FUN_0015cf9c(auStack_20,lVar2 + 0x50U);
  if (iVar5 < 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","./mbuffers.h","_gnutls_buffer_init_mbuffer",0x80);
    }
    if (_gnutls_log_level < 3) goto LAB_0017732c;
    uVar7 = 0xd1;
  }
  else {
    *(int *)(local_18 + 6) = (int)lVar2;
    local_8 = lVar2 + 0x50U;
    iVar5 = gnutls_buffer_append_data(auStack_20,lVar6 + 0x2c,2);
    if (iVar5 < 0) {
      if (_gnutls_log_level < 3) goto LAB_0017732c;
      uVar7 = 0xd7;
    }
    else {
      iVar5 = FUN_0015e31c(auStack_20,0x10,local_30,local_28);
      if (-1 < iVar5) {
        uVar3 = *(uint *)(local_18 + 6);
        if (local_8 < (ulong)uVar3 + 0x50) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("buf->length >= sizeof(mbuffer_st)+header_size","./mbuffers.h",0x98,
                        "_gnutls_buffer_to_mbuffer");
        }
        *local_18 = 0;
        local_18[1] = 0;
        local_18[2] = 0;
        local_18[3] = 0;
        local_18[4] = 0;
        local_18[5] = 0;
        local_18[5] = local_8 - 0x50;
        local_18[3] = local_18 + 10;
        local_18[6] = 0;
        local_18[7] = 0;
        *(int *)(local_18 + 4) = (int)local_8 + -0x50 + (int)local_18[2];
        *(uint *)(local_18 + 6) = uVar3;
        local_18[8] = 0;
        local_18[9] = 0;
        _gnutls_buffer_init(auStack_20);
        (*(code *)gnutls_free)(local_30);
        goto LAB_00177454;
      }
      if (_gnutls_log_level < 3) goto LAB_0017732c;
      uVar7 = 0xdd;
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate_verify.c",
              "_gnutls13_send_certificate_verify",uVar7);
LAB_0017732c:
  (*(code *)gnutls_free)(local_30);
  FUN_0015ce04(auStack_20);
  return iVar5;
}

