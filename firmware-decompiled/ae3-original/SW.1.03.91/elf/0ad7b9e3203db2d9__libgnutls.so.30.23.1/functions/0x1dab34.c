// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001dab34
// address: 0x1dab34
// body: available
// range: 0x1dab34-0x1dae47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001dab34(long param_1,ushort *param_2,long param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ushort *puVar6;
  ushort *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int iVar12;
  uint local_10 [4];
  
  lVar10 = *(long *)(param_1 + 0xf8);
  if (lVar10 == 0) {
    iVar3 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar8 = 0x401;
LAB_001dab6c:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_proc_cert_cert_req",uVar8);
    return iVar3;
  }
  lVar5 = FUN_0014d620(param_1,1);
  if (lVar5 == 0) {
    iVar3 = -0x20;
    if (_gnutls_log_level < 3) {
      return -0x20;
    }
    uVar8 = 0x406;
    goto LAB_001dab6c;
  }
  iVar3 = FUN_0014d850(param_1,1,0x58,0);
  if (iVar3 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar3;
    }
    uVar8 = 0x40d;
    goto LAB_001dab6c;
  }
  if (param_3 + -1 < 0) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar8 = 0x414;
    goto LAB_001dac40;
  }
  uVar2 = *param_2;
  iVar12 = 0;
  lVar5 = param_3 + -1;
  puVar7 = param_2;
  while (puVar6 = (ushort *)((long)puVar7 + 1),
        puVar6 != (ushort *)((long)param_2 + (ulong)(byte)uVar2 + 1)) {
    lVar9 = lVar5 + -1;
    if (lVar5 == 0) {
      if (_gnutls_log_level < 3) {
        return -9;
      }
      uVar8 = 0x41b;
      goto LAB_001dac40;
    }
    bVar1 = *(byte *)puVar6;
    uVar4 = (uint)bVar1;
    lVar5 = lVar9;
    puVar7 = puVar6;
    if (bVar1 == 2) goto LAB_001dacf0;
    if (bVar1 == 0x40) {
      uVar4 = 4;
      goto LAB_001dacf0;
    }
    if (bVar1 == 1) {
LAB_001dacf0:
      if (iVar12 < 3) {
        local_10[iVar12] = uVar4;
        iVar12 = iVar12 + 1;
      }
    }
  }
  if (iVar12 == 0) {
    iVar3 = -0x50;
    if (_gnutls_log_level < 3) {
      return -0x50;
    }
    uVar8 = 0x424;
    goto LAB_001dab6c;
  }
  if (*(char *)(lVar10 + 0x1b) != '\0') {
    if (lVar5 + -2 < 0) {
      if (_gnutls_log_level < 3) {
        return -9;
      }
      uVar8 = 0x42b;
      goto LAB_001dac40;
    }
    uVar11 = (ulong)((uint)(*puVar6 >> 8) | (*puVar6 & 0xff00ff) << 8);
    lVar5 = (lVar5 + -2) - uVar11;
    if (lVar5 < 0) {
      if (_gnutls_log_level < 3) {
        return -9;
      }
      uVar8 = 0x42e;
      goto LAB_001dac40;
    }
    iVar3 = FUN_001cdedc(param_1,(byte *)((long)puVar7 + 3),uVar11);
    if (iVar3 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar3;
      }
      uVar8 = 0x432;
      goto LAB_001dab6c;
    }
    puVar6 = (ushort *)((byte *)((long)puVar7 + 3) + uVar11);
  }
  if ((long)(lVar5 - 2U) < 0) {
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar8 = 0x43a;
  }
  else {
    uVar11 = (ulong)((uint)(*puVar6 >> 8) | (*puVar6 & 0xff00ff) << 8);
    if (uVar11 == lVar5 - 2U) {
      *(uint *)(param_1 + 0x768) = *(uint *)(param_1 + 0x768) | 4;
      iVar3 = FUN_001da3ec(param_1,puVar6 + 1,uVar11,local_10,iVar12);
      if (-1 < iVar3) {
        return 0;
      }
      if (_gnutls_log_level < 3) {
        return iVar3;
      }
      uVar8 = 1099;
      goto LAB_001dab6c;
    }
    if (_gnutls_log_level < 3) {
      return -9;
    }
    uVar8 = 0x43e;
  }
LAB_001dac40:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","cert.c","_gnutls_proc_cert_cert_req",uVar8);
  return -9;
}

