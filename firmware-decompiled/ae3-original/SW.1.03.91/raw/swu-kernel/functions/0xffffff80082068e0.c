// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xba8 处的操作。
// rea decompile_all
// name: FUN_ffffff80082068e0
// address: 0xffffff80082068e0
// body: available
// range: 0xffffff80082068e0-0xffffff8008206e0b inclusive
// range: 0xffffff8008206e10-0xffffff8008206e4b inclusive
// range: 0xffffff8008206e50-0xffffff8008206ecb inclusive
// range: 0xffffff8008206ed0-0xffffff8008206f23 inclusive
// range: 0xffffff8008206f28-0xffffff8008206fbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80082068e0(long param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  ulong uVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  int iVar20;
  
  FUN_ffffff8008014090();
  lVar11 = FUN_ffffff8008150d68((long)*(int *)(param_1 + 0xa4c),0x24080c0);
  *(long *)(param_1 + 0x488) = lVar11;
  if (lVar11 == 0) {
    return 0xfffffff4;
  }
  uVar12 = FUN_ffffff8008207630(param_1,1,0,*(undefined8 *)(param_1 + 0xbe0));
  if (uVar12 < 0xfffffffffffff001) {
    iVar10 = *(int *)(uVar12 + 4);
    if (iVar10 < 1) {
      iVar20 = 0;
    }
    else {
      lVar11 = *(long *)(uVar12 + 0x10);
      iVar1 = *(int *)(lVar11 + 0x20);
      if (iVar1 != 7) {
        uVar15 = 1;
        goto LAB_ffffff8008206e54;
      }
      FUN_ffffff8008270300
                (*(undefined8 *)(param_1 + 0x488),*(undefined8 *)(lVar11 + 0x30),
                 (long)*(int *)(lVar11 + 0x28));
      iVar20 = *(int *)(lVar11 + 0x24);
    }
    FUN_ffffff80082075b0(uVar12);
    uVar12 = FUN_ffffff8008207630(param_1,2,0,*(undefined8 *)(param_1 + 0xbe0),1);
    if (0xfffffffffffff000 < uVar12) goto LAB_ffffff8008206e28;
    if (iVar10 != *(int *)(uVar12 + 4) || *(int *)(uVar12 + 4) == 0) {
LAB_ffffff8008206e10:
      FUN_ffffff80082075b0(uVar12);
      goto LAB_ffffff8008206e18;
    }
    lVar11 = *(long *)(uVar12 + 0x10);
    iVar1 = *(int *)(lVar11 + 0x20);
    if (iVar1 != 7) {
      uVar15 = 2;
LAB_ffffff8008206e54:
      FUN_ffffff80082239b8
                (param_1,s_unexpected_node_type__d_master_L_ffffff800879e960,iVar1,uVar15,
                 *(undefined4 *)(lVar11 + 0x24));
      FUN_ffffff80082075b0(uVar12);
      return 0xffffffea;
    }
    if ((*(int *)(lVar11 + 0x24) != iVar20) ||
       (iVar10 = FUN_ffffff8008270110
                           (*(long *)(param_1 + 0x488) + 0x18,*(long *)(lVar11 + 0x30) + 0x18,0x1e8)
       , iVar10 != 0)) goto LAB_ffffff8008206e10;
    *(int *)(param_1 + 0x490) = iVar20;
    FUN_ffffff80082075b0(uVar12);
  }
  else {
LAB_ffffff8008206e28:
    if ((int)uVar12 != 0) {
      if ((int)uVar12 != -0x75) {
        return uVar12 & 0xffffffff;
      }
LAB_ffffff8008206e18:
      uVar12 = FUN_ffffff8008217d70(param_1);
      if ((int)uVar12 != 0) {
        return uVar12;
      }
    }
  }
  *(uint *)(*(long *)(param_1 + 0x488) + 0x28) =
       *(uint *)(*(long *)(param_1 + 0x488) + 0x28) & 0xfffffffb;
  lVar11 = *(long *)(param_1 + 0x488);
  uVar12 = *(ulong *)(lVar11 + 8);
  *(ulong *)(param_1 + 0x2e0) = uVar12;
  *(undefined8 *)(param_1 + 0x2d8) = *(undefined8 *)(lVar11 + 0x18);
  *(undefined8 *)(param_1 + 0x2e8) = *(undefined8 *)(lVar11 + 0x20);
  *(undefined4 *)(param_1 + 0x420) = *(undefined4 *)(lVar11 + 0x30);
  *(undefined4 *)(param_1 + 0x424) = *(undefined4 *)(lVar11 + 0x34);
  *(undefined4 *)(param_1 + 0x428) = *(undefined4 *)(lVar11 + 0x38);
  *(undefined4 *)(param_1 + 0x30c) = *(undefined4 *)(lVar11 + 0x2c);
  *(undefined4 *)(param_1 + 0xbd8) = *(undefined4 *)(lVar11 + 0x3c);
  *(undefined4 *)(param_1 + 0x45c) = *(undefined4 *)(lVar11 + 0x40);
  *(undefined4 *)(param_1 + 0x460) = *(undefined4 *)(lVar11 + 0x44);
  uVar15 = *(undefined8 *)(lVar11 + 0x48);
  *(undefined8 *)(param_1 + 0xa20) = uVar15;
  *(undefined4 *)(param_1 + 0xca8) = *(undefined4 *)(lVar11 + 0x78);
  *(undefined4 *)(param_1 + 0xcac) = *(undefined4 *)(lVar11 + 0x7c);
  *(undefined4 *)(param_1 + 0xcb0) = *(undefined4 *)(lVar11 + 0x80);
  *(undefined4 *)(param_1 + 0xcb4) = *(undefined4 *)(lVar11 + 0x84);
  *(undefined4 *)(param_1 + 0xd78) = *(undefined4 *)(lVar11 + 0x88);
  *(undefined4 *)(param_1 + 0xd7c) = *(undefined4 *)(lVar11 + 0x8c);
  *(undefined4 *)(param_1 + 0xd94) = *(undefined4 *)(lVar11 + 0x90);
  *(undefined4 *)(param_1 + 0xd98) = *(undefined4 *)(lVar11 + 0x94);
  *(undefined4 *)(param_1 + 0xda8) = *(undefined4 *)(lVar11 + 0x98);
  iVar10 = *(int *)(lVar11 + 0x9c);
  *(int *)(param_1 + 0x9c8) = iVar10;
  *(undefined4 *)(param_1 + 0x9d0) = *(undefined4 *)(lVar11 + 0xa0);
  lVar18 = *(long *)(lVar11 + 0x50);
  iVar20 = *(int *)(lVar11 + 0xa4);
  *(long *)(param_1 + 0x9d8) = lVar18;
  *(undefined8 *)(param_1 + 0x9e0) = *(undefined8 *)(lVar11 + 0x58);
  *(undefined8 *)(param_1 + 0x9e8) = *(undefined8 *)(lVar11 + 0x60);
  *(undefined8 *)(param_1 + 0x9f0) = *(undefined8 *)(lVar11 + 0x68);
  lVar17 = *(long *)(lVar11 + 0x70);
  *(undefined8 *)(param_1 + 0xa40) = uVar15;
  *(long *)(param_1 + 0x9f8) = lVar17;
  if ((*(uint *)(lVar11 + 0x28) >> 1 & 1) != 0) {
    *(undefined4 *)(param_1 + 0xba8) = 1;
  }
  iVar1 = *(int *)(param_1 + 0x994);
  if (iVar20 != iVar1) {
    iVar8 = iVar1 - iVar20;
    if (iVar1 <= iVar20 || iVar1 < 0x11) {
      FUN_ffffff80082239b8(param_1,s_bad_leb_cnt_on_master_node_ffffff800879e990);
      FUN_ffffff800821f968(param_1,*(undefined8 *)(param_1 + 0x488));
      return 0xffffffea;
    }
    *(int *)(param_1 + 0x9c8) = iVar10 + iVar8;
    *(long *)(param_1 + 0x9d8) = lVar18 + (long)iVar8 * (long)*(int *)(param_1 + 0x984);
    *(long *)(param_1 + 0x9f8) = lVar17 + (long)iVar8 * (long)*(int *)(param_1 + 0xa6c);
    *(int *)(lVar11 + 0xa4) = iVar1;
    *(undefined4 *)(*(long *)(param_1 + 0x488) + 0x9c) = *(undefined4 *)(param_1 + 0x9c8);
    *(undefined8 *)(*(long *)(param_1 + 0x488) + 0x50) = *(undefined8 *)(param_1 + 0x9d8);
    *(undefined8 *)(*(long *)(param_1 + 0x488) + 0x70) = *(undefined8 *)(param_1 + 0x9f8);
    uVar12 = *(ulong *)(param_1 + 0x2e0);
  }
  if (uVar12 < 0xffffffffff000000) {
    if (*(ulong *)(param_1 + 0x2e8) < uVar12) {
      if (*(ulong *)(param_1 + 0x2d8) < 0xffffff00) {
        if ((((*(int *)(param_1 + 0x30c) < 3) ||
             (*(int *)(param_1 + 0x918) + 3 <= *(int *)(param_1 + 0x30c))) ||
            (uVar2 = *(uint *)(param_1 + 0x310), (int)uVar2 < 0)) ||
           ((iVar10 = *(int *)(param_1 + 0x984), iVar10 <= (int)uVar2 ||
            (iVar20 = *(int *)(param_1 + 0x974), (iVar20 - 1U & uVar2) != 0)))) {
          uVar15 = 4;
        }
        else {
          iVar1 = *(int *)(param_1 + 0x994);
          if (((*(int *)(param_1 + 0x420) < iVar1) &&
              (iVar8 = *(int *)(param_1 + 0x948), iVar8 <= *(int *)(param_1 + 0x420))) &&
             (((int)*(uint *)(param_1 + 0x424) < iVar10 && ((*(uint *)(param_1 + 0x424) & 7) == 0)))
             ) {
            if ((*(int *)(param_1 + 0x428) < *(int *)(param_1 + 0xabc)) ||
               (*(int *)(param_1 + 0xac0) < *(int *)(param_1 + 0x428))) {
              uVar15 = 6;
            }
            else if (*(int *)(param_1 + 0xbd8) < iVar8 || iVar1 <= *(int *)(param_1 + 0xbd8)) {
              uVar15 = 7;
            }
            else {
              if (*(int *)(param_1 + 0x45c) < iVar1 && iVar8 <= *(int *)(param_1 + 0x45c)) {
                uVar2 = *(uint *)(param_1 + 0x460);
                iVar6 = 0;
                if (iVar20 != 0) {
                  iVar6 = (int)uVar2 / iVar20;
                }
                bVar9 = uVar2 != iVar6 * iVar20;
                if (((!bVar9 && (int)uVar2 < 0) == bVar9 && (int)uVar2 <= iVar10) &&
                   ((uVar2 & 7) == 0)) {
                  uVar12 = *(ulong *)(param_1 + 0xa20);
                  iVar6 = *(int *)(param_1 + 0x944);
                  uVar19 = (long)iVar6 * (long)iVar10;
                  if (((uVar12 & 7) == 0) && (uVar12 < uVar19)) {
                    iVar3 = *(int *)(param_1 + 0x930);
                    if ((((*(int *)(param_1 + 0xca8) < iVar3) ||
                         (iVar4 = *(int *)(param_1 + 0x934), iVar4 < *(int *)(param_1 + 0xca8))) ||
                        (*(int *)(param_1 + 0xcac) < 0)) ||
                       (iVar10 < *(int *)(param_1 + 0xcac) + *(int *)(param_1 + 0xc5c))) {
                      uVar15 = 10;
                    }
                    else {
                      if ((*(int *)(param_1 + 0xcb0) <= iVar4 && iVar3 <= *(int *)(param_1 + 0xcb0))
                         && (iVar5 = *(int *)(param_1 + 0xcb4), -1 < iVar5)) {
                        iVar7 = 0;
                        if (iVar20 != 0) {
                          iVar7 = iVar5 / iVar20;
                        }
                        if (iVar5 == iVar7 * iVar20 && iVar5 <= iVar10) {
                          if (((iVar4 < *(int *)(param_1 + 0xd78) ||
                                *(int *)(param_1 + 0xd78) < iVar3) ||
                              (*(int *)(param_1 + 0xd7c) < 0)) ||
                             (iVar10 < *(int *)(param_1 + 0xd7c) + *(int *)(param_1 + 0xc64))) {
                            uVar15 = 0xc;
                          }
                          else if (((*(byte *)(param_1 + 0x3e0) & 1) == 0) ||
                                  (((iVar3 <= *(int *)(param_1 + 0xd94) &&
                                     *(int *)(param_1 + 0xd94) <= iVar4 &&
                                    (-1 < *(int *)(param_1 + 0xd98))) &&
                                   (*(int *)(param_1 + 0xd98) + *(int *)(param_1 + 0xc68) <= iVar10)
                                   ))) {
                            if (*(int *)(param_1 + 0xda8) < iVar8 ||
                                iVar1 <= *(int *)(param_1 + 0xda8)) {
                              uVar15 = 0xe;
                            }
                            else if ((*(int *)(param_1 + 0x9c8) < 0) ||
                                    (iVar6 + -2 < *(int *)(param_1 + 0x9c8))) {
                              uVar15 = 0xf;
                            }
                            else if ((*(int *)(param_1 + 0x9d0) < 0) ||
                                    (iVar6 + -1 < *(int *)(param_1 + 0x9d0))) {
                              uVar15 = 0x10;
                            }
                            else {
                              uVar16 = *(ulong *)(param_1 + 0x9d8);
                              if (((long)uVar16 < 0 || (long)uVar19 < (long)uVar16) ||
                                 ((uVar16 & 7) != 0)) {
                                uVar15 = 0x11;
                              }
                              else {
                                uVar13 = *(ulong *)(param_1 + 0x9e0);
                                if (((long)uVar13 < 0) || ((uVar13 & 7) != 0)) {
                                  uVar15 = 0x12;
                                }
                                else {
                                  uVar14 = *(ulong *)(param_1 + 0x9e8);
                                  if (((long)uVar14 < 0) || ((uVar14 & 7) != 0)) {
                                    uVar15 = 0x13;
                                  }
                                  else {
                                    lVar11 = uVar16 + uVar13;
                                    if ((long)uVar19 < (long)(uVar14 + lVar11)) {
                                      uVar15 = 0x14;
                                    }
                                    else {
                                      uVar16 = *(ulong *)(param_1 + 0x9f0);
                                      uVar13 = *(ulong *)(param_1 + 0x9f8);
                                      if (uVar19 < uVar16 + uVar13 + uVar14 + uVar12) {
                                        uVar15 = 0x15;
                                      }
                                      else if (((long)uVar16 < 0 || lVar11 < (long)uVar16) ||
                                              ((uVar16 & 7) != 0)) {
                                        uVar15 = 0x16;
                                      }
                                      else {
                                        if (((lVar11 >= (long)uVar13 && (long)uVar13 < 0) ==
                                             lVar11 < (long)uVar13) && ((uVar13 & 7) == 0)) {
                                          uVar12 = FUN_ffffff8008209e58(param_1,param_1 + 0x410);
                                          return uVar12;
                                        }
                                        uVar15 = 0x17;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          else {
                            uVar15 = 0xd;
                          }
                          goto LAB_ffffff8008206e94;
                        }
                      }
                      uVar15 = 0xb;
                    }
                  }
                  else {
                    uVar15 = 9;
                  }
                  goto LAB_ffffff8008206e94;
                }
              }
              uVar15 = 8;
            }
          }
          else {
            uVar15 = 5;
          }
        }
      }
      else {
        uVar15 = 3;
      }
    }
    else {
      uVar15 = 2;
    }
  }
  else {
    uVar15 = 1;
  }
LAB_ffffff8008206e94:
  FUN_ffffff80082239b8
            (param_1,s_bad_master_node_at_offset__d_err_ffffff800879e9b0,
             *(undefined4 *)(param_1 + 0x490),uVar15);
  FUN_ffffff800821f968(param_1,*(undefined8 *)(param_1 + 0x488));
  return 0xffffffea;
}

