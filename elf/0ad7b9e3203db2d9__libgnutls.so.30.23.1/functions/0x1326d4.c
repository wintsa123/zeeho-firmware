// 功能：功能未能确认；可见对 _gnutls_log、gnutls_dtls_get_data_mtu 的调用。
// rea decompile_all
// name: FUN_001326d4
// address: 0x1326d4
// body: available
// range: 0x1326d4-0x132d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_001326d4(long param_1,int param_2,int param_3,undefined4 param_4,long param_5,ulong param_6
                 ,ulong param_7,int param_8)

{
  int iVar1;
  long lVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  undefined1 uVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  undefined2 *local_8;
  
  lVar12 = *(long *)(param_1 + 0xf8);
  iVar4 = FUN_00158348(param_1,param_4,&local_8);
  puVar3 = local_8;
  if (iVar4 < 0) {
    if (2 < _gnutls_log_level) {
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","_gnutls_send_tlen_int",0x1bc);
    }
    goto LAB_00132760;
  }
  if (*(int *)(local_8 + 2) == 0) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar13 = 0x1c0;
    goto LAB_001327ac;
  }
  if ((*(long *)(param_1 + 0x4f8) == 0) && (param_6 == 0 && param_5 == 0)) {
    if (_gnutls_log_level < 3) {
      return -0x32;
    }
    uVar13 = 0x1ca;
    goto LAB_001327ac;
  }
  if ((param_2 != 0x15) &&
     ((*(char *)(param_1 + 400) != '\0' || (*(char *)(param_1 + 0x192) != '\0')))) {
    lVar15 = -10;
    if (_gnutls_log_level < 3) {
      return -10;
    }
    uVar13 = 0x1d1;
    goto LAB_00132830;
  }
  if (*(int *)(param_1 + 0x694) == 1) {
    uVar5 = gnutls_dtls_get_data_mtu(param_1);
    uVar14 = (ulong)*(ushort *)(param_1 + 0xc2);
    if (uVar5 < *(ushort *)(param_1 + 0xc2)) {
      uVar14 = gnutls_dtls_get_data_mtu(param_1);
      uVar14 = uVar14 & 0xffffffff;
    }
    if (param_6 <= uVar14) goto LAB_0013292c;
    if (*(int *)(param_1 + 0x694) == 1) {
      lVar15 = -7;
      if (_gnutls_log_level < 3) {
        return -7;
      }
      uVar13 = 0x1d9;
      goto LAB_00132830;
    }
  }
  else {
    uVar14 = (ulong)*(ushort *)(param_1 + 0xc2);
    if (param_6 <= uVar14) {
LAB_0013292c:
      uVar14 = param_6 & 0xffffffff;
    }
  }
  iVar4 = (int)uVar14;
  if ((param_8 == 0) || (*(long *)(param_1 + 0x4f8) == 0)) {
    if (iVar4 == 0 && param_7 == 0) {
      if (_gnutls_log_level < 3) {
        return -0x32;
      }
      uVar13 = 0x1ed;
LAB_001327ac:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","_gnutls_send_tlen_int",uVar13);
      return -0x32;
    }
    if (*(int *)(param_1 + 0x694) == 1) {
      uVar9 = gnutls_dtls_get_mtu(param_1);
      uVar14 = (ulong)*(ushort *)(param_1 + 0xc2) + 0x17f;
      if ((uVar9 & 0xffffffff) < uVar14) {
        uVar14 = gnutls_dtls_get_mtu(param_1);
        uVar14 = uVar14 & 0xffffffff;
      }
    }
    else {
      uVar14 = (ulong)*(ushort *)(param_1 + 0xc2) + 0x17f;
    }
    iVar6 = 5;
    if (*(int *)(param_1 + 0x694) == 1) {
      iVar6 = 0xd;
    }
    if (*(long *)(local_8 + 4) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (uint)*(ushort *)(*(long *)(local_8 + 4) + 0x16);
    }
    lVar10 = FUN_00139a80(uVar14 + 0x20,uVar5 + iVar6);
    if (lVar10 == 0) {
      lVar15 = -0x19;
      if (_gnutls_log_level < 3) {
        return -0x19;
      }
      uVar13 = 0x1f6;
      goto LAB_00132830;
    }
    lVar16 = *(long *)(lVar10 + 0x10);
    lVar2 = *(long *)(lVar10 + 0x18);
    lVar15 = lVar2 + lVar16;
    if ((*(char *)(lVar12 + 0x1e) == '\0') || (*(int *)(*(long *)(local_8 + 4) + 8) == 1)) {
      *(char *)(lVar2 + lVar16) = (char)param_2;
    }
    else {
      *(undefined1 *)(lVar2 + lVar16) = 0x17;
    }
    lVar16 = *(long *)(param_1 + 0xf8);
    if (((*(char *)(param_1 + 0x690) == '\0') && (param_3 == 1)) &&
       (*(char *)(param_1 + 0x679) != '\0')) {
      *(char *)(lVar15 + 1) = *(char *)(param_1 + 0x679);
      uVar11 = *(undefined1 *)(param_1 + 0x67a);
LAB_00132bcc:
      *(undefined1 *)(lVar15 + 2) = uVar11;
    }
    else {
      if (lVar16 == 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","copy_record_version",0x174);
        }
        lVar15 = -0x3b;
        if (_gnutls_log_level < 3) {
          return -0x3b;
        }
        uVar13 = 0x202;
        goto LAB_00132830;
      }
      if (*(char *)(lVar16 + 0x1e) == '\0') {
        *(undefined1 *)(lVar15 + 1) = *(undefined1 *)(lVar16 + 0x10);
        uVar11 = *(undefined1 *)(lVar16 + 0x11);
        goto LAB_00132bcc;
      }
      *(undefined2 *)(lVar15 + 1) = 0x303;
    }
    if (*(int *)(param_1 + 0x694) == 1) {
      *(undefined8 *)(lVar15 + 3) = *(undefined8 *)(puVar3 + 0x140);
    }
    if (4 < _gnutls_log_level) {
      uVar13 = FUN_001355a8(param_2);
      _gnutls_log(5,"REC[%p]: Preparing Packet %s(%d) with length: %d and min pad: %d\n",param_1,
                  uVar13,param_2,param_6 & 0xffffffff,param_7 & 0xffffffff);
    }
    uVar7 = 5;
    if (*(int *)(param_1 + 0x694) == 1) {
      uVar7 = 0xd;
    }
    iVar6 = *(int *)(lVar10 + 0x30);
    *(undefined4 *)(lVar10 + 0x30) = uVar7;
    *(int *)(lVar10 + 0x20) = iVar6 + (int)uVar14 + (int)*(undefined8 *)(lVar10 + 0x10);
    iVar6 = FUN_001357e8(param_1,param_5,(long)iVar4,param_7,lVar10,param_2,local_8);
    lVar15 = (long)iVar6;
    if (iVar6 < 1) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","_gnutls_send_tlen_int",0x217);
      }
      if (iVar6 == 0) {
        lVar15 = -0x28;
      }
      (*(code *)gnutls_free)(lVar10);
      return lVar15;
    }
    iVar6 = *(int *)(lVar10 + 0x20);
    iVar1 = *(int *)(lVar10 + 0x30);
    lVar16 = *(long *)(lVar10 + 0x10);
    *(long *)(param_1 + 0x500) = (long)iVar4;
    iVar8 = FUN_00132544(*(undefined4 *)(param_1 + 0x694),puVar3 + 0x140);
    if (iVar8 != 0) {
      *(undefined1 *)(param_1 + 400) = 1;
      lVar15 = -0x27;
      (*(code *)gnutls_free)(lVar10);
      if (_gnutls_log_level < 3) {
        return -0x27;
      }
      uVar13 = 0x22b;
      goto LAB_00132830;
    }
    lVar16 = (ulong)(uint)(iVar6 - iVar1) - lVar16;
    iVar6 = FUN_0013ac60(param_1,lVar10,param_8);
  }
  else {
    iVar6 = FUN_0013a8f4(param_1);
    iVar1 = iVar6;
    if (iVar6 < 0) {
      iVar1 = 0;
    }
    iVar4 = *(int *)(param_1 + 0x500);
    lVar16 = (long)iVar1;
  }
  iVar1 = _gnutls_log_level;
  lVar15 = (long)iVar6;
  if (lVar15 == lVar16) {
    *(undefined8 *)(param_1 + 0x500) = 0;
    if (4 < iVar1) {
      uVar5 = *(uint *)(puVar3 + 0x142);
      uVar13 = FUN_001355a8(param_2);
      uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
      _gnutls_log(5,"REC[%p]: Sent Packet[%d] %s(%d) in epoch %d and length: %d\n",param_1,
                  uVar5 >> 0x10 | uVar5 << 0x10,uVar13,param_2,*local_8,iVar6);
    }
    if (((*(char *)(lVar12 + 0x1e) != '\0') &&
        (((uint)*(undefined8 *)(param_1 + 0x820) >> 0xf & 1) == 0)) &&
       ((*(char *)(*(long *)(local_8 + 4) + 0x1e) == '\0' &&
        ((puVar3[0x143] == -0x201 && (*(char *)((long)puVar3 + 0x285) == -1)))))) {
      *(undefined4 *)(param_1 + 0x548) = 3;
    }
LAB_00132760:
    return (long)iVar4;
  }
  if (iVar6 < 0) {
    iVar4 = gnutls_error_is_fatal(iVar6);
    if (iVar4 == 0) {
      if (iVar1 < 3) {
        return lVar15;
      }
      uVar13 = 0x236;
LAB_00132830:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","_gnutls_send_tlen_int",uVar13);
      return lVar15;
    }
  }
  else if ((iVar6 != 0) && (iVar6 = -0x3b, 2 < _gnutls_log_level)) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","_gnutls_send_tlen_int",0x239);
  }
  *(undefined1 *)(param_1 + 0x178) = 0;
  *(undefined1 *)(param_1 + 0x192) = 1;
  if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","_gnutls_send_tlen_int",0x23d);
  }
  return (long)iVar6;
}

