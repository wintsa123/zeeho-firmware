// 功能：功能未能确认；可见对 _gnutls_log、__errno_location 的调用。
// rea decompile_all
// name: FUN_0013ae44
// address: 0x13ae44
// body: available
// range: 0x13ae44-0x13b55f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_0013ae44(long param_1,ulong param_2,undefined8 param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  code *pcVar6;
  long lVar7;
  int *piVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined8 uVar11;
  ulong uVar12;
  long local_28;
  undefined1 auStack_20 [16];
  undefined1 auStack_10 [16];
  
  local_28 = 0;
  uVar4 = FUN_00139ed8();
  uVar4 = uVar4 & 0xffffffff;
  if ((uVar4 < param_2) || (param_2 == 0)) {
    uVar4 = 0xfffffffffffffe5f;
    if (_gnutls_log_level < 3) {
      return 0xfffffffffffffe5f;
    }
    uVar11 = 0x221;
    goto LAB_0013aea0;
  }
  uVar5 = *(ulong *)(param_1 + 0x4d8);
  uVar12 = uVar5;
  if (param_2 < uVar5) {
    uVar12 = param_2;
  }
  if ((uVar12 != 0) && (param_2 <= uVar5)) {
    return uVar12;
  }
  uVar12 = param_2 - uVar12;
  if (uVar4 < uVar5 + uVar12) {
    uVar4 = 0xffffffffffffffce;
    if (_gnutls_log_level < 3) {
      return 0xffffffffffffffce;
    }
    uVar11 = 0x23e;
    goto LAB_0013aea0;
  }
  if (uVar12 == 0) {
    if (_gnutls_log_level < 3) {
      return 0;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c","_gnutls_io_read_buffered",0x26d);
    return 0;
  }
  pcVar6 = *(code **)(param_1 + 0x5d8);
  *(undefined1 *)(param_1 + 0x688) = 0;
  uVar11 = *(undefined8 *)(param_1 + 0x5f8);
  if (*(int *)(param_1 + 0x694) == 1) {
    if ((param_4 != (uint *)0x0) && (*param_4 != 0)) {
      iVar1 = FUN_0013acf0(param_1);
      uVar12 = (ulong)iVar1;
      if (iVar1 < 0) {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c","_gnutls_dgram_read",0xfe);
        }
        goto LAB_0013af9c;
      }
      (*DAT_00282fc8)(auStack_20);
    }
    uVar2 = FUN_00139e04(param_1);
    local_28 = FUN_00139a80(uVar4,uVar2);
    if (local_28 != 0) {
      uVar9 = *(undefined8 *)(local_28 + 0x18);
      *(undefined4 *)(param_1 + 0x68c) = 0;
      uVar12 = (*pcVar6)(uVar11,uVar9,uVar4);
      if ((long)uVar12 < 0) {
        uVar2 = FUN_00139cb0(param_1);
        if (9 < _gnutls_log_level) {
          _gnutls_log(10,"READ: %d returned from %p, errno=%d\n",uVar12 & 0xffffffff,uVar11,uVar2);
        }
        iVar1 = FUN_00139f10(uVar2,1);
        uVar12 = (ulong)iVar1;
      }
      else {
        if (9 < _gnutls_log_level) {
          _gnutls_log(10,"READ: Got %d bytes from %p\n",uVar12 & 0xffffffff,uVar11);
        }
        if (uVar12 != 0) {
          *(int *)(local_28 + 0x20) =
               *(int *)(local_28 + 0x30) + (int)*(undefined8 *)(local_28 + 0x10) + (int)uVar12;
          if ((param_4 != (uint *)0x0) && (*param_4 != 0)) {
            (*DAT_00282fc8)(auStack_10);
            uVar3 = FUN_0016085c(auStack_10,auStack_20);
            if (*param_4 <= uVar3) {
              uVar12 = 0xfffffffffffffec1;
              if (2 < _gnutls_log_level) {
                uVar11 = 0x127;
                goto LAB_0013b124;
              }
              goto LAB_0013b0d8;
            }
            *param_4 = *param_4 - uVar3;
          }
          if (9 < _gnutls_log_level) {
            _gnutls_log(10,"READ: read %d bytes from %p\n",uVar12 & 0xffffffff,uVar11);
          }
          goto LAB_0013af9c;
        }
        if (2 < _gnutls_log_level) {
          uVar11 = 0x119;
LAB_0013b124:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c","_gnutls_dgram_read",uVar11);
        }
      }
LAB_0013b0d8:
      FUN_00139c78(&local_28);
      goto LAB_0013af9c;
    }
    if (2 < _gnutls_log_level) {
      pcVar10 = "_gnutls_dgram_read";
      uVar11 = 0x104;
      goto LAB_0013b054;
    }
  }
  else {
    if (uVar4 < uVar12) {
      uVar4 = uVar12;
    }
    uVar2 = FUN_00139e04(param_1);
    local_28 = FUN_00139a80(uVar4,uVar2);
    if (local_28 != 0) {
      lVar7 = *(long *)(local_28 + 0x18);
      uVar4 = uVar12;
LAB_0013b260:
      if ((param_4 == (uint *)0x0) || (*param_4 == 0)) {
LAB_0013b2c4:
        *(undefined4 *)(param_1 + 0x68c) = 0;
        uVar5 = (*pcVar6)(uVar11,lVar7 + (uVar12 - uVar4),uVar4);
        if (-1 < (long)uVar5) {
          if (9 < _gnutls_log_level) {
            _gnutls_log(10,"READ: Got %d bytes from %p\n",uVar5 & 0xffffffff,uVar11);
          }
          if (uVar5 == 0) goto LAB_0013b368;
          uVar4 = uVar4 - uVar5;
          *(int *)(local_28 + 0x20) = *(int *)(local_28 + 0x20) + (int)uVar5;
          if (((param_4 != (uint *)0x0) && (*param_4 != 0)) && (*param_4 != 0xfffffffe)) {
            (*DAT_00282fc8)(auStack_10);
            uVar3 = FUN_0016085c(auStack_10,auStack_20);
            if (*param_4 <= uVar3) {
              iVar1 = -0x13f;
              if (2 < _gnutls_log_level) {
                uVar11 = 0x187;
                iVar1 = -0x13f;
                goto LAB_0013b290;
              }
              goto LAB_0013b3b8;
            }
            *param_4 = *param_4 - uVar3;
          }
          if (uVar4 == 0) goto LAB_0013b368;
          goto LAB_0013b260;
        }
        iVar1 = FUN_00139cb0(param_1);
        if (9 < _gnutls_log_level) {
          piVar8 = __errno_location();
          _gnutls_log(10,"READ: %d returned from %p, errno=%d gerrno=%d\n",uVar5 & 0xffffffff,uVar11
                      ,*piVar8,*(undefined4 *)(param_1 + 0x68c));
        }
        if (!(iVar1 == 0xb || iVar1 == 4)) {
          iVar1 = -0x36;
          if (2 < _gnutls_log_level) {
            uVar11 = 0x171;
            iVar1 = -0x36;
            goto LAB_0013b290;
          }
          goto LAB_0013b3b8;
        }
        if (uVar12 != uVar4) {
          if (9 < _gnutls_log_level) {
            _gnutls_log(10,"READ: returning %d bytes from %p\n",(int)uVar12 - (int)uVar4,uVar11);
          }
          goto LAB_0013b368;
        }
        iVar1 = FUN_00139f10(iVar1,0);
      }
      else {
        iVar1 = FUN_0013acf0(param_1);
        if (-1 < iVar1) {
          (*DAT_00282fc8)(auStack_20);
          goto LAB_0013b2c4;
        }
        if (2 < _gnutls_log_level) {
          uVar11 = 0x151;
LAB_0013b290:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c","_gnutls_stream_read",uVar11);
        }
      }
LAB_0013b3b8:
      uVar12 = (ulong)iVar1;
      FUN_00139c78(&local_28);
      goto LAB_0013af9c;
    }
    if (2 < _gnutls_log_level) {
      uVar11 = 0x147;
      pcVar10 = "_gnutls_stream_read";
LAB_0013b054:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c",pcVar10,uVar11);
    }
  }
  uVar12 = 0xffffffffffffffe7;
  goto LAB_0013b004;
LAB_0013b368:
  if (9 < _gnutls_log_level) {
    _gnutls_log(10,"READ: read %d bytes from %p\n",(int)uVar12 - (int)uVar4,uVar11);
  }
  if (uVar12 == uVar4) {
    FUN_00139c78(&local_28);
  }
  uVar12 = uVar12 - uVar4;
LAB_0013af9c:
  if (-1 < (long)uVar12) {
    if (uVar12 == 0) {
      if (_gnutls_log_level < 3) {
        return 0;
      }
      uVar11 = 0x251;
      uVar4 = 0;
    }
    else {
      if (9 < _gnutls_log_level) {
        _gnutls_log(10,"RB: Have %d bytes into buffer. Adding %d bytes.\n",
                    *(undefined4 *)(param_1 + 0x4d8),uVar12 & 0xffffffff);
      }
      if (9 < _gnutls_log_level) {
        _gnutls_log(10,"RB: Requested %d bytes\n",param_2 & 0xffffffff);
      }
      FUN_001396cc(param_1 + 0x4c0,local_28);
      uVar4 = *(ulong *)(param_1 + 0x4d8);
      if ((*(int *)(param_1 + 0x694) == 1) && (param_2 < uVar4)) {
        uVar4 = param_2;
      }
      if ((long)uVar4 < 1 || param_2 <= uVar4) {
        return uVar4;
      }
      uVar4 = 0xffffffffffffffe4;
      if (_gnutls_log_level < 3) {
        return 0xffffffffffffffe4;
      }
      uVar11 = 0x269;
    }
LAB_0013aea0:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c","_gnutls_io_read_buffered",uVar11);
    return uVar4;
  }
LAB_0013b004:
  if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c","_gnutls_io_read_buffered",0x24d);
  }
  return (long)(int)uVar12;
}

