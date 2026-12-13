// 功能：功能未能确认；可见对 _gnutls_log、nanosleep 的调用。
// rea decompile_all
// name: FUN_0016b0d8
// address: 0x16b0d8
// body: available
// range: 0x16b0d8-0x16b8e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0016b0d8(int *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  uint uVar12;
  undefined1 *puVar13;
  int iVar14;
  uint uVar15;
  long *plVar16;
  char *local_40;
  uint local_38;
  int local_34;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  timespec local_10;
  
  (*DAT_00282fc8)(auStack_30);
  if ((*(char *)((long)param_1 + 0x6b2) == '\0') ||
     (((uint)*(undefined8 *)(param_1 + 0x208) >> 3 & 1) == 0)) goto LAB_0016b11c;
  iVar6 = FUN_0013a8f4(param_1);
  if (iVar6 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar6;
    }
    uVar11 = 0xf8;
    goto LAB_0016b224;
  }
  if (*(char *)((long)param_1 + 0x6b3) == '\0') {
LAB_0016b268:
    iVar6 = FUN_0013acf0(param_1,0);
    if (iVar6 == -0x13f) {
      uVar5 = FUN_0016085c(auStack_30,param_1 + 0x1b2);
      if ((uint)param_1[0x1af] <= uVar5) goto LAB_0016b11c;
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dtls.c","_dtls_transmit",0x107);
      }
    }
    else if ((iVar6 == 0) && (iVar6 = FUN_0016abcc(param_1), iVar6 != -0x34 && iVar6 != -0x1c)) {
      if (iVar6 < 0 && iVar6 != -0x13) {
        if (_gnutls_log_level < 3) {
          return iVar6;
        }
        uVar11 = 0x117;
        goto LAB_0016b224;
      }
      if (iVar6 == 0) {
        puVar13 = (undefined1 *)0x0;
        iVar6 = 0;
        goto LAB_0016b1c0;
      }
      goto LAB_0016b11c;
    }
LAB_0016b2d4:
    (*DAT_00282fc8)(auStack_20);
    uVar5 = FUN_0016085c(auStack_20,param_1 + 0x1c4);
    if ((uint)param_1[0x1cc] < uVar5) {
      if (5 < _gnutls_log_level) {
        _gnutls_log(6,"Session timeout: %u ms\n",uVar5);
      }
      iVar6 = -0x13f;
    }
    else {
      if (iVar6 != -0x34) {
        iVar6 = -0x1c;
      }
      if (((uint)*(undefined8 *)(param_1 + 0x208) >> 3 & 1) == 0) {
        local_10.tv_sec = 0;
        local_10.tv_nsec = 50000000;
        nanosleep(&local_10,(timespec *)0x0);
      }
    }
    if (_gnutls_log_level < 3) {
      return iVar6;
    }
    uVar11 = 0x1a4;
LAB_0016b224:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dtls.c","_dtls_transmit",uVar11);
    return iVar6;
  }
  if (*param_1 == 1) {
    if ((char)param_1[0x6c] != '\0') goto LAB_0016b268;
  }
  else if ((*param_1 != 2) || ((char)param_1[0x6c] == '\0')) goto LAB_0016b268;
LAB_0016b11c:
  puVar13 = (undefined1 *)0x0;
  iVar14 = 0;
  do {
    local_34 = param_1[0x1af];
    uVar5 = FUN_0016085c(auStack_30,param_1 + 0x1c4);
    if ((uint)param_1[0x1cc] <= uVar5) {
      if (5 < _gnutls_log_level) {
        _gnutls_log(6,"Session timeout: %u ms\n",uVar5);
      }
      iVar6 = -0x13f;
      if (_gnutls_log_level < 3) goto LAB_0016b1c0;
      uVar11 = 299;
      goto LAB_0016b19c;
    }
    uVar5 = FUN_0016085c(auStack_30,param_1 + 0x1b2);
    if ((*(char *)((long)param_1 + 0x6b2) == '\0') || ((uint)param_1[0x1af] <= uVar5)) {
      if (5 < _gnutls_log_level) {
        puVar3 = &DAT_00208dee;
        if (*(char *)((long)param_1 + 0x6b2) == '\0') {
          puVar3 = &DAT_00200366;
        }
        _gnutls_log(6,"DTLS[%p]: %sStart of flight transmission.\n",param_1,puVar3);
      }
      plVar16 = *(long **)(param_1 + 0xb2);
      local_40 = "Unknown Handshake packet";
      for (; plVar16 != (long *)0x0; plVar16 = (long *)*plVar16) {
        uVar7 = gnutls_dtls_get_data_mtu(param_1);
        uVar5 = (uint)*(ushort *)(param_1 + 0x31);
        if (uVar7 < *(ushort *)(param_1 + 0x31)) {
          uVar5 = uVar7;
        }
        uVar7 = uVar5 - 0xc;
        if (*(int *)((long)plVar16 + 0x34) == 0x14) {
          if (5 < _gnutls_log_level) {
            uVar4 = *(undefined2 *)(plVar16 + 9);
            pcVar8 = (char *)gnutls_handshake_description_get_name
                                       (*(undefined4 *)((long)plVar16 + 0x44));
            if (pcVar8 == (char *)0x0) {
              pcVar8 = local_40;
            }
            _gnutls_log(6,"DTLS[%p]: Sending Packet[%u] fragment %s(%d), mtu %u\n",param_1,uVar4,
                        pcVar8,*(undefined4 *)((long)plVar16 + 0x44),uVar7);
          }
          iVar6 = FUN_001326d4(param_1,*(undefined4 *)((long)plVar16 + 0x34),0xffffffff,
                               *(undefined2 *)(plVar16 + 8),plVar16[3] + plVar16[2],
                               *(undefined4 *)(plVar16 + 6),0,0);
          if (iVar6 < 0) {
LAB_0016b584:
            if (_gnutls_log_level < 3) goto LAB_0016b1c0;
            uVar11 = 0x13e;
            goto LAB_0016b19c;
          }
        }
        else {
          if ((puVar13 == (undefined1 *)0x0) &&
             (puVar13 = (undefined1 *)(*(code *)gnutls_malloc)(uVar5), puVar13 == (undefined1 *)0x0)
             ) {
            iVar6 = -0x19;
            if (2 < _gnutls_log_level) {
              uVar11 = 0x58;
LAB_0016b5d4:
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dtls.c","transmit_message",uVar11);
            }
            goto LAB_0016b584;
          }
          lVar9 = plVar16[3];
          uVar5 = *(uint *)(plVar16 + 6);
          lVar10 = plVar16[2];
          uVar15 = (*(int *)(plVar16 + 4) - uVar5) - (int)lVar10;
          *puVar13 = (char)*(undefined4 *)((long)plVar16 + 0x44);
          puVar13[1] = (char)((uVar15 & 0xff00ff) >> 0x10);
          puVar13[2] = (char)(uVar15 >> 8);
          puVar13[3] = (char)(uVar15 & 0xff00ff);
          *(ushort *)(puVar13 + 4) = *(ushort *)(plVar16 + 9) >> 8 | *(ushort *)(plVar16 + 9) << 8;
          uVar12 = 0;
          local_38 = uVar15;
          do {
            uVar1 = uVar7 + uVar12;
            uVar2 = local_38;
            if (uVar1 <= uVar15) {
              uVar2 = uVar7;
            }
            if (uVar2 == 0 && uVar15 != 0) break;
            puVar13[6] = (char)((uVar12 & 0xff00ff) >> 0x10);
            puVar13[8] = (char)(uVar12 & 0xff00ff);
            puVar13[7] = (char)(uVar12 >> 8);
            puVar13[9] = (char)((uVar2 & 0xff00ff) >> 0x10);
            puVar13[0xb] = (char)(uVar2 & 0xff00ff);
            puVar13[10] = (char)(uVar2 >> 8);
            memcpy(puVar13 + 0xc,(void *)(lVar9 + lVar10 + (ulong)uVar5 + (ulong)uVar12),
                   (ulong)uVar2);
            if (5 < _gnutls_log_level) {
              uVar4 = *(undefined2 *)(plVar16 + 9);
              pcVar8 = (char *)gnutls_handshake_description_get_name
                                         (*(undefined4 *)((long)plVar16 + 0x44));
              if (pcVar8 == (char *)0x0) {
                pcVar8 = local_40;
              }
              _gnutls_log(6,
                          "DTLS[%p]: Sending Packet[%u] fragment %s(%d) with length: %u, offset: %u, fragment length: %u, mtu: %u\n"
                          ,param_1,uVar4,pcVar8,*(undefined4 *)((long)plVar16 + 0x44),uVar15,uVar12,
                          uVar2,uVar7);
            }
            iVar6 = FUN_001326d4(param_1,*(undefined4 *)((long)plVar16 + 0x34),
                                 *(undefined4 *)((long)plVar16 + 0x44),*(undefined2 *)(plVar16 + 8),
                                 puVar13,uVar2 + 0xc,0,0);
            if (iVar6 < 0) {
              if (_gnutls_log_level < 3) goto LAB_0016b584;
              uVar11 = 0x90;
              goto LAB_0016b5d4;
            }
            local_38 = local_38 - uVar7;
            uVar12 = uVar1;
          } while (uVar1 <= uVar15);
        }
        iVar14 = *(int *)((long)plVar16 + 0x44);
      }
      (*DAT_00282fc8)(param_1 + 0x1b2);
      if (*(char *)((long)param_1 + 0x6b2) == '\0') {
        *(undefined1 *)((long)param_1 + 0x6b2) = 1;
        local_34 = param_1[0x1ad];
        param_1[0x1af] = local_34;
        *(bool *)((long)param_1 + 0x6b3) = iVar14 == 0x14;
      }
      else {
        param_1[0x1af] = (uint)(param_1[0x1af] * 2) % 60000;
      }
    }
    iVar6 = FUN_0013a8f4(param_1);
    if (iVar6 < 0) {
      if (2 < _gnutls_log_level) {
        uVar11 = 0x15c;
LAB_0016b488:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dtls.c","_dtls_transmit",uVar11);
      }
      goto LAB_0016b4ac;
    }
    if (*(char *)((long)param_1 + 0x6b3) != '\0') {
      iVar6 = 0;
      goto LAB_0016b4ac;
    }
    if (((uint)*(undefined8 *)(param_1 + 0x208) >> 3 & 1) != 0) {
      iVar6 = FUN_0013acf0(param_1,0);
      if (iVar6 == -0x13f) {
LAB_0016b830:
        if (puVar13 != (undefined1 *)0x0) {
          (*(code *)gnutls_free)(puVar13);
        }
        goto LAB_0016b2d4;
      }
      if (iVar6 == 0) goto LAB_0016b7d8;
      (*DAT_00282fc8)(auStack_30);
      break;
    }
    iVar6 = FUN_0013acf0(param_1,local_34);
    if (iVar6 == 0) {
LAB_0016b7d8:
      iVar6 = FUN_0016abcc(param_1);
      if (iVar6 == -0x34 || iVar6 == -0x1c) goto LAB_0016b830;
      if (iVar6 != -0x13) {
        if (-1 < iVar6) goto LAB_0016b1c0;
        if (2 < _gnutls_log_level) {
          uVar11 = 0x182;
          goto LAB_0016b488;
        }
        goto LAB_0016b4ac;
      }
      iVar6 = -0x13f;
    }
    (*DAT_00282fc8)(auStack_30);
  } while (iVar6 == -0x13f);
  if (iVar6 < 0) {
    if (2 < _gnutls_log_level) {
      uVar11 = 0x18e;
LAB_0016b19c:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","dtls.c","_dtls_transmit",uVar11);
    }
  }
  else {
    iVar6 = 0;
  }
LAB_0016b1c0:
  if (5 < _gnutls_log_level) {
    _gnutls_log(6,"DTLS[%p]: End of flight transmission.\n",param_1);
  }
  FUN_0016ac9c(param_1);
LAB_0016b4ac:
  if (puVar13 == (undefined1 *)0x0) {
    return iVar6;
  }
  (*(code *)gnutls_free)(puVar13);
  return iVar6;
}

