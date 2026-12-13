// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff80081ee560
// address: 0xffffff80081ee560
// body: available
// range: 0xffffff80081ee560-0xffffff80081ee9eb inclusive
// range: 0xffffff80081ee9f0-0xffffff80081eeb0b inclusive
// range: 0xffffff80081eeb10-0xffffff80081eed4b inclusive
// range: 0xffffff80081eed50-0xffffff80081eeeab inclusive
// range: 0xffffff80081eeeb0-0xffffff80081ef193 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80081ee560
              (long param_1,undefined8 param_2,int param_3,undefined4 param_4,code *param_5)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  ushort *puVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ushort *puVar10;
  undefined4 uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  char *pcVar18;
  undefined1 uVar19;
  ushort uVar20;
  undefined1 *puVar21;
  undefined8 uVar22;
  char cVar23;
  long lVar24;
  ulong uVar25;
  undefined1 auStack_6c [4];
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined1 auStack_38 [56];
  
  FUN_ffffff8008014090();
  puVar4 = (ushort *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1360,0x24080c0,0x1190);
  if (puVar4 == (ushort *)0x0) {
    return -0xc;
  }
  *(ulong *)(param_1 + 0x50) = *(ulong *)(param_1 + 0x50) | 0x800;
  *(undefined ***)(param_1 + 0x30) = &PTR_LAB_ffffff80086b5508;
  *(undefined8 *)(param_1 + 0x60) = 0x4d44;
  *(undefined **)(param_1 + 0x48) = &DAT_ffffff80086b5748;
  *(ushort **)(param_1 + 0x458) = puVar4;
  FUN_ffffff8008071340
            (puVar4 + 0x38,s__sbi_>nfs_build_inode_lock_ffffff800879cca0,0xffffff8008abc490);
  puVar4[0xa0] = 0;
  puVar4[0xa1] = 0;
  puVar4[0xa2] = 0;
  puVar4[0xa3] = 0;
  puVar4[0xa4] = 0;
  puVar4[0xa5] = 0;
  puVar4[0xa6] = 0;
  puVar4[0xa7] = 0;
  puVar4[0xa2] = 0x4e2;
  puVar4[0xa3] = 0;
  puVar4[0xa8] = 0;
  puVar4[0xa9] = 0;
  puVar4[0xaa] = 0;
  puVar4[0xab] = 0;
  puVar4[0xac] = 0;
  puVar4[0xad] = 0;
  puVar4[0xae] = 0;
  puVar4[0xaf] = 0;
  puVar4[0xb0] = 0;
  puVar4[0xb1] = 0;
  puVar4[0xb2] = 0;
  puVar4[0xb3] = 0;
  puVar4[0xa4] = 10;
  puVar4[0xa5] = 0;
  iVar3 = FUN_ffffff80081ed988(param_1,param_2,param_4,param_3,auStack_6c,puVar4 + 0x68);
  if (iVar3 != 0) goto LAB_ffffff80081ee648;
  (*param_5)(param_1);
  FUN_ffffff800819c958(param_1,0x200);
  lVar5 = FUN_ffffff8008198608(*(undefined8 *)(param_1 + 200),0,*(undefined4 *)(param_1 + 0x18),8);
  if (lVar5 == 0) {
    iVar3 = -5;
    FUN_ffffff8008227ce8
              (param_1,&DAT_ffffff8008796c78,s_unable_to_read_boot_sector_ffffff800879ccc0);
    goto LAB_ffffff80081ee648;
  }
  lVar6 = *(long *)(lVar5 + 0x28);
  uVar20 = *(ushort *)(lVar6 + 0xb);
  bVar2 = *(byte *)(lVar6 + 0xd);
  local_60 = (ulong)CONCAT24(*(undefined2 *)(lVar6 + 0x16),*(undefined4 *)(lVar6 + 0x11));
  local_58 = (ulong)CONCAT14(*(undefined1 *)(lVar6 + 0x25),*(undefined4 *)(lVar6 + 0x20));
  local_50 = CONCAT44(*(undefined4 *)(lVar6 + 0x24),*(undefined4 *)(lVar6 + 0x27));
  local_68 = (ulong)CONCAT16(*(char *)(lVar6 + 0x10),
                             CONCAT24(*(short *)(lVar6 + 0xe),(uint)*(uint3 *)(lVar6 + 0xb)));
  local_48 = (ulong)CONCAT16(*(undefined1 *)(lVar6 + 0x41),*(undefined6 *)(lVar6 + 0x2c));
  local_40 = *(undefined4 *)(lVar6 + 0x43);
  if (*(short *)(lVar6 + 0xe) == 0) {
    if (param_3 == 0) {
      FUN_ffffff8008227ce8
                (param_1,&DAT_ffffff8008796c78,s_bogus_number_of_reserved_sectors_ffffff800879cce0);
    }
LAB_ffffff80081ee768:
    if ((*(byte *)((long)puVar4 + 0xf9) >> 6 & 1) == 0) {
      FUN_ffffff8008196a50(lVar5);
    }
    else {
      puVar13 = *(uint **)(lVar5 + 0x28);
      if ((*puVar13 & 0xff00ff) == 0x9000eb) {
        if ((((((*(short *)((long)puVar13 + 0xb) == 0) && (*(char *)((long)puVar13 + 0xd) == '\0'))
              && (*(short *)((long)puVar13 + 0xe) == 0)) &&
             (((char)puVar13[4] == '\0' && (*(short *)((long)puVar13 + 0x11) == 0)))) &&
            ((*(short *)((long)puVar13 + 0x13) == 0 &&
             ((*(char *)((long)puVar13 + 0x15) == '\0' && (*(short *)((long)puVar13 + 0x16) == 0))))
            )) && (((short)puVar13[6] == 0 && (*(short *)((long)puVar13 + 0x1a) == 0)))) {
          uVar25 = 0;
          puVar13 = &DAT_ffffff80089ec8b8;
          do {
            uVar17 = (ulong)*puVar13;
            puVar13 = puVar13 + 5;
            if (*(long *)(*(long *)(*(long *)(param_1 + 200) + 8) + 0x48) / 0x200 == uVar17) {
              if (param_3 == 0) {
                FUN_ffffff8008227ce8
                          (param_1,&DAT_ffffff8008782b68,
                           s_This_looks_like_a_DOS_1_x_volume_ffffff800879ce48);
                uVar17 = (ulong)(uint)(&DAT_ffffff80089ec8b8)[uVar25 * 5];
              }
              lVar6 = uVar25 * 0x14;
              local_58 = 0;
              local_50 = 0;
              local_68 = CONCAT53(0x2000100,
                                  CONCAT12((char)*(undefined4 *)(lVar6 + -0x7ff7613744),0x200));
              local_60 = (ulong)CONCAT24((short)*(undefined4 *)(lVar6 + -0x7ff7613738),
                                         (int)CONCAT62((int6)uVar17,
                                                       (short)*(undefined4 *)(lVar6 + -0x7ff7613740)
                                                      ));
              local_48 = 0;
              local_40 = 0;
              FUN_ffffff8008196a50(lVar5);
              goto LAB_ffffff80081ee7f8;
            }
            uVar12 = (int)uVar25 + 1;
            uVar25 = (ulong)uVar12;
          } while (uVar12 != 4);
          if (param_3 == 0) {
            FUN_ffffff8008227ce8
                      (param_1,&DAT_ffffff800879c798,
                       s_This_looks_like_a_DOS_1_x_volume_ffffff800879cdf0);
          }
        }
        else if (param_3 == 0) {
          FUN_ffffff8008227ce8
                    (param_1,&DAT_ffffff8008796c78,s__s__DOS_2_x_BPB_is_non_zero_ffffff800879cdd0,
                     s_This_doesn_t_look_like_a_DOS_1_x_ffffff800879cd88);
        }
      }
      else if (param_3 == 0) {
        FUN_ffffff8008227ce8
                  (param_1,&DAT_ffffff8008796c78,s__s__no_bootstrapping_code_ffffff800879cdb0,
                   s_This_doesn_t_look_like_a_DOS_1_x_ffffff800879cd88);
      }
      FUN_ffffff8008196a50(lVar5);
    }
    if (param_3 != 0) {
      iVar3 = -0x16;
      goto LAB_ffffff80081ee648;
    }
  }
  else {
    if (*(char *)(lVar6 + 0x10) == '\0') {
      if (param_3 == 0) {
        FUN_ffffff8008227ce8
                  (param_1,&DAT_ffffff8008796c78,s_bogus_number_of_FAT_structure_ffffff800879cd08);
      }
      goto LAB_ffffff80081ee768;
    }
    bVar1 = *(byte *)(lVar6 + 0x15);
    if (bVar1 < 0xf8 && bVar1 != 0xf0) {
      if (param_3 == 0) {
        FUN_ffffff8008227ce8
                  (param_1,&DAT_ffffff8008796c78,s_invalid_media_value__0x_02x__ffffff800879cd28,
                   bVar1);
      }
      goto LAB_ffffff80081ee768;
    }
    if ((0xe00 < (ushort)(uVar20 - 0x200)) || ((uVar20 - 1 & uVar20) != 0)) {
      if (param_3 == 0) {
        FUN_ffffff8008227ce8
                  (param_1,&DAT_ffffff8008796c78,s_bogus_logical_sector_size__u_ffffff800879cd48,
                   uVar20);
      }
      goto LAB_ffffff80081ee768;
    }
    if ((bVar2 == 0) || ((bVar2 - 1 & bVar2) != 0)) {
      if (param_3 == 0) {
        FUN_ffffff8008227ce8
                  (param_1,&DAT_ffffff8008796c78,s_bogus_sectors_per_cluster__u_ffffff800879cd68);
      }
      goto LAB_ffffff80081ee768;
    }
    FUN_ffffff8008196a50(lVar5);
LAB_ffffff80081ee7f8:
    uVar25 = local_68;
    uVar17 = *(ulong *)(param_1 + 0x18);
    *puVar4 = (ushort)local_68._2_1_;
    if ((local_68 & 0xffff) < uVar17) {
      pcVar18 = s_logical_sector_size_too_small_fo_ffffff800879ce88;
LAB_ffffff80081ef0e8:
      iVar3 = -5;
      FUN_ffffff8008227ce8(param_1,&DAT_ffffff8008796c78,pcVar18,uVar25 & 0xffff);
      goto LAB_ffffff80081ee648;
    }
    if (uVar17 < (local_68 & 0xffff)) {
      iVar3 = FUN_ffffff800819c8e8(param_1,local_68 & 0xffff);
      if (iVar3 != 0) {
        lVar5 = FUN_ffffff8008198608
                          (*(undefined8 *)(param_1 + 200),0,*(undefined4 *)(param_1 + 0x18),8);
        if (lVar5 != 0) {
          FUN_ffffff8008196a50();
          goto LAB_ffffff80081ee844;
        }
        pcVar18 = s_unable_to_read_boot_sector__logi_ffffff800879cef0;
        uVar22 = *(undefined8 *)(param_1 + 0x18);
LAB_ffffff80081ef008:
        iVar3 = -5;
        FUN_ffffff8008227ce8(param_1,&DAT_ffffff8008796c78,pcVar18,uVar22);
        goto LAB_ffffff80081ee648;
      }
      pcVar18 = s_unable_to_set_blocksize__u_ffffff800879ced0;
      goto LAB_ffffff80081ef0e8;
    }
LAB_ffffff80081ee844:
    FUN_ffffff8008071340(puVar4 + 0x4c,s__sbi_>s_lock_ffffff800879cf28,0xffffff8008abc490);
    *(undefined1 *)((long)puVar4 + 9) = 0;
    uVar25 = *(ulong *)(param_1 + 0x18);
    uVar17 = local_60 >> 0x20 & 0xffff;
    uVar12 = (uint)*puVar4 * (int)uVar25;
    *(byte *)(puVar4 + 4) = local_68._6_1_;
    puVar4[5] = local_68._4_2_;
    uVar14 = (uVar12 & 0xaaaaaaaa) >> 1 | (uVar12 & 0x55555555) << 1;
    uVar14 = (uVar14 & 0xcccccccc) >> 2 | (uVar14 & 0x33333333) << 2;
    uVar14 = (uVar14 & 0xf0f0f0f0) >> 4 | (uVar14 & 0xf0f0f0f) << 4;
    uVar14 = (uVar14 & 0xff00ff00) >> 8 | (uVar14 & 0xff00ff) << 8;
    *(uint *)(puVar4 + 2) = uVar12;
    uVar20 = (ushort)LZCOUNT(uVar14 >> 0x10 | uVar14 << 0x10);
    if (uVar12 == 0) {
      uVar20 = 0xffff;
    }
    puVar4[1] = uVar20;
    *(ulong *)(puVar4 + 8) = uVar17;
    puVar4[0x1c] = 0;
    puVar4[0x1d] = 0;
    puVar4[0x1e] = 0;
    puVar4[0x1f] = 0;
    puVar4[0x60] = 2;
    puVar4[0x61] = 0;
    puVar4[0x62] = 0xffff;
    puVar4[99] = 0xffff;
    puVar4[100] = 0;
    puVar4[0x65] = 0;
    *(undefined8 *)(param_1 + 0x20) = 0xffffffff;
    if ((uVar17 == 0) && (local_50._4_4_ != 0)) {
      uVar17 = local_48 >> 0x20 & 0xffff;
      *(undefined1 *)((long)puVar4 + 9) = 0x20;
      *(ulong *)(puVar4 + 8) = (ulong)local_50._4_4_;
      *(ulong *)(puVar4 + 0x1c) = local_48 & 0xffffffff;
      if (uVar17 == 0) {
        uVar17 = 1;
        puVar4[0x20] = 1;
        puVar4[0x21] = 0;
        puVar4[0x22] = 0;
        puVar4[0x23] = 0;
      }
      else {
        *(ulong *)(puVar4 + 0x20) = uVar17;
      }
      lVar5 = FUN_ffffff8008198608(*(undefined8 *)(param_1 + 200),uVar17,uVar25 & 0xffffffff,8);
      if (lVar5 == 0) {
        uVar22 = *(undefined8 *)(puVar4 + 0x20);
        pcVar18 = s_bread_failed__FSINFO_block__sect_ffffff800879cf38;
        goto LAB_ffffff80081ef008;
      }
      piVar7 = *(int **)(lVar5 + 0x28);
      if ((*piVar7 == 0x41615252) && (piVar7[0x79] == 0x61417272)) {
        if ((*(byte *)((long)puVar4 + 0xf9) >> 2 & 1) != 0) {
          puVar4[100] = 1;
          puVar4[0x65] = 0;
        }
        *(int *)(puVar4 + 0x62) = piVar7[0x7a];
        *(int *)(puVar4 + 0x60) = piVar7[0x7b];
      }
      else {
        FUN_ffffff8008227ce8
                  (param_1,&DAT_ffffff800879c798,s_Invalid_FSINFO_signature__0x_08x_ffffff800879cf68
                   ,*piVar7,piVar7[0x79],*(undefined8 *)(puVar4 + 0x20));
      }
      FUN_ffffff8008196a50(lVar5);
      cVar23 = *(char *)((long)puVar4 + 9);
      if (cVar23 != ' ') {
        uVar17 = *(ulong *)(puVar4 + 8);
        uVar25 = *(ulong *)(param_1 + 0x18);
        bVar2 = (byte)puVar4[4];
        uVar20 = puVar4[5];
        goto LAB_ffffff80081ee9f4;
      }
      uVar20 = puVar4[5];
      bVar2 = (byte)puVar4[4];
      uVar17 = *(ulong *)(puVar4 + 8);
      uVar25 = *(ulong *)(param_1 + 0x18);
      *(undefined4 *)(puVar4 + 0x90) = local_40;
    }
    else {
      cVar23 = '\0';
      bVar2 = local_68._6_1_;
      uVar20 = local_68._4_2_;
LAB_ffffff80081ee9f4:
      *(undefined4 *)(puVar4 + 0x90) = (undefined4)local_50;
    }
    uVar14 = (uint)(uVar25 >> 5);
    uVar12 = (uVar14 & 0xaaaaaaaa) >> 1 | (uVar14 & 0x55555555) << 1;
    uVar12 = (uVar12 & 0xcccccccc) >> 2 | (uVar12 & 0x33333333) << 2;
    uVar12 = (uVar12 & 0xf0f0f0f0) >> 4 | (uVar12 & 0xf0f0f0f) << 4;
    uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
    lVar5 = (ulong)uVar20 + bVar2 * uVar17;
    uVar11 = (undefined4)LZCOUNT(uVar12 >> 0x10 | uVar12 << 0x10);
    if (uVar14 == 0) {
      uVar11 = 0xffffffff;
    }
    puVar4[0x10] = (ushort)local_60;
    *(long *)(puVar4 + 0xc) = lVar5;
    *(uint *)(puVar4 + 0x8c) = uVar14;
    *(undefined4 *)(puVar4 + 0x8e) = uVar11;
    if ((uVar14 - 1 & (uint)(ushort)local_60) == 0) {
      uVar17 = 0;
      if (uVar25 != 0) {
        uVar17 = ((local_60 & 0xffff) << 5) / uVar25;
      }
      lVar5 = uVar17 + lVar5;
      *(long *)(puVar4 + 0x14) = lVar5;
      uVar12 = (uint)local_60._2_2_;
      if (local_60._2_2_ == 0) {
        uVar12 = (uint)local_58;
      }
      uVar14 = 0;
      if ((ulong)*puVar4 != 0) {
        uVar14 = (uint)(((ulong)uVar12 - lVar5) / (ulong)*puVar4);
      }
      if (cVar23 == ' ') {
        *(uint *)(puVar4 + 0x8bc) = local_48._6_1_ & 1;
      }
      else {
        uVar19 = 0xc;
        if (0xff4 < uVar14) {
          uVar19 = 0x10;
        }
        *(undefined1 *)((long)puVar4 + 9) = uVar19;
        *(uint *)(puVar4 + 0x8bc) = local_58._4_1_ & 1;
      }
      lVar5 = *(long *)(param_1 + 0x458);
      bVar2 = *(byte *)(lVar5 + 9);
      if (bVar2 == 0xc) {
        uVar15 = 0xff4;
        uVar12 = (int)((*(long *)(lVar5 + 0x10) * 8 * uVar25) / 0xc) - 2;
        if (uVar14 < uVar12) {
          uVar12 = uVar14;
        }
      }
      else {
        iVar3 = 0;
        if ((ulong)bVar2 != 0) {
          iVar3 = (int)((uVar25 << 3) / (ulong)bVar2);
        }
        uVar12 = iVar3 * (int)*(undefined8 *)(lVar5 + 0x10) - 2;
        if (uVar14 < uVar12) {
          uVar12 = uVar14;
        }
        if (bVar2 == 0x20) {
          uVar15 = 0xffffff6;
        }
        else {
          uVar15 = 0xff4;
          if (bVar2 == 0x10) {
            uVar15 = 0xfff4;
          }
        }
      }
      if (uVar12 <= uVar15) {
        uVar25 = (ulong)(uVar12 + 2);
        *(ulong *)(puVar4 + 0x18) = uVar25;
        if (uVar12 < *(uint *)(puVar4 + 0x62) && *(uint *)(puVar4 + 0x62) != 0xffffffff) {
          puVar4[0x62] = 0xffff;
          puVar4[99] = 0xffff;
        }
        uVar17 = 0;
        if (uVar25 != 0) {
          uVar17 = *(uint *)(puVar4 + 0x60) / uVar25;
        }
        uVar25 = (ulong)*(uint *)(puVar4 + 0x60) - uVar17 * uVar25;
        if (uVar25 < 2) {
          puVar4[0x60] = 2;
          puVar4[0x61] = 0;
        }
        else {
          *(int *)(puVar4 + 0x60) = (int)uVar25;
        }
        *(undefined2 *)(lVar5 + 0x168) = 0;
        *(undefined2 *)(lVar5 + 0x16a) = 0;
        puVar9 = (undefined8 *)(lVar5 + 0x170);
        do {
          puVar8 = puVar9 + 1;
          *puVar9 = 0;
          puVar9 = puVar8;
        } while (puVar8 != (undefined8 *)(lVar5 + 0x970));
        lVar5 = *(long *)(param_1 + 0x458);
        *(undefined2 *)(lVar5 + 0x970) = 0;
        *(undefined2 *)(lVar5 + 0x972) = 0;
        puVar9 = (undefined8 *)(lVar5 + 0x978);
        do {
          puVar8 = puVar9 + 1;
          *puVar9 = 0;
          puVar9 = puVar8;
        } while (puVar8 != (undefined8 *)(lVar5 + 0x1178));
        FUN_ffffff80081eaf68(param_1);
        FUN_ffffff800827cc18(auStack_38,&DAT_ffffff800879cfe8,puVar4[0x6e]);
        lVar5 = FUN_ffffff80081f3838(auStack_38);
        *(long *)(puVar4 + 0x80) = lVar5;
        if (lVar5 == 0) {
          puVar21 = auStack_38;
          pcVar18 = s_codepage__s_not_found_ffffff800879cff0;
LAB_ffffff80081ef030:
          iVar3 = -0x16;
          FUN_ffffff8008227ce8(param_1,&DAT_ffffff8008796c78,pcVar18,puVar21);
          goto LAB_ffffff80081ee648;
        }
        if (((byte)puVar4[0x7c] >> 4 & 1) != 0) {
          lVar5 = FUN_ffffff80081f3838(*(undefined8 *)(puVar4 + 0x74));
          *(long *)(puVar4 + 0x84) = lVar5;
          if (lVar5 == 0) {
            pcVar18 = s_IO_charset__s_not_found_ffffff800879d008;
            puVar21 = *(undefined1 **)(puVar4 + 0x74);
            goto LAB_ffffff80081ef030;
          }
        }
        lVar5 = FUN_ffffff800817aef0(param_1);
        if (lVar5 == 0) {
          iVar3 = -0xc;
          goto LAB_ffffff80081ee648;
        }
        *(undefined8 *)(lVar5 + -0x68) = 0;
        *(undefined4 *)(lVar5 + -0x60) = 0;
        *(undefined4 *)(lVar5 + -0x5c) = 0;
        *(undefined4 *)(lVar5 + -0x58) = 0;
        *(undefined8 *)(lVar5 + -0x50) = 0;
        *(long *)(puVar4 + 0x98) = lVar5;
        lVar6 = FUN_ffffff800817aef0(param_1);
        if (lVar6 == 0) {
          iVar3 = -0xc;
        }
        else {
          *(undefined8 *)(lVar6 + -0x68) = 0;
          *(undefined4 *)(lVar6 + -0x60) = 0;
          *(undefined4 *)(lVar6 + -0x5c) = 0;
          *(undefined8 *)(lVar6 + 0x38) = 2;
          *(undefined4 *)(lVar6 + -0x58) = 0;
          *(undefined8 *)(lVar6 + -0x50) = 0;
          *(long *)(puVar4 + 0x9c) = lVar6;
          FUN_ffffff8008177ed0(lVar6,*(undefined8 *)(lVar6 + 0x38));
          puVar10 = (ushort *)FUN_ffffff800817aef0(param_1);
          if (puVar10 == (ushort *)0x0) {
            iVar3 = -0xc;
          }
          else {
            puVar10[0x9c] = 1;
            puVar10[0x9d] = 0;
            puVar10[0x9e] = 0;
            puVar10[0x9f] = 0;
            puVar10[0x1c] = 1;
            puVar10[0x1d] = 0;
            puVar10[0x1e] = 0;
            puVar10[0x1f] = 0;
            lVar24 = *(long *)(*(long *)(puVar10 + 0x14) + 0x458);
            puVar10[-0x28] = 1;
            puVar10[-0x27] = 0;
            puVar10[-0x26] = 0;
            puVar10[-0x25] = 0;
            *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(lVar24 + 0xd0);
            uVar11 = *(undefined4 *)(lVar24 + 0xd4);
            puVar10[0x9c] = 2;
            puVar10[0x9d] = 0;
            puVar10[0x9e] = 0;
            puVar10[0x9f] = 0;
            *(undefined4 *)(puVar10 + 4) = uVar11;
            puVar10[0x108] = 0;
            puVar10[0x109] = 0;
            *puVar10 = ~*(ushort *)(lVar24 + 0xda) & 0x1ff | 0x4000;
            uVar22 = *(undefined8 *)(lVar24 + 0x110);
            *(undefined **)(puVar10 + 0xa8) = &DAT_ffffff80086b4bb8;
            *(undefined8 *)(puVar10 + 0x10) = uVar22;
            if (*(char *)(lVar24 + 9) == ' ') {
              *(int *)(puVar10 + -0x30) = (int)*(undefined8 *)(lVar24 + 0x38);
              iVar3 = FUN_ffffff80081ecdc8();
              if (iVar3 < 0) {
                FUN_ffffff8008179be0(puVar10);
                goto LAB_ffffff80081eeed4;
              }
              lVar16 = *(long *)(puVar10 + 0x24);
            }
            else {
              puVar10[-0x30] = 0;
              puVar10[-0x2f] = 0;
              lVar16 = (ulong)*(ushort *)(lVar24 + 0x20) << 5;
              *(long *)(puVar10 + 0x24) = lVar16;
            }
            uVar12 = *(uint *)(lVar24 + 4);
            *(long *)(puVar10 + -0x34) = lVar16;
            puVar10[-0x2e] = 0;
            puVar10[-0x2d] = 0;
            puVar10[-0x2c] = 0;
            puVar10[-0x2b] = 0;
            puVar10[0x28] = 0;
            puVar10[0x29] = 0;
            puVar10[0x2a] = 0;
            puVar10[0x2b] = 0;
            puVar10[0x2c] = 0;
            puVar10[0x2d] = 0;
            puVar10[0x2e] = 0;
            puVar10[0x2f] = 0;
            puVar10[0x30] = 0;
            puVar10[0x31] = 0;
            puVar10[0x32] = 0;
            puVar10[0x33] = 0;
            puVar10[0x34] = 0;
            puVar10[0x35] = 0;
            puVar10[0x36] = 0;
            puVar10[0x37] = 0;
            puVar10[0x38] = 0;
            puVar10[0x39] = 0;
            puVar10[0x3a] = 0;
            puVar10[0x3b] = 0;
            puVar10[0x3c] = 0;
            puVar10[0x3d] = 0;
            puVar10[0x3e] = 0;
            puVar10[0x3f] = 0;
            *(long *)(puVar10 + 0x48) = (long)((ulong)(uVar12 - 1) + lVar16 & -(ulong)uVar12) >> 9;
            iVar3 = FUN_ffffff80081ea2a8(puVar10);
            FUN_ffffff8008179510(puVar10,iVar3 + 2);
            FUN_ffffff8008177ed0(puVar10,*(undefined8 *)(puVar10 + 0x1c));
            FUN_ffffff80081eca88(puVar10,0);
            lVar24 = FUN_ffffff8008176ab0(puVar10);
            *(long *)(param_1 + 0x68) = lVar24;
            if (lVar24 != 0) {
              if (((*(byte *)((long)puVar4 + 0xf9) >> 5 & 1) != 0) &&
                 (((uint)*(undefined8 *)
                          (*(long *)(*(long *)(*(long *)(param_1 + 200) + 0x88) + 0x3a0) + 0x440) >>
                   0xe & 1) == 0)) {
                FUN_ffffff8008227ce8
                          (param_1,&DAT_ffffff800879c798,
                           s_mounting_with__discard__option__b_ffffff800879d038);
              }
              FUN_ffffff80081ed0b0(param_1,1,0);
              return 0;
            }
            iVar3 = -0xc;
            FUN_ffffff8008227ce8
                      (param_1,&DAT_ffffff8008796c78,s_get_root_inode_failed_ffffff800879d020);
          }
LAB_ffffff80081eeed4:
          FUN_ffffff8008179be0(lVar6);
        }
        FUN_ffffff8008179be0(lVar5);
        goto LAB_ffffff80081ee648;
      }
      if (param_3 != 0) goto LAB_ffffff80081ee9bc;
      FUN_ffffff8008227ce8
                (param_1,&DAT_ffffff8008796c78,s_count_of_clusters_too_big___u__ffffff800879cfc8,
                 uVar12);
    }
    else {
      if (param_3 != 0) {
LAB_ffffff80081ee9bc:
        iVar3 = -0x16;
        goto LAB_ffffff80081ee648;
      }
      FUN_ffffff8008227ce8
                (param_1,&DAT_ffffff8008796c78,s_bogus_number_of_directory_entrie_ffffff800879cfa0);
    }
  }
  iVar3 = -0x16;
  FUN_ffffff8008227ce8
            (param_1,&DAT_ffffff8008782b68,s_Can_t_find_a_valid_FAT_filesyste_ffffff800879d080);
LAB_ffffff80081ee648:
  FUN_ffffff80081f3740(*(undefined8 *)(puVar4 + 0x84));
  FUN_ffffff80081f3740(*(undefined8 *)(puVar4 + 0x80));
  if (*(char **)(puVar4 + 0x74) != s_iso8859_1_ffffff80089ec8a8) {
    FUN_ffffff8008151e68();
    *(char **)(puVar4 + 0x74) = s_iso8859_1_ffffff80089ec8a8;
  }
  *(undefined8 *)(param_1 + 0x458) = 0;
  FUN_ffffff8008151e68(puVar4);
  return iVar3;
}

