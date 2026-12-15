// 功能：功能未能确认；可见对 _gnutls_buffer_init、_gnutls_log 的调用。
// rea decompile_all
// name: FUN_0013b7f0
// address: 0x13b7f0
// body: available
// range: 0x13b7f0-0x13bf4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0013b7f0(long param_1)

{
  long lVar1;
  void *__base;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  long lVar17;
  long local_60;
  undefined8 local_58;
  uint local_50;
  undefined8 local_48;
  ulong local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  undefined8 uStack_20;
  void *local_18;
  undefined8 uStack_10;
  ulong local_8;
  
  lVar1 = param_1 + 0x120;
  __base = (void *)(param_1 + 0x308);
  local_60 = 0;
  lVar13 = FUN_001397e8(lVar1,&local_58);
  if (lVar13 == 0) {
    iVar12 = -0x38;
  }
  else if (*(int *)(param_1 + 0x694) == 1) {
LAB_0013b8d0:
    do {
      if (*(int *)(lVar13 + 0x34) == 0x16) {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        uStack_30 = 0;
        local_28 = 0;
        uStack_20 = 0;
        local_18 = (void *)0x0;
        uStack_10 = 0;
        local_8 = 0;
        _gnutls_buffer_init(&uStack_20);
        local_48 = CONCAT44(local_48._4_4_,0xffffffff);
        iVar12 = FUN_00139fbc(param_1,lVar13,&local_48);
        if (iVar12 < 0) {
          if (2 < _gnutls_log_level) {
            _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c","_gnutls_parse_record_buffered_msgs",
                        0x52e);
          }
          FUN_00143184(param_1,"Invalid handshake packet headers. Discarding.\n");
        }
        else {
          uVar15 = (long)iVar12 + *(long *)(lVar13 + 0x10);
          *(undefined4 *)(lVar13 + 0x30) = 0;
          uVar2 = (ulong)*(uint *)(lVar13 + 0x20);
          if (uVar15 < *(uint *)(lVar13 + 0x20)) {
            uVar2 = uVar15;
          }
          *(ulong *)(lVar13 + 0x10) = uVar2;
          lVar14 = *(long *)(lVar13 + 0x18);
          *(long *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) - (long)iVar12;
          uVar10 = (local_38._4_4_ + 1) - (uint)local_38;
          if ((uint)local_40 < uVar10) {
            uVar10 = (uint)local_40;
          }
          uVar15 = (ulong)uVar10;
          iVar12 = gnutls_buffer_append_data(&uStack_20,lVar14 + *(long *)(lVar13 + 0x10),uVar15);
          if (iVar12 < 0) {
            if (_gnutls_log_level < 3) {
              return iVar12;
            }
            uVar16 = 0x543;
            goto LAB_0013b878;
          }
          iVar6 = *(int *)(param_1 + 0x4b8);
          uVar2 = uVar15 + *(long *)(lVar13 + 0x10);
          *(undefined4 *)(lVar13 + 0x30) = 0;
          uVar3 = (ulong)*(uint *)(lVar13 + 0x20);
          if (uVar2 < *(uint *)(lVar13 + 0x20)) {
            uVar3 = uVar2;
          }
          *(ulong *)(lVar13 + 0x10) = uVar3;
          lVar14 = 0;
          *(ulong *)(param_1 + 0x138) = *(long *)(param_1 + 0x138) - uVar15;
          do {
            iVar12 = (int)lVar14;
            if (iVar6 <= iVar12) {
              if (iVar6 == 6) goto LAB_0013bd4c;
              if ((((uint)local_40 != 0) && (local_38._4_4_ != 0)) &&
                 ((uint)local_40 != (local_38._4_4_ + 1) - (uint)local_38)) {
                iVar12 = FUN_0015cf9c(&uStack_20,local_40 & 0xffffffff);
                if (iVar12 < 0) {
                  if (_gnutls_log_level < 3) goto LAB_0013bd8c;
                  uVar16 = 0x3fc;
                  goto LAB_0013bd68;
                }
                local_8 = local_40 & 0xffffffff;
                memmove((void *)((long)local_18 + (local_38 & 0xffffffff)),local_18,
                        (ulong)((local_38._4_4_ + 1) - (uint)local_38));
              }
              uVar9 = (undefined1)(local_40 >> 8);
              uStack_30 = uStack_30 & 0xffffffffffff;
              uVar15 = uStack_30;
              *(int *)(param_1 + 0x4b8) = *(int *)(param_1 + 0x4b8) + 1;
              uVar8 = (undefined1)((uint)local_40 & 0xff00ff);
              uVar7 = (undefined1)(((uint)local_40 & 0xff00ff) >> 0x10);
              uStack_30._0_2_ = CONCAT11(uVar7,(undefined1)uStack_30);
              uStack_30._4_4_ = SUB84(uVar15,4);
              uStack_30._0_4_ = CONCAT13(uVar8,CONCAT12(uVar9,(undefined2)uStack_30));
              local_28 = (ulong)CONCAT43((int)((ulong)local_28 >> 0x20),
                                         CONCAT12(uVar8,CONCAT11(uVar9,uVar7))) << 8;
              FUN_00139e64(param_1 + (long)iVar6 * 0x48 + 0x308,&local_48);
              goto LAB_0013be20;
            }
            lVar14 = lVar14 + 1;
          } while (*(int *)(param_1 + lVar14 * 0x48 + 0x2c0) != (int)local_48);
          if (5 < iVar12) {
LAB_0013bd4c:
            iVar12 = -0x51;
            if (2 < _gnutls_log_level) {
              uVar16 = 0x3f3;
LAB_0013bd68:
              _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c","merge_handshake_packet",uVar16);
            }
LAB_0013bd8c:
            if (_gnutls_log_level < 3) {
              return iVar12;
            }
            uVar16 = 0x54c;
            goto LAB_0013b878;
          }
          lVar14 = param_1 + (long)iVar12 * 0x48;
          if (((uint)local_38 < *(uint *)(lVar14 + 0x318)) &&
             (*(uint *)(lVar14 + 0x318) <= local_38._4_4_ + 1)) {
            memcpy((void *)(*(long *)(lVar14 + 0x338) + (local_38 & 0xffffffff)),local_18,local_8);
            *(uint *)(lVar14 + 0x318) = (uint)local_38;
            uVar10 = *(uint *)(lVar14 + 0x31c);
            if (local_38._4_4_ < *(uint *)(lVar14 + 0x31c)) {
              uVar10 = local_38._4_4_;
            }
            *(uint *)(lVar14 + 0x31c) = uVar10;
          }
          else {
            lVar14 = param_1 + (long)iVar12 * 0x48;
            if ((*(uint *)(lVar14 + 0x31c) < local_38._4_4_) &&
               ((uint)local_38 <= *(uint *)(lVar14 + 0x31c) + 1)) {
              memcpy((void *)(*(long *)(lVar14 + 0x338) + (local_38 & 0xffffffff)),local_18,local_8)
              ;
              *(uint *)(lVar14 + 0x31c) = local_38._4_4_;
              uVar10 = *(uint *)(lVar14 + 0x318);
              if ((uint)local_38 < *(uint *)(lVar14 + 0x318)) {
                uVar10 = (uint)local_38;
              }
              *(uint *)(lVar14 + 0x318) = uVar10;
            }
          }
          FUN_0015ce04(&uStack_20);
          local_48 = CONCAT44(local_48._4_4_,0xffffffff);
LAB_0013be20:
          if ((ulong)(uint)(*(int *)(lVar13 + 0x20) - *(int *)(lVar13 + 0x30)) !=
              *(ulong *)(lVar13 + 0x10)) goto LAB_0013b8d0;
        }
        local_60 = lVar13;
        lVar13 = FUN_00139710(lVar1,lVar13);
        FUN_00139c78(&local_60);
      }
      else {
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c","_gnutls_parse_record_buffered_msgs",0x524
                     );
        }
        lVar13 = FUN_0013981c(lVar13,0);
      }
    } while (lVar13 != 0);
    if (1 < *(int *)(param_1 + 0x4b8)) {
      qsort(__base,(long)*(int *)(param_1 + 0x4b8),0x48,(__compar_fn_t)&LAB_00139ccc);
    }
    while ((0 < *(int *)(param_1 + 0x4b8) &&
           ((uint)*(ushort *)((long)__base + (long)*(int *)(param_1 + 0x4b8) * 0x48 + -0x3c) <
            *(uint *)(param_1 + 0x6ac)))) {
      FUN_00143184(param_1,"Discarded replayed handshake packet with sequence %d\n");
      lVar1 = (long)*(int *)(param_1 + 0x4b8) * 0x48;
      FUN_0015ce04((long)__base + lVar1 + -0x20);
      iVar12 = *(int *)(param_1 + 0x4b8);
      *(undefined4 *)((long)__base + lVar1 + -0x48) = 0xffffffff;
      *(int *)(param_1 + 0x4b8) = iVar12 + -1;
    }
LAB_0013bf40:
    iVar12 = 0;
  }
  else {
    lVar14 = param_1 + 0x2e8;
    do {
      if (*(int *)(lVar13 + 0x34) != 0x16) {
        iVar12 = -0xf;
        if (_gnutls_log_level < 3) {
          return -0xf;
        }
        uVar16 = 0x4b5;
        goto LAB_0013b878;
      }
      if (*(int *)(param_1 + 0x4b8) == 0) {
        uVar10 = 4;
        if (*(int *)(param_1 + 0x694) == 1) {
          uVar10 = 0xc;
        }
        if ((local_50 < uVar10) && (*(ulong *)(param_1 + 0x300) < (ulong)(uVar10 - local_50))) {
          uVar16 = FUN_001397bc(lVar1);
          FUN_001396cc(param_1 + 0x2e8,uVar16);
          break;
        }
LAB_0013ba1c:
        if (*(int *)(param_1 + 0x2f8) != 0) {
          uVar16 = FUN_001397bc(lVar1);
          FUN_001396cc(lVar14,uVar16);
          uVar11 = FUN_00139e04(param_1);
          iVar12 = FUN_00139b40(lVar14,uVar11);
          if (iVar12 < 0) {
            if (_gnutls_log_level < 3) {
              return iVar12;
            }
            uVar16 = 0x4e0;
            goto LAB_0013b878;
          }
          lVar13 = FUN_001397bc(lVar14);
          FUN_00139778(lVar1,lVar13);
        }
        iVar12 = FUN_00139fbc(param_1,lVar13,__base);
        if (iVar12 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar12;
          }
          uVar16 = 0x4ec;
          goto LAB_0013b878;
        }
        iVar6 = *(int *)(lVar13 + 0x20);
        lVar17 = (long)iVar12;
        lVar4 = *(long *)(lVar13 + 0x10);
        lVar5 = *(long *)(lVar13 + 0x18);
        *(undefined4 *)(param_1 + 0x4b8) = 1;
        *(int *)(lVar13 + 0x30) = iVar12;
        uVar15 = (ulong)(uint)(iVar6 - iVar12) - lVar4;
        if (*(uint *)(param_1 + 0x310) < uVar15) {
          uVar15 = (ulong)*(uint *)(param_1 + 0x310);
        }
        iVar12 = gnutls_buffer_append_data(param_1 + 0x330,lVar5 + lVar17 + lVar4,uVar15);
        if (iVar12 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar12;
          }
          uVar16 = 0x4ff;
          goto LAB_0013b878;
        }
        uVar15 = lVar17 + uVar15;
        *(undefined4 *)(lVar13 + 0x30) = 0;
      }
      else {
        if (*(int *)(param_1 + 0x4b8) < 1) goto LAB_0013ba1c;
        if ((ulong)*(uint *)(param_1 + 0x310) <= *(ulong *)(param_1 + 0x348)) goto LAB_0013ba1c;
        uVar15 = (ulong)*(uint *)(param_1 + 0x310) - *(ulong *)(param_1 + 0x348);
        if (local_50 < uVar15) {
          uVar15 = (ulong)local_50;
        }
        iVar12 = gnutls_buffer_append_data(param_1 + 0x330,local_58,uVar15);
        if (iVar12 < 0) {
          if (_gnutls_log_level < 3) {
            return iVar12;
          }
          uVar16 = 0x4cd;
          goto LAB_0013b878;
        }
      }
      FUN_00139850(lVar1,uVar15);
      if ((ulong)*(uint *)(param_1 + 0x310) == *(ulong *)(param_1 + 0x348)) goto LAB_0013bf40;
      lVar13 = FUN_001397e8(lVar1,&local_58);
    } while (lVar13 != 0);
    iVar12 = -0x1c;
    if (2 < _gnutls_log_level) {
      uVar16 = 0x516;
LAB_0013b878:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","buffers.c","_gnutls_parse_record_buffered_msgs",uVar16);
    }
  }
  return iVar12;
}

