// 功能：功能未能确认；可见将 0xffffff8008abc580 写入 uVar9 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_ffffff800821daf8
// address: 0xffffff800821daf8
// body: available
// range: 0xffffff800821daf8-0xffffff800821defb inclusive
// range: 0xffffff800821df00-0xffffff800821dfc3 inclusive
// range: 0xffffff800821dfc8-0xffffff800821e20b inclusive
// range: 0xffffff800821e210-0xffffff800821e333 inclusive
// range: 0xffffff800821e338-0xffffff800821e42f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800821daf8
                (undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,long param_5,
                ulong param_6,uint param_7)

{
  long lVar1;
  int iVar2;
  uint6 uVar3;
  uint uVar4;
  uint uVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar5;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  int iVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined4 local_30;
  uint uStack_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  uVar7 = FUN_ffffff8008186410(param_1,param_4);
  if (param_5 != 0) {
    lVar12 = *(long *)(*(long *)(param_3 + 0x28) + 0x458);
    local_28 = 0;
    local_20 = 0;
    uVar4 = FUN_ffffff8008270990();
    local_20 = uVar7;
    local_28._4_4_ = uVar4;
    if (*(long *)(param_3 + 0xa0) == 0) {
      lVar8 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s___ubifs_setxattr_ffffff80086ba138,0x11c,
                 *(undefined4 *)(lVar8 + 0x408));
      FUN_ffffff8008271810();
    }
    if (0x1000 < param_6) {
      return 0xffffffde;
    }
    if (0xff < local_28._4_4_) {
      return 0xffffffdc;
    }
    lVar8 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x2400040,0x138);
    if (lVar8 == 0) {
      return 0xfffffff4;
    }
    uVar7 = *(undefined8 *)(param_3 + 0x38);
    uStack_2c = (**(code **)(lVar12 + 0x960))(local_20,local_28._4_4_);
    if ((uStack_2c & 0xe0000000) != 0) {
      lVar10 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_xent_key_init_ffffff80086ba110,0xe8,
                 *(undefined4 *)(lVar10 + 0x408));
      FUN_ffffff8008271810();
    }
    uStack_2c = uStack_2c | 0x60000000;
    local_30 = (undefined4)uVar7;
    uVar4 = FUN_ffffff8008205388(lVar12,&local_30,lVar8,&local_28);
    uVar11 = (ulong)uVar4;
    iVar13 = (int)param_6;
    if (uVar4 != 0) {
      if ((uVar4 == 0xfffffffe) && (uVar11 = 0xffffffc3, (param_7 >> 1 & 1) == 0)) {
        uVar4 = *(uint *)(param_3 + 0x23c);
        uStack_10 = 0;
        iVar2 = (iVar13 + 7U & 0x1ff8) << 7;
        uVar3 = CONCAT24((short)*(undefined4 *)(param_3 + 0x2a0) + 7,iVar2) & 0x7ff8ffffffff;
        local_8 = 0;
        local_18 = (ulong)(CONCAT33((int3)(uVar3 >> 0x18),
                                    CONCAT12((char)((uint)iVar2 >> 0x10),(short)uVar3)) | 0x50) |
                   0x100000;
        if (uVar4 < 0xffff) {
          iVar2 = uVar4 + *(int *)(param_3 + 0x240) + local_28._4_4_ + 1;
          if (iVar2 < 0x10001) {
            uVar4 = FUN_ffffff800820d638(lVar12,&local_18);
            uVar11 = (ulong)uVar4;
            if (uVar4 == 0) {
              uVar9 = FUN_ffffff80081f9ee0(lVar12,param_3,0xffff81ff);
              uVar11 = uVar9 & 0xffffffff;
              if (uVar9 < 0xfffffffffffff001) {
                *(undefined **)(*(long *)(uVar9 + 0x30) + 0x68) = &DAT_ffffff80086a9ab8;
                *(undefined8 *)(uVar9 + 0x20) = 0xffffff8008abc580;
                *(undefined8 *)(uVar9 + 0x150) = 0xffffff8008abc680;
                *(uint *)(uVar9 + 0xc) = *(uint *)(uVar9 + 0xc) | 0xa3;
                *(byte *)(uVar9 + 0x244) = *(byte *)(uVar9 + 0x244) | 2;
                *(uint *)(uVar9 + 0x288) = *(uint *)(uVar9 + 0x288) | 0x20;
                lVar10 = FUN_ffffff800811e8e0(param_5,param_6,0x2400040);
                *(long *)(uVar9 + 0x2a8) = lVar10;
                if (lVar10 == 0) {
                  uVar11 = 0xfffffff4;
                }
                else {
                  lVar10 = param_3 + 0x248;
                  *(ulong *)(uVar9 + 0x48) = param_6;
                  *(ulong *)(uVar9 + 0x280) = param_6;
                  *(int *)(uVar9 + 0x2a0) = iVar13;
                  FUN_ffffff8008681820(lVar10);
                  if (*(uint *)(*(long *)(param_3 + 0x28) + 0x468) < 1000000000) {
                    auVar14 = FUN_ffffff800808f6a8();
                  }
                  else {
                    uVar11 = FUN_ffffff80080996d0();
                    auVar14._8_8_ = 0;
                    auVar14._0_8_ = uVar11;
                  }
                  *(undefined1 (*) [16])(param_3 + 0x70) = auVar14;
                  uVar4 = iVar13 + 0xa8U & 0xfffffff8;
                  *(int *)(param_3 + 0x23c) = *(int *)(param_3 + 0x23c) + 1;
                  *(uint *)(param_3 + 0x238) =
                       (local_28._4_4_ + 0x40 & 0xfffffff8) + *(int *)(param_3 + 0x238) + uVar4;
                  *(uint *)(param_3 + 0x240) = *(int *)(param_3 + 0x240) + local_28._4_4_;
                  uVar5 = FUN_ffffff80081f4600(lVar12,param_3,&local_28,uVar9,0,1);
                  uVar11 = (ulong)uVar5;
                  if (uVar5 == 0) {
                    FUN_ffffff8008681908(lVar10);
                    FUN_ffffff800820dbc0(lVar12,&local_18);
                    FUN_ffffff8008177ed0(uVar9,*(undefined8 *)(uVar9 + 0x38));
                    FUN_ffffff8008179be0(uVar9);
                    goto LAB_ffffff800821dbf0;
                  }
                  *(int *)(param_3 + 0x23c) = *(int *)(param_3 + 0x23c) + -1;
                  *(uint *)(param_3 + 0x238) =
                       (*(int *)(param_3 + 0x238) - (local_28._4_4_ + 0x40 & 0xfffffff8)) - uVar4;
                  *(uint *)(param_3 + 0x240) = *(int *)(param_3 + 0x240) - local_28._4_4_;
                  FUN_ffffff8008681908(lVar10);
                }
                FUN_ffffff800817bb88(uVar9);
                FUN_ffffff8008179be0(uVar9);
              }
              FUN_ffffff800820dbc0(lVar12,&local_18);
            }
          }
          else {
            uVar11 = 0xffffffe4;
            FUN_ffffff80082239b8
                      (lVar12,s_cannot_add_one_more_xattr_name_t_ffffff80087a02b8,
                       *(undefined8 *)(param_3 + 0x38),iVar2,0x10000);
          }
        }
        else {
          uVar11 = 0xffffffe4;
          FUN_ffffff80082239b8
                    (lVar12,s_inode__lu_already_has_too_many_x_ffffff80087a0278,
                     *(undefined8 *)(param_3 + 0x38),uVar4);
        }
      }
      goto LAB_ffffff800821dbf0;
    }
    uVar11 = 0xffffffef;
    if ((param_7 & 1) != 0) goto LAB_ffffff800821dbf0;
    uVar9 = FUN_ffffff800821d830(lVar12,*(undefined8 *)(lVar8 + 0x28));
    uVar11 = uVar9 & 0xffffffff;
    if (0xfffffffffffff000 < uVar9) goto LAB_ffffff800821dbf0;
    uStack_10 = 0;
    local_18 = (ulong)(((short)*(undefined4 *)(param_3 + 0x2a0) + 7U & 0xfff8) +
                       ((short)param_6 + 7U & 0xfff8) & 0x7fff) << 0x20;
    local_18 = CONCAT53(local_18._3_5_,0x200000);
    local_8 = 0;
    if ((long)*(int *)(uVar9 + 0x2a0) != *(long *)(uVar9 + 0x48)) {
      lVar10 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_change_xattr_ffffff80086ba150,0xd0,
                 *(undefined4 *)(lVar10 + 0x408));
      FUN_ffffff8008271810();
    }
    uVar4 = FUN_ffffff800820d638(lVar12,&local_18);
    uVar11 = (ulong)uVar4;
    if (uVar4 == 0) {
      lVar10 = FUN_ffffff800811e8e0(param_5,param_6,0x2400040);
      if (lVar10 == 0) {
        uVar11 = 0xfffffff4;
      }
      else {
        lVar1 = param_3 + 0x248;
        FUN_ffffff8008681820(uVar9 + 0x248);
        FUN_ffffff8008151e68(*(undefined8 *)(uVar9 + 0x2a8));
        iVar2 = *(int *)(uVar9 + 0x2a0);
        *(ulong *)(uVar9 + 0x48) = param_6;
        *(ulong *)(uVar9 + 0x280) = param_6;
        *(int *)(uVar9 + 0x2a0) = iVar13;
        *(long *)(uVar9 + 0x2a8) = lVar10;
        FUN_ffffff8008681908(uVar9 + 0x248);
        FUN_ffffff8008681820(lVar1);
        if (*(uint *)(*(long *)(param_3 + 0x28) + 0x468) < 1000000000) {
          auVar16 = FUN_ffffff800808f6a8();
        }
        else {
          uVar11 = FUN_ffffff80080996d0();
          auVar16._8_8_ = 0;
          auVar16._0_8_ = uVar11;
        }
        *(undefined1 (*) [16])(param_3 + 0x70) = auVar16;
        uVar4 = iVar2 + 0xa8U & 0xfffffff8;
        uVar5 = iVar13 + 0xa8U & 0xfffffff8;
        *(uint *)(param_3 + 0x238) = (*(int *)(param_3 + 0x238) - uVar4) + uVar5;
        uVar6 = FUN_ffffff80081f6b18(lVar12,uVar9,param_3);
        uVar11 = (ulong)uVar6;
        if (uVar6 == 0) {
          FUN_ffffff8008681908(lVar1);
          FUN_ffffff800820dbc0(lVar12,&local_18);
          goto LAB_ffffff800821df8c;
        }
        *(uint *)(param_3 + 0x238) = (uVar4 + *(int *)(param_3 + 0x238)) - uVar5;
        FUN_ffffff8008681908(lVar1);
        FUN_ffffff800817bb88(uVar9);
      }
      FUN_ffffff800820dbc0(lVar12,&local_18);
    }
LAB_ffffff800821df8c:
    FUN_ffffff8008179be0(uVar9);
LAB_ffffff800821dbf0:
    FUN_ffffff8008151e68(lVar8);
    return uVar11;
  }
  lVar12 = *(long *)(*(long *)(param_3 + 0x28) + 0x458);
  local_28 = 0;
  local_20 = 0;
  uVar4 = FUN_ffffff8008270990();
  local_20 = uVar7;
  local_28._4_4_ = uVar4;
  if (*(long *)(param_3 + 0xa0) == 0) {
    lVar8 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s___ubifs_removexattr_ffffff80086ba160,500,
               *(undefined4 *)(lVar8 + 0x408));
    FUN_ffffff8008271810();
  }
  if (0xff < local_28._4_4_) {
    return 0xffffffdc;
  }
  lVar8 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1340,0x2400040,0x138);
  if (lVar8 == 0) {
    return 0xfffffff4;
  }
  uVar7 = *(undefined8 *)(param_3 + 0x38);
  uStack_2c = (**(code **)(lVar12 + 0x960))(local_20,local_28._4_4_);
  if ((uStack_2c & 0xe0000000) != 0) {
    lVar10 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_xent_key_init_ffffff80086ba110,0xe8,
               *(undefined4 *)(lVar10 + 0x408));
    FUN_ffffff8008271810();
  }
  uStack_2c = uStack_2c | 0x60000000;
  local_30 = (undefined4)uVar7;
  uVar4 = FUN_ffffff8008205388(lVar12,&local_30,lVar8,&local_28);
  if (uVar4 != 0) {
    if (uVar4 == 0xfffffffe) {
      uVar4 = 0xffffffc3;
    }
    uVar11 = (ulong)uVar4;
    goto LAB_ffffff800821ded4;
  }
  uVar9 = FUN_ffffff800821d830(lVar12,*(undefined8 *)(lVar8 + 0x28));
  if (0xfffffffffffff000 < uVar9) {
    uVar11 = uVar9 & 0xffffffff;
    goto LAB_ffffff800821ded4;
  }
  if (*(int *)(uVar9 + 0x40) != 1) {
    lVar10 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s___ubifs_removexattr_ffffff80086ba160,0x20b,
               *(undefined4 *)(lVar10 + 0x408));
    FUN_ffffff8008271810();
  }
  FUN_ffffff800817aa60(uVar9);
  local_8 = 0;
  uStack_10 = 0;
  local_18 = (ulong)CONCAT24((short)*(undefined4 *)(param_3 + 0x2a0) + 7U & 0x7ff8,0x200020);
  if ((long)*(int *)(uVar9 + 0x2a0) != *(long *)(uVar9 + 0x48)) {
    lVar10 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_remove_xattr_ffffff80086ba178,0x1cb,
               *(undefined4 *)(lVar10 + 0x408));
    FUN_ffffff8008271810();
  }
  uVar4 = FUN_ffffff800820d638(lVar12,&local_18);
  if (uVar4 == 0) {
    lVar10 = param_3 + 0x248;
    FUN_ffffff8008681820(lVar10);
    if (*(uint *)(*(long *)(param_3 + 0x28) + 0x468) < 1000000000) {
      auVar15 = FUN_ffffff800808f6a8();
    }
    else {
      uVar11 = FUN_ffffff80080996d0();
      auVar15._8_8_ = 0;
      auVar15._0_8_ = uVar11;
    }
    *(undefined1 (*) [16])(param_3 + 0x70) = auVar15;
    *(int *)(param_3 + 0x23c) = *(int *)(param_3 + 0x23c) + -1;
    iVar2 = *(int *)(param_3 + 0x238) - (local_28._4_4_ + 0x40 & 0xfffffff8);
    *(int *)(param_3 + 0x238) = iVar2;
    iVar13 = *(int *)(uVar9 + 0x2a0);
    *(uint *)(param_3 + 0x240) = *(int *)(param_3 + 0x240) - local_28._4_4_;
    *(uint *)(param_3 + 0x238) = iVar2 - (iVar13 + 0xa8U & 0xfffffff8);
    uVar4 = FUN_ffffff80081f6740(lVar12,param_3,uVar9,&local_28);
    if (uVar4 != 0) {
      *(int *)(param_3 + 0x23c) = *(int *)(param_3 + 0x23c) + 1;
      iVar13 = (local_28._4_4_ + 0x40 & 0xfffffff8) + *(int *)(param_3 + 0x238);
      *(int *)(param_3 + 0x238) = iVar13;
      *(uint *)(param_3 + 0x238) = (*(int *)(uVar9 + 0x2a0) + 0xa8U & 0xfffffff8) + iVar13;
      *(uint *)(param_3 + 0x240) = *(int *)(param_3 + 0x240) + local_28._4_4_;
      FUN_ffffff8008681908(lVar10);
      FUN_ffffff800820dbc0(lVar12,&local_18);
      FUN_ffffff800817bb88(uVar9);
      goto LAB_ffffff800821e078;
    }
    FUN_ffffff8008681908(lVar10);
    FUN_ffffff800820dbc0(lVar12,&local_18);
    uVar4 = 0;
  }
  else {
LAB_ffffff800821e078:
    FUN_ffffff8008179510(uVar9,1);
  }
  uVar11 = (ulong)uVar4;
  FUN_ffffff8008179be0(uVar9);
LAB_ffffff800821ded4:
  FUN_ffffff8008151e68(lVar8);
  return uVar11;
}

