// 功能：功能未能确认；可见对 gnutls_error_is_fatal、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_00132d74
// address: 0x132d74
// body: available
// range: 0x132d74-0x134663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00132d74(int *param_1,uint param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  undefined2 *puVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  long *plVar12;
  undefined8 uVar13;
  uint uVar14;
  char *pcVar15;
  ulong uVar16;
  undefined8 uVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  int local_88;
  undefined4 auStack_84 [3];
  long local_78;
  long local_70;
  undefined2 *local_68;
  long local_60;
  long local_58;
  uint local_50;
  long local_48;
  int local_40;
  undefined1 auStack_38 [16];
  timespec local_28;
  ushort local_18;
  undefined2 local_16;
  undefined8 local_14;
  ushort local_c;
  ushort local_a;
  uint local_8;
  ushort local_4;
  byte local_2;
  
  lVar20 = *(long *)(param_1 + 0x3e);
  local_88 = 1;
  local_78 = 0;
  local_70 = 0;
  auStack_84[0] = param_4;
  do {
    if (*(char *)((long)param_1 + 0x193) != '\0') {
      return 0;
    }
    if (((char)param_1[100] != '\0') || (*(char *)((long)param_1 + 0x191) != '\0')) {
      lVar19 = -10;
      if (_gnutls_log_level < 3) {
        return -10;
      }
      uVar17 = 0x504;
      goto LAB_00133818;
    }
    iVar10 = FUN_00158348(param_1,70000,&local_68);
    puVar8 = local_68;
    lVar19 = (long)iVar10;
    if (iVar10 < 0) {
      if (_gnutls_log_level < 3) {
        return lVar19;
      }
      uVar17 = 0x50a;
      goto LAB_00133818;
    }
    if (*(int *)(local_68 + 2) == 0) {
      if (_gnutls_log_level < 3) {
        return -0x3b;
      }
      uVar17 = 0x50e;
      goto LAB_00132e6c;
    }
    puVar2 = auStack_84;
    if ((*(ulong *)(param_1 + 0x208) & 8) != 0) {
      puVar2 = (undefined4 *)0x0;
    }
    local_18 = 5;
    if (param_1[0x1a5] == 1) {
      local_18 = 0xd;
    }
    local_a = local_18;
    uVar11 = FUN_0013ae44(param_1,local_18,0xffffffff,puVar2);
    if (uVar11 != local_18) {
      bVar9 = uVar11 != 0;
      if ((int)uVar11 < 0) {
        iVar10 = gnutls_error_is_fatal();
        if (iVar10 == 0) goto LAB_00132eec;
      }
      else {
        uVar11 = 0xffffff92;
        if (bVar9) {
          uVar11 = 0xfffffff7;
        }
      }
      if (_gnutls_log_level < 3) goto LAB_00132eec;
      uVar17 = 0x492;
      goto LAB_00132f70;
    }
    piVar1 = param_1 + 0x130;
    iVar10 = 5;
    if (param_1[0x1a5] == 1) {
      iVar10 = 0xd;
    }
    if (*(long *)(puVar8 + 4) == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = (uint)*(ushort *)(*(long *)(puVar8 + 4) + 0x16);
    }
    uVar11 = FUN_00139b40(piVar1,uVar11 + iVar10);
    if ((int)uVar11 < 0) {
      if (2 < _gnutls_log_level) {
        uVar17 = 0x498;
        goto LAB_00132f70;
      }
      goto LAB_00132eec;
    }
    FUN_001397e8(piVar1,&local_28);
    iVar10 = param_1[0x1a5];
    uVar11 = 5;
    if (iVar10 == 1) {
      uVar11 = 0xd;
    }
    if ((uint)local_28.tv_nsec < uVar11) {
      if (2 < _gnutls_log_level) {
        uVar17 = 0x49e;
LAB_0013302c:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","recv_headers",uVar17);
      }
LAB_00133050:
      uVar11 = 0xfffffff7;
LAB_00132eec:
      if ((uVar11 != 0xffffffcc && uVar11 != 0xffffffe4) && (2 < _gnutls_log_level)) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","_gnutls_recv_in_buffers",0x515);
      }
LAB_00132f34:
      iVar10 = gnutls_error_is_fatal(uVar11);
      if ((iVar10 == 0) || (uVar11 == 0xfffffec1)) {
LAB_00133718:
        return (long)(int)uVar11;
      }
LAB_00133658:
      if (param_2 == 0x15) {
        *(undefined1 *)(param_1 + 100) = 1;
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","_gnutls_recv_in_buffers",0x643);
        }
        return 0;
      }
      if (param_1[0x1a5] != 1) {
LAB_001345f4:
        lVar20 = (long)(int)uVar11;
        *(undefined1 *)(param_1 + 0x5e) = 0;
        *(undefined1 *)(param_1 + 100) = 1;
        if (uVar11 == 0) {
          lVar20 = -9;
        }
        return lVar20;
      }
      if (uVar11 + 0x18 < 0x11) {
        if ((0x18261UL >> ((ulong)(uVar11 + 0x18) & 0x3f) & 1) == 0) goto LAB_001345f4;
      }
      else if (uVar11 != 0xfffffe5f) goto LAB_001345f4;
      param_1[0x1b6] = param_1[0x1b6] + 1;
      local_78 = FUN_001397bc(param_1 + 0x130);
      FUN_0013250c(&local_78);
      if (_gnutls_log_level < 3) {
        return -0x1c;
      }
      uVar17 = 0x62b;
LAB_00133bc0:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","_gnutls_recv_in_buffers",uVar17);
      return -0x1c;
    }
    if (((param_3 != 1 || param_2 != 0x16) || (-1 < (char)*(byte *)local_28.tv_sec)) ||
       (iVar10 == 1)) {
      local_2 = local_2 & 0xfe;
      local_8 = (uint)*(byte *)local_28.tv_sec;
      uVar7 = *(undefined2 *)(local_28.tv_sec + 1);
      if (iVar10 == 1) {
        local_14 = *(undefined8 *)(local_28.tv_sec + 3);
        local_4 = (ushort)((ulong)local_14 >> 8) & 0xff | (ushort)(((uint)local_14 & 0xff00ff) << 8)
        ;
        local_c = *(ushort *)(local_28.tv_sec + 0xb) >> 8 | *(ushort *)(local_28.tv_sec + 0xb) << 8;
      }
      else {
        local_14 = 0;
        local_c = *(ushort *)(local_28.tv_sec + 3) >> 8 | *(ushort *)(local_28.tv_sec + 3) << 8;
        local_4 = *(ushort *)(param_1 + 1);
      }
      local_16 = uVar7;
      if (4 < _gnutls_log_level) {
        local_16._1_1_ = (char)((ushort)uVar7 >> 8);
        uVar6 = local_16._1_1_;
        local_16._0_1_ = (byte)uVar7;
        uVar5 = (byte)local_16;
        uVar17 = FUN_001355a8(local_8);
        _gnutls_log(5,"REC[%p]: SSL %d.%d %s packet received. Epoch %d, length: %d\n",param_1,uVar5,
                    uVar6,uVar17,local_4,local_c);
      }
    }
    else {
      local_16 = 3;
      local_2 = local_2 | 1;
      local_4 = 0;
      local_c = (*(byte *)local_28.tv_sec & 0x7f) << 8 | (ushort)*(byte *)(local_28.tv_sec + 1);
      local_14 = 0;
      local_18 = 2;
      local_a = 2;
      local_8 = 0x16;
      if (4 < _gnutls_log_level) {
        uVar17 = FUN_001355a8();
        _gnutls_log(5,"REC[%p]: SSL 2.0 %s packet received. Length: %d\n",param_1,uVar17,local_c);
      }
    }
    local_a = local_a + local_c;
    if ((param_1[0x1a5] == 1) && (iVar10 = FUN_00158348(param_1,local_4,auStack_38), iVar10 < 0)) {
      uVar11 = (local_14._4_4_ & 0xff00ff00) >> 8 | (local_14._4_4_ & 0xff00ff) << 8;
      FUN_00143184(param_1,"Discarded message[%u] with invalid epoch %u.\n",
                   uVar11 >> 0x10 | uVar11 << 0x10,CONCAT11((undefined1)local_14,local_14._1_1_));
      if (2 < _gnutls_log_level) {
        uVar17 = 0x4ae;
        goto LAB_0013302c;
      }
      goto LAB_00133050;
    }
    uVar11 = local_8;
    if (4 < local_8 - 0x14) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","check_recv_type",0x262);
      }
      FUN_00143184(param_1,"Received record packet of unknown type %u\n",uVar11);
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","recv_headers",0x4b8);
      }
      uVar11 = 0xfffffff1;
      goto LAB_00132eec;
    }
    lVar19 = *(long *)(param_1 + 0x3e);
    if (*(char *)(lVar19 + 0x1e) == '\0') {
      if (*(byte *)(lVar19 + 0x10) != (byte)local_16) goto LAB_00133398;
      bVar9 = *(char *)(lVar19 + 0x11) == local_16._1_1_;
LAB_001332e8:
      bVar9 = !bVar9;
    }
    else {
      if ((byte)local_16 == 3) {
        bVar9 = local_16._1_1_ == '\x03';
        goto LAB_001332e8;
      }
LAB_00133398:
      bVar9 = true;
    }
    if (param_1[0x1a5] == 1) {
      if (param_3 == -1) {
        if (!bVar9) goto LAB_001334c0;
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","record_check_version",0x2de);
        }
        if (4 < _gnutls_log_level) {
          param_3 = -1;
          goto LAB_00133368;
        }
LAB_0013337c:
        uVar11 = 0xfffffff8;
        if (2 < _gnutls_log_level) {
          uVar17 = 0x4bf;
          goto LAB_00132f70;
        }
        goto LAB_00132eec;
      }
      if (*(uint *)(lVar19 + 8) < 0xca) {
        if ((*(uint *)(lVar19 + 8) == 200) && (1 < (byte)local_16)) {
          if (2 < _gnutls_log_level) {
            uVar17 = 0x2ed;
            goto LAB_00133448;
          }
          goto LAB_0013346c;
        }
      }
      else if ((byte)local_16 == 0xff) {
        if (2 < _gnutls_log_level) {
          uVar17 = 0x2e7;
LAB_00133448:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","record_check_version",uVar17);
        }
LAB_0013346c:
        if (_gnutls_log_level < 5) goto LAB_0013337c;
        pcVar15 = "REC[%p]: INVALID DTLS VERSION PACKET: (%d) %d.%d\n";
        uVar5 = (byte)local_16;
        uVar6 = local_16._1_1_;
        goto LAB_00133374;
      }
    }
    else if ((param_3 == 0x401 || param_3 == 1) || (param_3 == 2)) {
      if ((byte)local_16 != 3) {
        if (2 < _gnutls_log_level) {
          uVar17 = 0x2c0;
          goto LAB_00133328;
        }
        goto LAB_0013334c;
      }
    }
    else if (bVar9) {
      if (2 < _gnutls_log_level) {
        uVar17 = 0x2cc;
LAB_00133328:
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","record_check_version",uVar17);
      }
LAB_0013334c:
      if (4 < _gnutls_log_level) {
LAB_00133368:
        pcVar15 = "REC[%p]: INVALID VERSION PACKET: (%d) %d.%d\n";
        uVar5 = (byte)local_16;
        uVar6 = local_16._1_1_;
LAB_00133374:
        _gnutls_log(5,pcVar15,param_1,param_3,uVar5,uVar6);
      }
      goto LAB_0013337c;
    }
LAB_001334c0:
    if (local_c == 0) {
LAB_001334fc:
      FUN_00143184(param_1,"Received packet with illegal length: %u\n");
      if (local_c == 0) {
        if (*(int *)(*(long *)(puVar8 + 4) + 8) == 1) {
          uVar11 = 0xfffffff1;
          if (2 < _gnutls_log_level) {
            uVar17 = 0x4cb;
            goto LAB_00132f70;
          }
        }
        else {
          uVar11 = 0xffffffe8;
          if (2 < _gnutls_log_level) {
            uVar17 = 0x4cd;
LAB_00132f70:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","recv_headers",uVar17);
          }
        }
      }
      else {
        uVar11 = 0xfffffe5f;
        if (2 < _gnutls_log_level) {
          uVar17 = 0x4d0;
          goto LAB_00132f70;
        }
      }
      goto LAB_00132eec;
    }
    uVar11 = param_1[0x330];
    if (uVar11 == 0) {
      iVar10 = 5;
      if (param_1[0x1a5] == 1) {
        iVar10 = 0xd;
      }
      uVar11 = (uint)*(ushort *)(param_1 + 0x31) + iVar10;
      if ((char)param_1[0x6a] != '\0') {
        uVar11 = uVar11 + 0x800;
      }
    }
    if (uVar11 <= local_c && local_c != uVar11) goto LAB_001334fc;
    if (4 < _gnutls_log_level) {
      uVar17 = FUN_001355a8(param_2);
      _gnutls_log(5,"REC[%p]: Expected Packet %s(%d)\n",param_1,uVar17,param_2);
    }
    if (4 < _gnutls_log_level) {
      uVar17 = FUN_001355a8(local_8);
      _gnutls_log(5,"REC[%p]: Received Packet %s(%d) with length: %d\n",param_1,uVar17,local_8,
                  local_c);
    }
    puVar3 = &local_14;
    if (param_1[0x1a5] != 1) {
      puVar3 = (undefined8 *)(puVar8 + 0xac);
    }
    puVar2 = auStack_84;
    if ((*(ulong *)(param_1 + 0x208) & 8) != 0) {
      puVar2 = (undefined4 *)0x0;
    }
    uVar11 = FUN_0013ae44(param_1,local_a,local_8,puVar2);
    if (local_a != uVar11) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","_gnutls_recv_in_buffers",0x524);
      }
      if ((int)uVar11 < 0) goto LAB_00132f34;
      goto LAB_00133658;
    }
    iVar10 = 5;
    if (param_1[0x1a5] == 1) {
      iVar10 = 0xd;
    }
    if (*(long *)(local_68 + 4) == 0) {
      uVar11 = 0;
    }
    else {
      uVar11 = (uint)*(ushort *)(*(long *)(local_68 + 4) + 0x16);
    }
    uVar11 = FUN_00139b40(piVar1,uVar11 + iVar10);
    if ((int)uVar11 < 0) {
      if (2 < _gnutls_log_level) {
        _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","_gnutls_recv_in_buffers",0x52e);
      }
      goto LAB_00133718;
    }
    local_78 = FUN_001397e8(piVar1,0);
    if (local_78 == 0) {
      if (_gnutls_log_level < 3) {
        return -0x3b;
      }
      uVar17 = 0x534;
LAB_00132e6c:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","_gnutls_recv_in_buffers",uVar17);
      return -0x3b;
    }
    if (((lVar20 == 0) || (*(char *)(lVar20 + 0x1e) == '\0')) || (local_8 != 0x14)) {
      iVar10 = *(ushort *)(param_1 + 0x31) + 0x13f + (uint)((char)param_1[0x6a] != '\0') * 0x800;
      local_70 = FUN_00139a80(iVar10,0);
      if (local_70 == 0) {
        lVar19 = -0x19;
        if (_gnutls_log_level < 3) {
          return -0x19;
        }
        uVar17 = 0x551;
      }
      else {
        local_40 = (int)*(long *)(local_70 + 0x10);
        iVar10 = iVar10 + local_40;
        local_40 = iVar10 - local_40;
        lVar19 = *(long *)(local_78 + 0x10);
        *(uint *)(local_70 + 0x20) = *(uint *)(local_70 + 0x30) + iVar10;
        local_48 = *(long *)(local_70 + 0x18) +
                   *(long *)(local_70 + 0x10) + (ulong)*(uint *)(local_70 + 0x30);
        local_58 = *(long *)(local_78 + 0x18) +
                   (ulong)local_18 + lVar19 + (ulong)*(uint *)(local_78 + 0x30);
        local_50 = (uint)local_c;
        uVar11 = FUN_00136114(param_1,&local_58,&local_48,&local_8,local_68,puVar3);
        if (-1 < (int)uVar11) {
          *(uint *)(local_70 + 0x20) =
               *(int *)(local_70 + 0x30) + (int)*(undefined8 *)(local_70 + 0x10) + uVar11;
        }
        FUN_00139850(piVar1,(uint)local_18 + (uint)local_c);
        if ((*param_1 == 1) && (uVar4 = param_1[0x1da], (uVar4 >> 0x16 & 1) != 0)) {
          if ((uVar4 >> 0x17 & 1) == 0) {
            if ((local_8 != 0x17) ||
               ((-1 < (int)uVar11 && (*(int *)(*(long *)(local_68 + 4) + 8) != 1)))) {
              param_1[0x1da] = uVar4 & 0xffbfffff;
              goto LAB_00133bf0;
            }
            if ((uint)local_c <= (uint)(param_1[0x32] - param_1[0x39c])) {
              if (4 < _gnutls_log_level) {
                uVar11 = (*(uint *)((long)puVar3 + 4) & 0xff00ff00) >> 8 |
                         (*(uint *)((long)puVar3 + 4) & 0xff00ff) << 8;
                _gnutls_log(5,
                            "REC[%p]: Discarded early data[%u] due to invalid decryption, length: %u\n"
                            ,param_1,uVar11 >> 0x10 | uVar11 << 0x10);
              }
              param_1[0x39c] = param_1[0x39c] + (uint)local_c;
              FUN_0013250c(&local_70);
              if (_gnutls_log_level < 3) {
                return -0x1c;
              }
              uVar17 = 0x5b4;
              goto LAB_00133bc0;
            }
LAB_00133a84:
            if (4 < _gnutls_log_level) {
              _gnutls_log(5,"REC[%p]: max_early_data_size exceeded\n",param_1);
            }
            uVar11 = 0xfffffff1;
          }
          else {
            if ((-1 < (int)uVar11) && (*(int *)(*(long *)(local_68 + 4) + 8) != 1)) {
              if (local_8 != 0x17) goto LAB_00133c48;
              uVar18 = (ulong)(uint)(*(int *)(local_70 + 0x20) - *(int *)(local_70 + 0x30)) -
                       *(long *)(local_70 + 0x10);
              if (4 < _gnutls_log_level) {
                _gnutls_log(5,"REC[%p]: decrypted early data with length: %d, in epoch %d\n",param_1
                            ,uVar18 & 0xffffffff,*local_68);
              }
              if ((uint)(param_1[0x32] - param_1[0x39c]) < uVar18) goto LAB_00133a84;
              FUN_001396cc(param_1 + 0x142,local_70);
              param_1[0x39c] = param_1[0x39c] + (int)uVar18;
              iVar10 = FUN_00132544(param_1[0x1a5],puVar8 + 0xac);
              if (iVar10 == 0) {
                return -0x1c;
              }
              *(undefined1 *)(param_1 + 100) = 1;
              if (2 < _gnutls_log_level) {
                uVar17 = 0x58e;
                goto LAB_00133afc;
              }
              goto LAB_00133af0;
            }
            uVar11 = 0xffffffe8;
            if (4 < _gnutls_log_level) {
              _gnutls_log(5,"REC[%p]: failed to decrypt early data, in epoch %d\n",param_1,*local_68
                         );
            }
          }
LAB_001339b4:
          if (param_1[0x1a5] == 1) {
            uVar11 = 0xffffffe4;
            param_1[0x1b6] = param_1[0x1b6] + 1;
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","_gnutls_recv_in_buffers",0x630);
            }
          }
          else {
            *(undefined1 *)(param_1 + 0x5e) = 0;
            *(undefined1 *)(param_1 + 100) = 1;
          }
          FUN_0013250c(&local_70);
          goto LAB_00133718;
        }
LAB_00133bf0:
        if ((int)uVar11 < 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","_gnutls_recv_in_buffers",0x5bc);
          }
          uVar4 = (*(uint *)((long)puVar3 + 4) & 0xff00ff00) >> 8 |
                  (*(uint *)((long)puVar3 + 4) & 0xff00ff) << 8;
          FUN_00143184(param_1,"Discarded message[%u] due to invalid decryption\n",
                       uVar4 >> 0x10 | uVar4 << 0x10);
          goto LAB_001339b4;
        }
LAB_00133c48:
        if (param_1[0x1a5] == 1) {
          if ((((uint)*(undefined8 *)(param_1 + 0x208) >> 5 & 1) == 0) &&
             (uVar11 = FUN_0016fbf0(local_68,puVar3), (int)uVar11 < 0)) {
            if (4 < _gnutls_log_level) {
              uVar7 = CONCAT11((undefined1)local_14,local_14._1_1_);
              uVar4 = (*(uint *)((long)puVar3 + 4) & 0xff00ff00) >> 8 |
                      (*(uint *)((long)puVar3 + 4) & 0xff00ff) << 8;
              uVar17 = FUN_001355a8(local_8);
              _gnutls_log(5,"REC[%p]: Discarded duplicate message[%u.%u]: %s\n",param_1,uVar7,
                          uVar4 >> 0x10 | uVar4 << 0x10,uVar17);
            }
            goto LAB_001339b4;
          }
          if (4 < _gnutls_log_level) {
            uVar7 = CONCAT11((undefined1)local_14,local_14._1_1_);
            uVar11 = (*(uint *)((long)puVar3 + 4) & 0xff00ff00) >> 8 |
                     (*(uint *)((long)puVar3 + 4) & 0xff00ff) << 8;
            uVar17 = FUN_001355a8(local_8);
            _gnutls_log(5,"REC[%p]: Decrypted Packet[%u.%u] %s(%d) with length: %d\n",param_1,uVar7,
                        uVar11 >> 0x10 | uVar11 << 0x10,uVar17,local_8,
                        (*(int *)(local_70 + 0x20) - *(int *)(local_70 + 0x30)) -
                        (int)*(undefined8 *)(local_70 + 0x10));
          }
          *(undefined8 *)(puVar8 + 0xac) = *puVar3;
        }
        else if (4 < _gnutls_log_level) {
          uVar11 = (*(uint *)((long)puVar3 + 4) & 0xff00ff00) >> 8 |
                   (*(uint *)((long)puVar3 + 4) & 0xff00ff) << 8;
          uVar17 = FUN_001355a8(local_8);
          _gnutls_log(5,"REC[%p]: Decrypted Packet[%u] %s(%d) with length: %d\n",param_1,
                      uVar11 >> 0x10 | uVar11 << 0x10,uVar17,local_8,
                      (*(int *)(local_70 + 0x20) - *(int *)(local_70 + 0x30)) -
                      (int)*(undefined8 *)(local_70 + 0x10));
        }
        iVar10 = FUN_00132544(param_1[0x1a5],puVar8 + 0xac);
        uVar11 = local_8;
        if (iVar10 != 0) {
          *(undefined1 *)(param_1 + 100) = 1;
          if (2 < _gnutls_log_level) {
            uVar17 = 0x5f5;
LAB_00133afc:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","_gnutls_recv_in_buffers",uVar17);
          }
LAB_00133af0:
          uVar11 = 0xffffffd9;
          goto LAB_001339b4;
        }
        uVar4 = *(uint *)(local_70 + 0x20);
        uVar18 = *(ulong *)(local_70 + 0x10);
        uVar16 = (ulong)(uVar4 - *(uint *)(local_70 + 0x30));
        if ((uVar16 == uVar18) &&
           ((lVar20 == 0 || (uVar18 = uVar16, *(char *)(lVar20 + 0x1e) == '\0')))) {
          plVar12 = &local_70;
          goto LAB_001337e8;
        }
        if ((local_2 & 1) == 0) {
          uVar14 = (uint)*(byte *)(*(long *)(local_70 + 0x18) + uVar18 +
                                  (ulong)*(uint *)(local_70 + 0x30));
        }
        else {
          uVar14 = 0x400;
        }
        *(uint *)(local_70 + 0x44) = uVar14;
        local_60 = local_70;
        if (param_2 == local_8) {
          if (param_2 == 0x17 || param_2 == 0x14) {
            if (uVar4 != 0) {
              if ((param_2 != 0x17) || (param_1[0x12e] == 0)) goto LAB_00133e30;
              if (2 < _gnutls_log_level) {
                uVar17 = 0x33b;
                goto LAB_00133f08;
              }
              goto LAB_00133e78;
            }
            if (param_2 != 0x17) goto LAB_00133e68;
            lVar19 = -0x1c;
            goto LAB_00134038;
          }
          if (param_2 != 0x16) goto LAB_00133f54;
          if (uVar4 != 0) {
LAB_00133e30:
            FUN_0013a5b8(param_1,param_2,puVar3);
            FUN_0016ad44(param_1);
            return 0;
          }
LAB_00133e68:
          if (_gnutls_log_level < 3) goto LAB_00133e78;
          uVar17 = 0x333;
LAB_00133f08:
          pcVar15 = "record_add_to_buffers";
LAB_00133f14:
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c",pcVar15,uVar17);
          goto LAB_00133e78;
        }
LAB_00133f54:
        lVar20 = *(long *)(param_1 + 0x3e);
        switch(local_8) {
        case 0x14:
          if (param_1[0x1a5] == 1) {
            FUN_0013a5b8(param_1,0x14,puVar3);
            return 0;
          }
          lVar19 = -0xf;
          if (2 < _gnutls_log_level) {
            uVar17 = 0x37c;
LAB_001340c4:
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","record_add_to_buffers",uVar17);
          }
          goto LAB_00134038;
        case 0x15:
          if (uVar4 < 2) {
            if (2 < _gnutls_log_level) {
              uVar17 = 0x34c;
              goto LAB_00133f08;
            }
          }
          else {
            if (4 < _gnutls_log_level) {
              uVar5 = (*(undefined1 **)(local_70 + 0x18))[1];
              uVar6 = **(undefined1 **)(local_70 + 0x18);
              uVar17 = gnutls_alert_get_name(uVar5);
              _gnutls_log(5,"REC[%p]: Alert[%d|%d] - %s - was received\n",param_1,uVar6,uVar5,uVar17
                         );
            }
            if ((((char)param_1[0x1a4] != '\0') || ((char)param_1[0x1b9] == '\0')) ||
               (param_1[99] != 0)) {
              pcVar15 = *(char **)(local_60 + 0x18);
              param_1[0x65] = (uint)(byte)pcVar15[1];
              if ((pcVar15[1] == '\0') && (*pcVar15 != '\x02')) {
                lVar19 = -0x148;
                *(undefined1 *)((long)param_1 + 0x193) = 1;
              }
              else {
                if (2 < _gnutls_log_level) {
                  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","record_add_to_buffers",0x36d);
                }
                if (((lVar20 == 0) || (*(char *)(lVar20 + 0x1e) == '\0')) &&
                   (**(char **)(local_60 + 0x18) != '\x02')) {
                  lVar19 = -0x10;
                }
                else {
                  *(undefined1 *)(param_1 + 0x5e) = 0;
                  lVar19 = -0xc;
                  *(undefined1 *)(param_1 + 100) = 1;
                  if (2 < _gnutls_log_level) {
                    uVar17 = 0x374;
                    goto LAB_001340c4;
                  }
                }
              }
              goto LAB_00134038;
            }
            if (2 < _gnutls_log_level) {
              uVar17 = 0x359;
              goto LAB_00133f08;
            }
          }
          break;
        case 0x16:
          if (param_1[0x1a5] != 1) goto LAB_001342b4;
          if (param_2 == 0x14) {
            if (2 < _gnutls_log_level) {
              uVar17 = 0x3c0;
              goto LAB_00133f08;
            }
            break;
          }
          iVar10 = *param_1;
          if (iVar10 != 1) {
            if ((iVar10 != 2) || ((char)param_1[0x6c] == '\0')) goto LAB_001342b4;
LAB_0013427c:
            if ((int)*(undefined8 *)(param_1 + 0x1b0) == 0) goto LAB_001342b4;
            if ((iVar10 == 1) && (*(int *)(local_70 + 0x44) == 1)) {
              FUN_0016ad44(param_1);
              goto LAB_001342b4;
            }
            param_1[0x205] = 1;
            iVar10 = FUN_0016b0d8(param_1);
            lVar19 = (long)iVar10;
            if (iVar10 != 0) goto LAB_00134038;
            lVar19 = -0x1c;
            param_1[0x205] = 0;
            if (2 < _gnutls_log_level) {
              pcVar15 = "record_add_to_buffers";
              uVar17 = 0x3db;
              goto LAB_00134360;
            }
            goto LAB_00133e7c;
          }
          if ((char)param_1[0x6c] == '\0') goto LAB_0013427c;
LAB_001342b4:
          if ((lVar20 == 0) || (*(char *)(lVar20 + 0x1e) == '\0')) {
            if (*param_1 == 1) {
              if (((char)param_1[0x1b9] != '\0') || (*(int *)(local_60 + 0x44) != 1)) {
                if (2 < _gnutls_log_level) {
                  uVar17 = 0x2ff;
                  goto LAB_00134404;
                }
                break;
              }
              if (2 < _gnutls_log_level) {
                _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","record_add_to_buffers",0x3f7);
              }
              lVar19 = -0x25;
              FUN_0013a5b8(param_1,local_8,puVar3,local_60);
              goto LAB_001341c4;
            }
            if (*(int *)(local_60 + 0x20) != 0) {
              if ((char)param_1[0x1b9] == '\0') {
                if (**(char **)(local_60 + 0x18) == '\0') {
                  if (param_1[0x1a5] == 1) {
                    param_1[0x1ab] = param_1[0x1ab] + 1;
                  }
                  if (((uint)*(undefined8 *)(param_1 + 0x208) >> 0x13 & 1) == 0) {
                    lVar19 = -0x25;
                  }
                  else {
                    lVar19 = -0x1c;
                    param_1[0x205] = 7;
                  }
                  goto LAB_00133e7c;
                }
                if (2 < _gnutls_log_level) {
                  uVar17 = 0x312;
                  goto LAB_00134404;
                }
              }
              else if (2 < _gnutls_log_level) {
                uVar17 = 0x305;
LAB_00134404:
                pcVar15 = "recv_hello_request";
                goto LAB_00133f14;
              }
              break;
            }
            lVar19 = -9;
            if (2 < _gnutls_log_level) {
              uVar17 = 0x302;
              pcVar15 = "recv_hello_request";
LAB_00134360:
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c",pcVar15,uVar17);
            }
            goto LAB_00133e7c;
          }
          FUN_0013a5b8(param_1,local_8,puVar3);
          iVar10 = FUN_00139110(param_1);
          lVar19 = (long)iVar10;
          if (-1 < iVar10) goto LAB_001345a4;
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","record_add_to_buffers",0x3e9);
          }
          goto LAB_001341c4;
        case 0x17:
          if ((char)param_1[0x1a4] != '\0') {
            if (((lVar20 == 0) || (*(char *)(lVar20 + 0x1e) == '\0')) ||
               (param_2 != 0x16 || param_3 != 0xb)) {
              if ((param_2 != 0x15) &&
                 (((param_3 != 0x401 && param_3 != 1) && param_3 != 2 || (param_2 != 0x16)))) {
                if (2 < _gnutls_log_level) {
                  uVar17 = 0x3b2;
                  goto LAB_00133f08;
                }
                break;
              }
              FUN_0013a5b8(param_1,0x17,puVar3);
              if (_gnutls_log_level < 3) {
                return -0x26;
              }
              uVar17 = 0x3ae;
            }
            else {
              FUN_0013a5b8(param_1,0x17,puVar3);
              if (_gnutls_log_level < 3) {
                return -0x26;
              }
              uVar17 = 0x39d;
            }
            lVar19 = -0x26;
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","record_add_to_buffers",uVar17);
            goto LAB_001341c4;
          }
          if (2 < _gnutls_log_level) {
            uVar17 = 0x390;
            goto LAB_00133f08;
          }
          break;
        case 0x18:
          iVar10 = FUN_001d12bc(param_1,local_70);
          lVar19 = (long)iVar10;
          goto LAB_00134038;
        default:
          if (4 < _gnutls_log_level) {
            uVar17 = FUN_001355a8(local_8);
            uVar13 = FUN_001355a8(param_2);
            _gnutls_log(5,"REC[%p]: Received unexpected packet %d (%s) expecting %d (%s)\n",param_1,
                        uVar11,uVar17,param_2,uVar13);
          }
          if (2 < _gnutls_log_level) {
            uVar17 = 0x412;
            goto LAB_00133f08;
          }
        }
LAB_00133e78:
        lVar19 = -0xf;
LAB_00133e7c:
        if ((param_1[0x1a5] == 1) && ((int)lVar19 != -0x25)) {
          FUN_0013250c(&local_60);
          (*DAT_00282fc8)(auStack_38);
          uVar11 = FUN_0016085c(auStack_38,param_1 + 0x1c4);
          if ((uint)param_1[0x1cc] < uVar11) {
            if (5 < _gnutls_log_level) {
              _gnutls_log(6,"Session timeout: %u ms\n",uVar11);
            }
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","record_add_to_buffers",0x41e);
            }
            lVar19 = -0x13f;
          }
          else {
            if (((uint)*(undefined8 *)(param_1 + 0x208) >> 3 & 1) == 0) {
              local_28.tv_sec = 0;
              local_28.tv_nsec = 50000000;
              nanosleep(&local_28,(timespec *)0x0);
            }
            if (2 < _gnutls_log_level) {
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","record_add_to_buffers",0x41e);
            }
LAB_001345a4:
            lVar19 = -0x1c;
          }
        }
        else {
LAB_00134038:
          FUN_0013250c(&local_60);
          if (-1 < (int)lVar19) {
            return lVar19;
          }
        }
LAB_001341c4:
        if (_gnutls_log_level < 3) {
          return lVar19;
        }
        uVar17 = 0x61f;
      }
      goto LAB_00133818;
    }
    if (((local_c != 1) ||
        (*(char *)(*(long *)(local_78 + 0x18) + (ulong)local_18 + (ulong)*(uint *)(local_78 + 0x30)
                  + *(long *)(local_78 + 0x10)) != '\x01')) || ((char)param_1[0x1b9] == '\0')) {
      lVar19 = -0xf;
      if (_gnutls_log_level < 3) {
        return -0xf;
      }
      uVar17 = 0x53d;
      goto LAB_00133818;
    }
    if (9 < _gnutls_log_level) {
      _gnutls_log(10,"discarding change cipher spec in TLS1.3\n");
    }
    local_78 = FUN_001397bc(piVar1);
    plVar12 = &local_78;
LAB_001337e8:
    FUN_0013250c(plVar12);
    local_88 = local_88 + 1;
  } while (local_88 != 0xca);
  lVar19 = -0x4e;
  if (2 < _gnutls_log_level) {
    uVar17 = 0x4fa;
LAB_00133818:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","record.c","_gnutls_recv_in_buffers",uVar17);
  }
  return lVar19;
}

