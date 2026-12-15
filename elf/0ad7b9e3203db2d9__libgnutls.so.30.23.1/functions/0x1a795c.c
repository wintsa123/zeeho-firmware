// 功能：功能未能确认；可见对 _gnutls_log、memcpy 的调用。
// rea decompile_all
// name: gnutls_x509_privkey_generate2
// address: 0x1a795c
// body: available
// range: 0x1a795c-0x1a7d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int gnutls_x509_privkey_generate2
              (long param_1,int param_2,uint param_3,uint param_4,int *param_5,ulong param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  void *__dest;
  long lVar4;
  void *__src;
  undefined8 uVar5;
  int *piVar6;
  long lVar7;
  
  if (param_1 == 0) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar5 = 0x6f0;
LAB_001a79b0:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_generate2",uVar5);
    return -0x32;
  }
  FUN_00153b68();
  lVar7 = 0;
  __dest = (void *)(param_1 + 0xbc);
  piVar6 = param_5 + (param_6 & 0xffffffff) * 6;
  for (; piVar6 != param_5; param_5 = param_5 + 6) {
    iVar2 = *param_5;
    if (iVar2 == 1) {
      uVar1 = param_5[4];
      if (uVar1 < 0x100) {
        __src = *(void **)(param_5 + 2);
        *(uint *)(param_1 + 0xb8) = uVar1;
        __dest = memcpy(__dest,__src,(ulong)uVar1);
      }
    }
    else if (iVar2 == 2) {
      *(int *)(param_1 + 0x1bc) = param_5[4];
    }
    else if (iVar2 == 3) {
      lVar7 = *(long *)(param_5 + 2);
    }
  }
  if (param_2 - 4U < 2 || param_2 == 7) {
    if ((int)param_3 < 0) {
      param_3 = param_3 & 0x7fffffff;
    }
    else {
      param_3 = FUN_001e4df8(param_2,param_3);
    }
    iVar2 = gnutls_ecc_curve_get_pk(param_3);
    if (param_2 != iVar2) {
      if (1 < _gnutls_log_level) {
        _gnutls_log(2,"curve is incompatible with public key algorithm\n");
      }
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar5 = 0x709;
      goto LAB_001a79b0;
    }
  }
  if (param_2 - 8U < 3) {
    if ((int)param_3 < 0) {
      param_3 = param_3 & 0x7fffffff;
    }
    else {
      param_3 = FUN_001e4df8(param_2,param_3);
    }
    iVar2 = gnutls_ecc_curve_get_size(param_3);
    if ((iVar2 != 0x20 && (param_2 == 8 || param_2 - 8U == 1)) || (iVar2 != 0x40 && param_2 == 10))
    {
      if (1 < _gnutls_log_level) {
        _gnutls_log(2,"curve is incompatible with public key algorithm\n");
      }
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar5 = 0x71b;
      goto LAB_001a79b0;
    }
    uVar3 = FUN_00153918(param_2);
    *(undefined4 *)(param_1 + 0x94) = uVar3;
  }
  if ((param_4 >> 5 & 1) != 0) {
    *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 1;
  }
  *(int *)(param_1 + 0x1d0) = param_2;
  iVar2 = (*(code *)PTR_FUN_00282d00)(param_2,param_3,param_1);
  if (iVar2 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar2;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_generate2",0x729);
    return iVar2;
  }
  if (((param_2 == 6) && ((param_4 >> 9 & 1) != 0)) && (*(int *)(param_1 + 0x1c0) == 0)) {
    *(undefined4 *)(param_1 + 0x1c0) = 6;
    uVar3 = FUN_001e60f0(param_3);
    *(undefined4 *)(param_1 + 0x1c4) = uVar3;
    lVar4 = _gnutls_mac_to_entry();
    if (lVar4 == 0) {
      iVar2 = -0x32;
      if (_gnutls_log_level < 3) goto LAB_001a7c5c;
      uVar5 = 0x736;
    }
    else {
      iVar2 = FUN_00153c5c(param_3,lVar4,0);
      if (-1 < iVar2) {
        *(int *)(param_1 + 0x1c8) = iVar2;
        goto LAB_001a7cac;
      }
      if (_gnutls_log_level < 3) goto LAB_001a7c5c;
      uVar5 = 0x73d;
    }
  }
  else {
LAB_001a7cac:
    iVar2 = (*(code *)PTR_FUN_00282cf8)(param_2,param_3,param_1,0);
    if (iVar2 < 0) {
      if (_gnutls_log_level < 3) goto LAB_001a7c5c;
      uVar5 = 0x746;
    }
    else {
      iVar2 = (*(code *)PTR_FUN_00282ce8)(param_2,param_1);
      if (iVar2 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001a7c5c;
        uVar5 = 0x74c;
      }
      else if ((lVar7 == 0) || (iVar2 = gnutls_x509_privkey_set_spki(param_1,lVar7,0), -1 < iVar2))
      {
        iVar2 = FUN_0018488c(param_1 + 0x1e0,param_1);
        if (-1 < iVar2) {
          return 0;
        }
        if (_gnutls_log_level < 3) goto LAB_001a7c5c;
        uVar5 = 0x75a;
      }
      else {
        if (_gnutls_log_level < 3) goto LAB_001a7c5c;
        uVar5 = 0x753;
      }
    }
  }
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","privkey.c","gnutls_x509_privkey_generate2",uVar5);
LAB_001a7c5c:
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  FUN_00153bdc(param_1);
  FUN_00153b74(param_1);
  return iVar2;
}

