// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_0013a8f4
// address: 0x13a8f4
// body: available
// range: 0x13a8f4-0x13ac5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0013a8f4(long param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  ulong *puVar10;
  ulong local_210;
  uint local_208;
  ulong local_200 [64];
  
  lVar8 = param_1 + 0x4e0;
  *(undefined1 *)(param_1 + 0x688) = 1;
  if (10 < _gnutls_log_level) {
    _gnutls_log(0xb,"WRITE FLUSH: %d bytes in buffer.\n",*(undefined4 *)(param_1 + 0x4f8));
  }
  uVar9 = 0;
  uVar7 = 0;
  lVar4 = FUN_001397e8(lVar8,&local_210);
  puVar10 = local_200 + 1;
  while (lVar4 != 0) {
    uVar9 = uVar9 + 1;
    puVar10[-1] = local_210;
    *puVar10 = (ulong)local_208;
    uVar7 = uVar7 + local_208;
    if (uVar9 == 0x20) {
      lVar8 = -0x3b;
      if (_gnutls_log_level < 3) {
        return -0x3b;
      }
      uVar5 = 0x2b2;
      goto LAB_0013a9c4;
    }
    lVar4 = FUN_0013981c(lVar4,&local_210);
    puVar10 = puVar10 + 2;
  }
  if (uVar7 == 0) {
    lVar8 = 0;
    if (_gnutls_log_level < 3) {
      return 0;
    }
    uVar5 = 0x2b8;
LAB_0013a9c4:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c","_gnutls_io_write_flush",uVar5);
  }
  else {
    *(undefined4 *)(param_1 + 0x68c) = 0;
    bVar1 = *(int *)(param_1 + 0x694) == 1;
    uVar5 = *(undefined8 *)(param_1 + 0x600);
    if (*(code **)(param_1 + 0x5e8) == (code *)0x0) {
      if (*(long *)(param_1 + 0x5e0) != 0) {
        uVar6 = 0;
        goto LAB_0013aa34;
      }
      iVar2 = -0x35;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c","_gnutls_writev",0x1fc);
      }
    }
    else {
      if ((bVar1 && 1 < uVar9) && ((uint)*(ushort *)(param_1 + 0x6b0) < (uint)uVar7)) {
        uVar6 = 1;
LAB_0013aa34:
        iVar2 = FUN_00139ce4(param_1,uVar5,local_200,uVar9,uVar6);
      }
      else {
        iVar2 = (**(code **)(param_1 + 0x5e8))(uVar5,local_200,uVar9);
      }
      if (iVar2 == -1) {
        uVar3 = FUN_00139cb0(param_1);
        if (1 < _gnutls_log_level) {
          _gnutls_log(2,"WRITE: %d returned from %p, errno: %d\n",0xffffffff,uVar5,uVar3);
        }
        iVar2 = FUN_00139f10(uVar3,bVar1);
      }
      lVar4 = (long)iVar2;
      if (-1 < lVar4) {
        FUN_00139850(lVar8,lVar4);
        if (10 < _gnutls_log_level) {
          _gnutls_log(0xb,"WRITE: wrote %d bytes, %d bytes left.\n",iVar2,
                      *(undefined4 *)(param_1 + 0x4f8));
        }
        if ((long)uVar7 <= lVar4) {
          return lVar4;
        }
        lVar8 = -0x1c;
        if (_gnutls_log_level < 3) {
          return -0x1c;
        }
        uVar5 = 0x2d7;
        goto LAB_0013a9c4;
      }
    }
    if (iVar2 == -0x34 || iVar2 == -0x1c) {
      if (10 < _gnutls_log_level) {
        _gnutls_log(0xb,"WRITE interrupted: %d bytes left.\n",*(undefined4 *)(param_1 + 0x4f8));
      }
    }
    else {
      if (iVar2 == -7) {
        FUN_00139850(lVar8,uVar7);
        if (_gnutls_log_level < 0xb) {
          return -7;
        }
        _gnutls_log(0xb,"WRITE cannot send large packet (%u bytes).\n",uVar7 & 0xffffffff);
        return -7;
      }
      if (10 < _gnutls_log_level) {
        _gnutls_log(0xb,"WRITE error: code %d, %d bytes left.\n",iVar2,
                    *(undefined4 *)(param_1 + 0x4f8));
      }
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c","_gnutls_io_write_flush",0x2d2);
      }
    }
    lVar8 = (long)iVar2;
  }
  return lVar8;
}

