// 功能：功能未能确认；可见对 _gnutls_mac_to_entry、_gnutls_log 的调用。
// rea decompile_all
// name: gnutls_pkcs12_generate_mac2
// address: 0x199030
// body: available
// range: 0x199030-0x1993e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_pkcs12_generate_mac2(undefined8 *param_1,undefined4 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined1 auStack_d0 [8];
  undefined8 local_c8;
  int local_c0;
  undefined1 auStack_b8 [16];
  code *local_a8;
  undefined8 local_88;
  undefined1 auStack_80 [64];
  undefined1 auStack_40 [64];
  
  local_c8 = 0;
  local_c0 = 0;
  lVar4 = _gnutls_mac_to_entry(param_2);
  if (param_1 == (undefined8 *)0x0 || lVar4 == 0) {
    iVar2 = -0x32;
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar5 = 0x399;
LAB_00199088:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_generate_mac2",uVar5);
    return iVar2;
  }
  if (*(long *)(lVar4 + 8) == 0) {
    iVar2 = -0x4e2;
    if (_gnutls_log_level < 3) {
      return -0x4e2;
    }
    uVar5 = 0x39c;
    goto LAB_00199088;
  }
  uVar1 = *(undefined4 *)(lVar4 + 0x1c);
  iVar2 = gnutls_rnd(0,auStack_d0,8);
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar2;
    }
    uVar5 = 0x3a5;
    goto LAB_00199088;
  }
  uVar3 = asn1_write_value(*param_1,"macData.macSalt",auStack_d0,8);
  if (uVar3 != 0) {
    if (2 < _gnutls_log_level) {
      uVar5 = 0x3af;
      goto LAB_0019916c;
    }
    goto LAB_00199190;
  }
  iVar2 = FUN_00193ad4(*param_1,"macData.iterations",0x2800);
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) goto LAB_001991f8;
    uVar5 = 0x3bc;
  }
  else {
    if (*(int *)(lVar4 + 0x18) - 0xfU < 3) {
      iVar2 = FUN_0019826c(*(int *)(lVar4 + 0x18),auStack_d0,8,0x2800,param_3,uVar1,auStack_80);
      uVar6 = 0x20;
    }
    else {
      iVar2 = _gnutls_pkcs12_string_to_key(lVar4,3,auStack_d0,8,0x2800,param_3,uVar1,auStack_80);
      uVar6 = uVar1;
    }
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001991f8;
      uVar5 = 0x3d6;
    }
    else {
      iVar2 = FUN_00197f7c(*param_1,0,&local_c8);
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001991f8;
        uVar5 = 0x3de;
      }
      else {
        iVar2 = FUN_00148078(auStack_b8,lVar4,auStack_80,uVar6);
        if (-1 < iVar2) {
          if (local_c0 != 0) {
            (*local_a8)(local_88,local_c8);
          }
          FUN_00197eac(&local_c8);
          FUN_001482bc(auStack_b8,auStack_40);
          uVar3 = asn1_write_value(*param_1,"macData.mac.digest",auStack_40,uVar1);
          if (uVar3 == 0) {
            uVar3 = asn1_write_value(*param_1,"macData.mac.digestAlgorithm.parameters",0,0);
            if ((uVar3 & 0xfffffffd) == 0) {
              uVar3 = asn1_write_value(*param_1,"macData.mac.digestAlgorithm.algorithm",
                                       *(undefined8 *)(lVar4 + 8),1);
              if (uVar3 == 0) {
                return 0;
              }
              if (2 < _gnutls_log_level) {
                uVar5 = 0x409;
                goto LAB_0019916c;
              }
            }
            else if (2 < _gnutls_log_level) {
              uVar5 = 0x3ff;
LAB_0019916c:
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_generate_mac2",uVar5);
            }
          }
          else if (2 < _gnutls_log_level) {
            uVar5 = 0x3f5;
            goto LAB_0019916c;
          }
LAB_00199190:
          iVar2 = FUN_00142d80(uVar3);
          goto LAB_001991f8;
        }
        if (_gnutls_log_level < 3) goto LAB_001991f8;
        uVar5 = 999;
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","pkcs12.c","gnutls_pkcs12_generate_mac2",uVar5);
LAB_001991f8:
  FUN_00197eac(&local_c8);
  return iVar2;
}

