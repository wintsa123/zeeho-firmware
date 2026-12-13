// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800819d9f8
// address: 0xffffff800819d9f8
// body: available
// range: 0xffffff800819d9f8-0xffffff800819db5b inclusive
// range: 0xffffff800819db60-0xffffff800819dea3 inclusive
// range: 0xffffff800819dea8-0xffffff800819df23 inclusive
// range: 0xffffff800819df28-0xffffff800819e38b inclusive
// range: 0xffffff800819e390-0xffffff800819e96b inclusive
// range: 0xffffff800819e970-0xffffff800819ec63 inclusive
// range: 0xffffff800819ec68-0xffffff800819ec73 inclusive
// range: 0xffffff800819ec78-0xffffff800819edbb inclusive
// range: 0xffffff800819edc0-0xffffff800819edd3 inclusive
// range: 0xffffff800819edd8-0xffffff800819ee3b inclusive
// range: 0xffffff800819ee40-0xffffff800819eedb inclusive
// range: 0xffffff800819eee0-0xffffff800819eefb inclusive
// range: 0xffffff800819ef00-0xffffff800819ef53 inclusive
// range: 0xffffff800819ef58-0xffffff800819f8b3 inclusive
// range: 0xffffff800819f8b8-0xffffff800819f953 inclusive
// range: 0xffffff800819f958-0xffffff800819fccb inclusive
// range: 0xffffff800819fcd0-0xffffff800819fd0b inclusive
// range: 0xffffff800819fd10-0xffffff800819fd6b inclusive
// range: 0xffffff800819fd70-0xffffff800819fe3b inclusive
// range: 0xffffff800819fe40-0xffffff80081a08d3 inclusive
// range: 0xffffff80081a08d8-0xffffff80081a08ef inclusive
// range: 0xffffff80081a08f8-0xffffff80081a092f inclusive
// range: 0xffffff80081a0938-0xffffff80081a094f inclusive
// range: 0xffffff80081a0958-0xffffff80081a0b0b inclusive
// range: 0xffffff80081a0b10-0xffffff80081a0b27 inclusive
// range: 0xffffff80081a0b30-0xffffff80081a0b4b inclusive
// range: 0xffffff80081a0b50-0xffffff80081a0b67 inclusive
// range: 0xffffff80081a0b70-0xffffff80081a0b9f inclusive
// range: 0xffffff80081a0ba8-0xffffff80081a0bbf inclusive
// range: 0xffffff80081a0bc4-0xffffff80081a0f8f inclusive
// range: 0xffffff80081a0f94-0xffffff80081a0fab inclusive
// range: 0xffffff80081a0fb0-0xffffff80081a108f inclusive
// range: 0xffffff80081a1094-0xffffff80081a10ab inclusive
// range: 0xffffff80081a10b0-0xffffff80081a10db inclusive
// range: 0xffffff80081a10e0-0xffffff80081a10f7 inclusive
// range: 0xffffff80081a10fc-0xffffff80081a1117 inclusive
// range: 0xffffff80081a111c-0xffffff80081a114f inclusive
// range: 0xffffff80081a1154-0xffffff80081a11bb inclusive
// range: 0xffffff80081a11c0-0xffffff80081a11d7 inclusive
// range: 0xffffff80081a11dc-0xffffff80081a11f7 inclusive
// range: 0xffffff80081a11fc-0xffffff80081a1213 inclusive
// range: 0xffffff80081a1218-0xffffff80081a1263 inclusive
// range: 0xffffff80081a1268-0xffffff80081a127f inclusive
// range: 0xffffff80081a1284-0xffffff80081a133b inclusive
// range: 0xffffff80081a1340-0xffffff80081a136b inclusive
// range: 0xffffff80081a1370-0xffffff80081a13a7 inclusive
// range: 0xffffff80081a13ac-0xffffff80081a13c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff800819effc) */
/* WARNING: Removing unreachable block (ram,0xffffff80081a01f8) */
/* WARNING: Removing unreachable block (ram,0xffffff800819e438) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff800819d9f8
               (long *param_1,long param_2,long param_3,uint *param_4,code *param_5,
               undefined8 param_6,code *param_7,uint param_8)

{
  int *piVar1;
  uint *puVar2;
  ushort uVar3;
  undefined8 *puVar4;
  int iVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  uint *puVar19;
  long lVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  uint uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  ulong local_148;
  undefined1 auStack_138 [48];
  ulong local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  long local_f0;
  ulong local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  long local_a0;
  undefined8 local_98;
  int local_90;
  int iStack_8c;
  ulong local_88;
  uint local_80;
  int iStack_7c;
  ulong local_78;
  undefined8 local_70;
  code *local_68;
  code *local_60;
  long local_58;
  long local_50;
  long local_48;
  ulong local_40;
  undefined8 local_38;
  long local_30;
  long local_28;
  uint *local_20;
  undefined8 local_18;
  ulong local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  Hint_Prefetch(*(long *)(param_3 + 0x88) + 0x40,0,0,0);
  Hint_Prefetch(*(long *)(param_3 + 0x90),0,0,0);
  Hint_Prefetch(*(long *)(param_3 + 0x90) + 0x80,0,0,0);
  lVar17 = *(long *)(param_4 + 4);
  uVar13 = *(uint *)(param_2 + 0x88);
  uVar30 = param_1[1];
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  iStack_8c = 0;
  local_88 = 0;
  local_80 = 0;
  iStack_7c = 0;
  local_78 = 0;
  local_70 = 0;
  local_68 = (code *)0x0;
  local_60 = (code *)0x0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = (uint *)0x0;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  local_108 = 0;
  uStack_100 = 0;
  local_f8 = 0;
  local_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  uVar18 = FUN_ffffff8008281cc8(param_4);
  if (((ulong)((1 << (ulong)(uVar13 & 0x1f)) - 1) & (uVar30 | uVar18)) == 0) {
    uVar32 = (ulong)uVar13;
  }
  else {
    if (param_3 == 0) {
      return -0x16;
    }
    lVar27 = *(long *)(*(long *)(param_3 + 0x88) + 0x3a0);
    if (lVar27 == 0) {
      uVar32 = 9;
    }
    else {
      uVar3 = *(ushort *)(lVar27 + 0x608);
      uVar28 = (ulong)uVar3;
      uVar32 = 9;
      if (uVar3 != 0) {
        uVar32 = 8;
        do {
          uVar28 = uVar28 >> 1;
          uVar32 = (ulong)((int)uVar32 + 1);
        } while (0x100 < (uint)uVar28);
      }
    }
    if (((ulong)((1 << (ulong)((uint)uVar32 & 0x1f)) - 1) & (uVar30 | uVar18)) != 0) {
      return -0x16;
    }
  }
  if (((*param_4 & 1) == 0) && (*(long *)(param_4 + 4) == 0)) {
    return 0;
  }
  puVar19 = (uint *)FUN_ffffff8008150870(DAT_ffffff80089be9f0,0x24000c0);
  if (puVar19 == (uint *)0x0) {
    return -0xc;
  }
  puVar19[0] = 0;
  puVar19[1] = 0;
  puVar19[2] = 0;
  puVar19[3] = 0;
  puVar19[4] = 0;
  puVar19[5] = 0;
  puVar19[6] = 0;
  puVar19[7] = 0;
  puVar19[8] = 0;
  puVar19[9] = 0;
  puVar19[10] = 0;
  puVar19[0xb] = 0;
  puVar19[0xc] = 0;
  puVar19[0xd] = 0;
  puVar19[0xe] = 0;
  puVar19[0xf] = 0;
  puVar19[0x10] = 0;
  puVar19[0x11] = 0;
  puVar19[0x12] = 0;
  puVar19[0x13] = 0;
  puVar19[0x14] = 0;
  puVar19[0x15] = 0;
  puVar19[0x16] = 0;
  puVar19[0x17] = 0;
  puVar19[0x18] = 0;
  puVar19[0x19] = 0;
  puVar19[0x1a] = 0;
  puVar19[0x1b] = 0;
  *puVar19 = param_8;
  puVar19[0x1c] = 0;
  puVar19[0x1d] = 0;
  uVar15 = *param_4;
  lVar27 = lVar17 + uVar30;
  if ((param_8 & 1) == 0) {
LAB_ffffff800819deac:
    uVar16 = uVar15 & 1;
    lVar20 = *(long *)(param_2 + 0x48);
    *(long *)(puVar19 + 8) = lVar20;
    if (((uint)(lVar20 <= (long)uVar30) & (uVar16 ^ 1)) != 0) {
      if ((*puVar19 & 1) != 0) {
        FUN_ffffff8008071a58(param_2 + 0xa0);
      }
      FUN_ffffff80081518f0(DAT_ffffff80089be9f0,puVar19);
      return 0;
    }
  }
  else {
    if ((uVar15 & 1) == 0) {
      uVar21 = *(undefined8 *)(*param_1 + 0xf0);
      FUN_ffffff8008681dc8(param_2 + 0xa0);
      iVar9 = FUN_ffffff8008101728(uVar21,uVar30,lVar27 + -1);
      if ((long)iVar9 != 0) {
        FUN_ffffff8008071a58(param_2 + 0xa0);
        FUN_ffffff80081518f0(DAT_ffffff80089be9f0,puVar19);
        return (long)iVar9;
      }
      uVar15 = *param_4;
      goto LAB_ffffff800819deac;
    }
    lVar20 = *(long *)(param_2 + 0x48);
    uVar16 = 1;
    *(long *)(puVar19 + 8) = lVar20;
  }
  if (param_1[2] == 0) {
    puVar19[0x10] = 0;
  }
  else {
    uVar14 = *puVar19;
    bVar7 = (uVar14 & 4) != 0;
    if ((((!bVar7 && lVar27 != lVar20) && (bVar7 || lVar20 <= lVar27)) & uVar16) != 0) {
      *(long *)(puVar19 + 6) = param_2;
      puVar19[0x10] = 0;
      puVar19[1] = 1;
      puVar19[2] = 8;
      goto LAB_ffffff800819dc10;
    }
    puVar19[0x10] = 1;
  }
  *(long *)(puVar19 + 6) = param_2;
  if (uVar16 == 0) {
    uVar14 = *puVar19;
    puVar19[1] = 0;
  }
  else {
    puVar19[1] = 1;
    puVar19[2] = 8;
    if ((puVar19[0x10] != 0) && ((uVar15 & 1) != 0)) {
      if (((*(uint *)(*param_1 + 0x40) >> 0xc & 1) == 0) &&
         ((lVar27 = **(long **)(*param_1 + 0xf0),
          ((uint)*(undefined8 *)(*(long *)(lVar27 + 0x28) + 0x50) >> 4 & 1) == 0 &&
          ((*(uint *)(lVar27 + 0xc) & 1) == 0)))) {
        uVar14 = *puVar19;
        goto LAB_ffffff800819dc10;
      }
      if (((char)puVar19[0x11] == '\0') &&
         (lVar27 = *(long *)(*(long *)(puVar19 + 6) + 0x28), *(undefined1 *)(puVar19 + 0x11) = 1,
         *(long *)(lVar27 + 0x508) == 0)) {
        iVar9 = FUN_ffffff800819d960();
        if ((long)iVar9 != 0) {
          FUN_ffffff80081518f0(DAT_ffffff80089be9f0,puVar19);
          return (long)iVar9;
        }
      }
    }
    uVar14 = *puVar19;
  }
LAB_ffffff800819dc10:
  if ((uVar14 >> 3 & 1) == 0) {
    piVar1 = (int *)(param_2 + 0x144);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar8 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar7) {
        *piVar1 = *piVar1 + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
  }
  local_88 = (long)uVar30 >> (uVar32 & 0x3f);
  uVar15 = *param_4;
  iVar9 = uVar13 - (int)uVar32;
  lVar27 = *(long *)(param_4 + 4);
  *(undefined2 *)(puVar19 + 0xe) = 0;
  *(undefined2 *)((long)puVar19 + 0x3a) = 0;
  local_78 = uVar30 + lVar27 >> (uVar32 & 0x3f);
  *(undefined8 *)(puVar19 + 10) = param_6;
  puVar19[0x14] = 1;
  puVar19[0x15] = 0;
  *(long **)(puVar19 + 0x1a) = param_1;
  local_98 = CONCAT44(iVar9,(int)uVar32);
  local_50 = -1;
  local_48 = -1;
  *(bool *)((long)puVar19 + 0x45) = uVar15 == 0;
  if (iVar9 != 0) {
    iStack_8c = 2;
  }
  local_68 = param_5;
  local_60 = param_7;
  local_20 = param_4;
  iVar9 = FUN_ffffff80082822b0(param_4,0x7fffffff);
  iStack_8c = iStack_8c + iVar9;
  FUN_ffffff8008246f80(auStack_138);
  uVar18 = local_98;
  uVar13 = (uint)local_98;
  iVar9 = 1 << (ulong)((uint)local_98 & 0x1f);
  uVar30 = (ulong)iVar9;
LAB_ffffff800819dd00:
  if (local_78 <= local_88) goto LAB_ffffff800819ed38;
  if (local_18._4_4_ == (uint)local_18) {
    lVar27 = FUN_ffffff8008283af8(local_20,puVar19 + 0x1e,0x7fffffffffffffff,0x40,&local_10);
    if (lVar27 < 0) {
      uVar15 = (uint)lVar27;
      if ((local_80 == 0) || (puVar19[1] != 1)) {
        if (uVar15 == 0) {
          uVar15 = local_18._4_4_;
          uVar16 = (uint)local_18;
          goto LAB_ffffff800819fcb4;
        }
        uVar32 = (ulong)(int)uVar15;
      }
      else {
        lVar27 = ((-DAT_ffffff80087f04c0 - 0x7ff7562000U >> 0xc) - (DAT_ffffff80087f04b0 >> 0xc)) *
                 0x40;
        uVar32 = lVar27 - 0x4100000000;
        if (puVar19[0xf] == 0) {
          puVar19[0xf] = uVar15;
        }
        uVar31 = *(ulong *)(lVar27 + -0x40ffffffe0);
        uVar28 = uVar32;
        if ((uVar31 & 1) != 0) {
          uVar28 = uVar31 - 1;
        }
        piVar1 = (int *)(uVar28 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar8 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar7) {
            *piVar1 = *piVar1 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        *(ulong *)(puVar19 + 0x1e) = uVar32;
        local_10 = 0;
        local_18 = 0x100000000;
        local_8 = 0x1000;
      }
    }
    else {
      FUN_ffffff8008281928(local_20,lVar27);
      local_8 = ((lVar27 + local_10) - 1 & 0xfff) + 1;
      uVar32 = lVar27 + local_10 + 0xfff >> 0xc;
      local_18 = uVar32 << 0x20;
      uVar15 = (uint)uVar32;
      uVar16 = 0;
LAB_ffffff800819fcb4:
      if (uVar15 == uVar16) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a0904);
        (*pcVar6)();
      }
      uVar32 = *(ulong *)(puVar19 + (ulong)uVar16 * 2 + 0x1e);
    }
  }
  else {
    uVar32 = *(ulong *)(puVar19 + (local_18 & 0xffffffff) * 2 + 0x1e);
  }
  if (uVar32 < 0xfffffffffffff001) {
    if ((uint)local_18 == 0) {
      uVar28 = local_10;
      uVar31 = 0x1000;
      if (local_18._4_4_ == 1) goto LAB_ffffff800819ef40;
LAB_ffffff800819dd4c:
      local_18 = CONCAT44(local_18._4_4_,(uint)local_18 + 1);
      if (uVar28 < uVar31) goto LAB_ffffff800819dd5c;
    }
    else {
      if (local_18._4_4_ + -1 == (uint)local_18) {
        uVar28 = 0;
LAB_ffffff800819ef40:
        uVar31 = local_8;
        goto LAB_ffffff800819dd4c;
      }
      uVar28 = 0;
      uVar31 = 0x1000;
      local_18 = CONCAT44(local_18._4_4_,(uint)local_18 + 1);
LAB_ffffff800819dd5c:
      do {
        uVar15 = (uint)uVar28;
        if (local_80 == 0) {
          uVar16 = puVar19[0xf];
          if (uVar16 != 0) {
LAB_ffffff800819ffbc:
            if ((*(ulong *)(uVar32 + 0x20) & 1) != 0) {
              uVar32 = *(ulong *)(uVar32 + 0x20) - 1;
            }
            piVar1 = (int *)(uVar32 + 0x1c);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar9 = *piVar1 + -1;
              cVar8 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar7) {
                *piVar1 = iVar9;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            DataMemoryBarrier(2,3);
            goto joined_r0xffffff800819ffec;
          }
          if (local_78 <= local_88) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a0158);
            (*pcVar6)();
          }
          local_108 = 0;
          uVar26 = local_88 >> ((ulong)local_98._4_4_ & 0x3f);
          local_e8 = ((local_78 - 1 >> ((ulong)local_98._4_4_ & 0x3f)) - uVar26) + 1 <<
                     ((ulong)(local_98._4_4_ + (uint)local_98) & 0x3f);
          bVar7 = puVar19[1] == 1;
          if ((*puVar19 >> 1 & 1) == 0) {
            lVar27 = *(long *)(puVar19 + 6);
          }
          else {
            lVar27 = *(long *)(puVar19 + 6);
            if (*(long *)(lVar27 + 0x48) != 0) {
              bVar7 = (ulong)(*(long *)(lVar27 + 0x48) + -1 >>
                             ((ulong)(local_98._4_4_ + (uint)local_98) & 0x3f)) < uVar26 && bVar7;
            }
          }
          uVar16 = (*local_68)(lVar27,uVar26,&local_108,bVar7);
          *(undefined8 *)(puVar19 + 0xc) = local_c8;
          if ((uVar16 != 0) ||
             ((((((uint)local_108 >> 0x10 & 1) != 0 && ((char)puVar19[0x11] == '\0')) &&
               (lVar27 = *(long *)(*(long *)(puVar19 + 6) + 0x28),
               *(undefined1 *)(puVar19 + 0x11) = 1, *(long *)(lVar27 + 0x508) == 0)) &&
              (uVar16 = FUN_ffffff800819d960(), uVar16 != 0)))) goto LAB_ffffff800819ffbc;
          if (((uint)local_108 >> 5 & 1) == 0) goto LAB_ffffff800819dd70;
          local_80 = (uint)(local_e8 >> (local_98 & 0x3f));
          local_48 = local_f0 << ((ulong)local_98._4_4_ & 0x3f);
          uVar16 = local_98._4_4_;
          if ((((uint)local_108 >> 6 & 1) != 0) &&
             (uVar14 = (uint)(local_e8 >> ((ulong)*(uint *)(*(long *)(puVar19 + 6) + 0x88) & 0x3f)),
             uVar14 != 0)) {
            lVar27 = 0;
            do {
              lVar20 = lVar27 + local_f0;
              lVar27 = lVar27 + 1;
              FUN_ffffff8008196b28(local_d8,lVar20);
            } while ((uint)lVar27 < uVar14);
            uVar16 = local_98._4_4_;
          }
          uVar14 = (uint)local_108;
          if (uVar16 == 0) {
            if ((uVar14 >> 5 & 1) != 0) {
LAB_ffffff800819fbf8:
              uVar14 = (uint)local_88;
              goto LAB_ffffff800819dd88;
            }
          }
          else {
            uVar26 = (long)((1 << (ulong)(uVar16 & 0x1f)) + -1) & local_88;
            if ((uVar14 >> 6 & 1) == 0) {
              local_48 = local_48 + uVar26;
            }
            local_80 = local_80 - (int)uVar26;
            if ((uVar14 >> 5 & 1) != 0) goto LAB_ffffff800819e3f4;
          }
LAB_ffffff800819df28:
          if (puVar19[1] == 1) {
            if ((*(ulong *)(uVar32 + 0x20) & 1) != 0) {
              uVar32 = *(ulong *)(uVar32 + 0x20) - 1;
            }
            piVar1 = (int *)(uVar32 + 0x1c);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar9 = *piVar1;
              cVar8 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar7) {
                *piVar1 = iVar9 + -1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar9 + -1 == 0) {
              lVar27 = -0xf;
              FUN_ffffff8008110880(uVar32);
            }
            else {
              lVar27 = -0xf;
            }
            goto LAB_ffffff800819ef98;
          }
          if (local_88 <
              (ulong)((long)((uVar30 - 1) + *(long *)(*(long *)(puVar19 + 6) + 0x48) & -uVar30) >>
                     (uVar18 & 0x3f))) {
            lVar27 = sp_el0;
            *(int *)(lVar27 + 0x10) = *(int *)(lVar27 + 0x10) + 1;
            *(int *)(lVar27 + 0x7e8) = *(int *)(lVar27 + 0x7e8) + 1;
            if (0x1000 < iVar9 + uVar15) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800819fc54);
              (*pcVar6)();
            }
            if (uVar15 < iVar9 + uVar15) {
              FUN_ffffff8008270600
                        (((uVar32 & 0xffffffff) << 6 | 0xffffffc000000000) + (uVar28 & 0xffffffff),0
                         ,iVar9);
            }
            lVar27 = sp_el0;
            iVar10 = *(int *)(lVar27 + 0x7e8) + -1;
            *(int *)(lVar27 + 0x7e8) = iVar10;
            if (iVar10 < 0) {
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800819fccc);
              (*pcVar6)();
            }
            puVar4 = (undefined8 *)sp_el0;
            iVar10 = *(int *)(puVar4 + 2);
            *(int *)(puVar4 + 2) = iVar10 + -1;
            if ((iVar10 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
            FUN_ffffff800801a8c8(uVar32);
            local_88 = local_88 + 1;
            *(ulong *)(puVar19 + 0x1c) = *(long *)(puVar19 + 0x1c) + uVar30;
            bVar7 = local_78 == local_88;
            uVar26 = uVar30;
            if (local_78 < local_88) goto LAB_ffffff800819ec44;
            goto LAB_ffffff800819dff4;
          }
          if ((*(ulong *)(uVar32 + 0x20) & 1) != 0) {
            uVar32 = *(ulong *)(uVar32 + 0x20) - 1;
          }
          piVar1 = (int *)(uVar32 + 0x1c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar9 = *piVar1;
            cVar8 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar7) {
              *piVar1 = iVar9 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar9 + -1 != 0) goto LAB_ffffff800819ed38;
          lVar27 = 0;
          FUN_ffffff8008110880(uVar32);
          goto LAB_ffffff800819efb0;
        }
LAB_ffffff800819dd70:
        if (((uint)local_108 >> 5 & 1) == 0) goto LAB_ffffff800819df28;
        uVar16 = local_98._4_4_;
        if (local_98._4_4_ == 0) {
LAB_ffffff800819dd84:
          uVar14 = (uint)local_88;
        }
        else {
LAB_ffffff800819e3f4:
          lVar20 = local_48;
          lVar27 = local_a0;
          if ((local_90 != 0) || (local_90 = 1, ((uint)local_108 >> 6 & 1) == 0))
          goto LAB_ffffff800819dd84;
          uVar14 = (uint)local_88;
          uVar16 = (1 << (ulong)(uVar16 & 0x1f)) - 1U & uVar14;
          if (uVar16 != 0) {
            uVar14 = uVar16 << (ulong)((uint)local_98 & 0x1f);
            local_148 = (ulong)uVar14;
            lVar22 = ((-DAT_ffffff80087f04c0 - 0x7ff7562000U >> 0xc) - (DAT_ffffff80087f04b0 >> 0xc)
                     ) * 0x40;
            uVar26 = lVar22 - 0x4100000000;
            if (uVar26 == local_40) {
              if ((local_38._4_4_ + (int)local_38 != 0) ||
                 (local_48 != local_30 + (ulong)(local_38._4_4_ >> (ulong)((uint)local_98 & 0x1f))))
              goto LAB_ffffff800819e46c;
              local_38 = CONCAT44(uVar14 + local_38._4_4_,(int)local_38);
            }
            else {
LAB_ffffff800819e46c:
              if (local_40 != 0) {
                if (local_a0 == 0) {
LAB_ffffff800819e518:
                  lVar27 = local_30;
                  uVar21 = local_d8;
                  iVar10 = iStack_7c + 1;
                  if (iStack_7c < 0x40) {
                    lVar27 = local_30 << ((ulong)((uint)local_98 - 9) & 0x3f);
                    iVar11 = iStack_8c;
                    if (0x100 < iStack_8c) {
                      iVar11 = 0x100;
                    }
                    iStack_7c = iVar10;
                    if (0 < iVar11) {
                      lVar23 = FUN_ffffff8008243ae8(0x24000c0,iVar11,_DAT_ffffff8008abc878);
                      *(long *)(lVar23 + 0x20) = lVar27;
                      *(undefined8 *)(lVar23 + 8) = uVar21;
                      uVar14 = puVar19[1];
LAB_ffffff800819e58c:
                      if ((7 < uVar14) && (DAT_ffffff8008a8b627 == '\0')) {
                        DAT_ffffff8008a8b627 = 1;
                    /* WARNING: Does not return */
                        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a10f8);
                        (*pcVar6)();
                      }
                      if ((0x1fffffff < puVar19[2]) && (DAT_ffffff8008a8b628 == '\0')) {
                        DAT_ffffff8008a8b628 = 1;
                    /* WARNING: Does not return */
                        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a10dc);
                        (*pcVar6)();
                      }
                      uVar14 = *(uint *)(lVar23 + 0x18) & 0x1fffffff;
                      *(uint *)(lVar23 + 0x18) = uVar14;
                      uVar14 = uVar14 | puVar19[1] << 0x1d;
                      *(uint *)(lVar23 + 0x18) = uVar14;
                      *(uint *)(lVar23 + 0x18) = puVar19[2] | uVar14;
                      if (puVar19[0x10] == 0) {
                        *(code **)(lVar23 + 0x48) = FUN_ffffff800819d458;
                      }
                      else {
                        *(code **)(lVar23 + 0x48) = FUN_ffffff800819d7e0;
                      }
                      local_70 = local_70 & 0xffffffff00000000;
                      local_58 = local_28;
                      local_a0 = lVar23;
                      goto LAB_ffffff800819e5f0;
                    }
                    goto LAB_ffffff800819dea0;
                  }
                  iVar11 = 0;
                  iStack_7c = iVar10;
                  while (uVar21 = local_d8, *(long *)(puVar19 + 0x16) != 0) {
                    uVar21 = FUN_ffffff8008683c10(puVar19 + 0xe);
                    lVar23 = *(long *)(puVar19 + 0x16);
                    *(undefined8 *)(puVar19 + 0x16) = *(undefined8 *)(lVar23 + 0x50);
                    FUN_ffffff8008684008(puVar19 + 0xe,uVar21);
                    iVar10 = FUN_ffffff800819d4e8(puVar19,lVar23);
                    if (iVar11 == 0) {
                      iVar11 = iVar10;
                    }
                  }
                  iStack_7c = 0;
                  if (iVar11 == 0) {
                    uVar14 = (uint)local_98 - 9;
                    iVar10 = iStack_8c;
                    if (0x100 < iStack_8c) {
                      iVar10 = 0x100;
                    }
                    if (0 < iVar10) {
                      lVar23 = FUN_ffffff8008243ae8(0x24000c0,iVar10,_DAT_ffffff8008abc878);
                      *(long *)(lVar23 + 0x20) = lVar27 << ((ulong)uVar14 & 0x3f);
                      *(undefined8 *)(lVar23 + 8) = uVar21;
                      uVar14 = puVar19[1];
                      goto LAB_ffffff800819e58c;
                    }
                    goto LAB_ffffff800819dea0;
                  }
                }
                else {
                  if ((ulong)*(uint *)(local_a0 + 0x28) + local_58 != local_28 ||
                      local_50 != local_30) {
                    *(uint **)(local_a0 + 0x50) = puVar19;
                    uVar21 = FUN_ffffff8008683c10(puVar19 + 0xe);
                    *(long *)(puVar19 + 0x14) = *(long *)(puVar19 + 0x14) + 1;
                    FUN_ffffff8008684008(puVar19 + 0xe,uVar21);
                    if (((puVar19[0x10] != 0) && (puVar19[1] == 0)) &&
                       (*(char *)((long)puVar19 + 0x45) != '\0')) {
                      FUN_ffffff8008244f50(lVar27);
                    }
                    *(undefined8 *)(puVar19 + 4) = *(undefined8 *)(lVar27 + 8);
                    if (local_60 == (code *)0x0) {
                      uVar14 = FUN_ffffff800824c288(lVar27);
                      puVar19[3] = uVar14;
                    }
                    else {
                      (*local_60)(lVar27,*(undefined8 *)(puVar19 + 6),local_58);
                      puVar19[3] = 0xffffffff;
                    }
                    local_a0 = 0;
                    local_70 = local_70 & 0xffffffff00000000;
                    local_58 = 0;
                    goto LAB_ffffff800819e518;
                  }
LAB_ffffff800819e5f0:
                  iVar10 = FUN_ffffff8008241eb0
                                     (local_a0,local_40,local_38._4_4_,local_38 & 0xffffffff);
                  lVar27 = local_a0;
                  if (local_38._4_4_ != iVar10) {
                    puVar2 = puVar19 + 0xe;
                    *(uint **)(local_a0 + 0x50) = puVar19;
                    uVar21 = FUN_ffffff8008683c10(puVar2);
                    *(long *)(puVar19 + 0x14) = *(long *)(puVar19 + 0x14) + 1;
                    FUN_ffffff8008684008(puVar2,uVar21);
                    if (((puVar19[0x10] != 0) && (puVar19[1] == 0)) &&
                       (*(char *)((long)puVar19 + 0x45) != '\0')) {
                      FUN_ffffff8008244f50(lVar27);
                    }
                    *(undefined8 *)(puVar19 + 4) = *(undefined8 *)(lVar27 + 8);
                    if (local_60 == (code *)0x0) {
                      uVar14 = FUN_ffffff800824c288(lVar27);
                      puVar19[3] = uVar14;
                    }
                    else {
                      (*local_60)(lVar27,*(undefined8 *)(puVar19 + 6),local_58);
                      puVar19[3] = 0xffffffff;
                    }
                    lVar27 = local_30;
                    uVar21 = local_d8;
                    local_a0 = 0;
                    iVar10 = iStack_7c + 1;
                    local_70 = local_70 & 0xffffffff00000000;
                    local_58 = 0;
                    bVar7 = iStack_7c < 0x40;
                    iVar11 = 0;
                    iStack_7c = iVar10;
                    if (bVar7) {
                      iVar10 = iStack_8c;
                      if (0x100 < iStack_8c) {
                        iVar10 = 0x100;
                      }
                      lVar27 = local_30 << ((ulong)((uint)local_98 - 9) & 0x3f);
                      if (iVar10 < 1) goto LAB_ffffff800819dea0;
                      lVar23 = FUN_ffffff8008243ae8(0x24000c0,iVar10,_DAT_ffffff8008abc878);
                      *(long *)(lVar23 + 0x20) = lVar27;
                      *(undefined8 *)(lVar23 + 8) = uVar21;
                      uVar14 = puVar19[1];
                    }
                    else {
                      while (uVar21 = local_d8, *(long *)(puVar19 + 0x16) != 0) {
                        uVar21 = FUN_ffffff8008683c10(puVar2);
                        lVar23 = *(long *)(puVar19 + 0x16);
                        *(undefined8 *)(puVar19 + 0x16) = *(undefined8 *)(lVar23 + 0x50);
                        FUN_ffffff8008684008(puVar2,uVar21);
                        iVar10 = FUN_ffffff800819d4e8(puVar19,lVar23);
                        if (iVar11 != 0) {
                          iVar10 = iVar11;
                        }
                        iVar11 = iVar10;
                      }
                      iStack_7c = 0;
                      if (iVar11 != 0) goto LAB_ffffff800819e7d8;
                      iVar10 = iStack_8c;
                      if (0x100 < iStack_8c) {
                        iVar10 = 0x100;
                      }
                      uVar14 = (uint)local_98 - 9;
                      if (iVar10 < 1) goto LAB_ffffff800819dea0;
                      lVar23 = FUN_ffffff8008243ae8(0x24000c0,iVar10,_DAT_ffffff8008abc878);
                      *(undefined8 *)(lVar23 + 8) = uVar21;
                      *(long *)(lVar23 + 0x20) = lVar27 << ((ulong)uVar14 & 0x3f);
                      uVar14 = puVar19[1];
                    }
                    if ((7 < uVar14) && (DAT_ffffff8008a8b627 == '\0')) {
                      DAT_ffffff8008a8b627 = 1;
                    /* WARNING: Does not return */
                      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a1214);
                      (*pcVar6)();
                    }
                    if ((0x1fffffff < puVar19[2]) && (DAT_ffffff8008a8b628 == '\0')) {
                      DAT_ffffff8008a8b628 = 1;
                    /* WARNING: Does not return */
                      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a11f8);
                      (*pcVar6)();
                    }
                    uVar14 = *(uint *)(lVar23 + 0x18) & 0x1fffffff;
                    *(uint *)(lVar23 + 0x18) = uVar14;
                    uVar14 = uVar14 | puVar19[1] << 0x1d;
                    *(uint *)(lVar23 + 0x18) = uVar14;
                    *(uint *)(lVar23 + 0x18) = puVar19[2] | uVar14;
                    if (puVar19[0x10] == 0) {
                      *(code **)(lVar23 + 0x48) = FUN_ffffff800819d458;
                    }
                    else {
                      *(code **)(lVar23 + 0x48) = FUN_ffffff800819d7e0;
                    }
                    local_70 = local_70 & 0xffffffff00000000;
                    local_58 = local_28;
                    local_a0 = lVar23;
                    iVar10 = FUN_ffffff8008241eb0
                                       (lVar23,local_40,local_38._4_4_,local_38 & 0xffffffff);
                    if (local_38._4_4_ != iVar10) goto LAB_ffffff800819fbe4;
                  }
                  if (local_38._4_4_ + (int)local_38 == 0x1000) {
                    iStack_8c = iStack_8c + -1;
                  }
                  uVar24 = local_40;
                  if ((*(ulong *)(local_40 + 0x20) & 1) != 0) {
                    uVar24 = *(ulong *)(local_40 + 0x20) - 1;
                  }
                  piVar1 = (int *)(uVar24 + 0x1c);
                  Hint_Prefetch(piVar1,2,0,1);
                  do {
                    cVar8 = '\x01';
                    bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                    if (bVar7) {
                      *piVar1 = *piVar1 + 1;
                      cVar8 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar8 != '\0');
                  iVar11 = 0;
                  local_50 = local_30 + (ulong)(local_38._4_4_ >> (ulong)((uint)local_98 & 0x1f));
                }
LAB_ffffff800819e7d8:
                uVar24 = local_40;
                if ((*(ulong *)(local_40 + 0x20) & 1) != 0) {
                  uVar24 = *(ulong *)(local_40 + 0x20) - 1;
                }
                piVar1 = (int *)(uVar24 + 0x1c);
                Hint_Prefetch(piVar1,2,0,1);
                do {
                  iVar10 = *piVar1;
                  cVar8 = '\x01';
                  bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar7) {
                    *piVar1 = iVar10 + -1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                DataMemoryBarrier(2,3);
                if (iVar10 + -1 == 0) {
                  FUN_ffffff8008110880();
                }
                local_40 = 0;
                if (iVar11 != 0) goto LAB_ffffff800819fbf8;
              }
              uVar24 = *(ulong *)(lVar22 + -0x40ffffffe0);
              if ((uVar24 & 1) == 0) {
                uVar24 = uVar26;
              }
              else {
                uVar24 = uVar24 - 1;
              }
              piVar1 = (int *)(uVar24 + 0x1c);
              Hint_Prefetch(piVar1,2,0,1);
              do {
                cVar8 = '\x01';
                bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar7) {
                  *piVar1 = *piVar1 + 1;
                  cVar8 = ExclusiveMonitorsStatus();
                }
              } while (cVar8 != '\0');
              local_38 = local_148 << 0x20;
              local_30 = lVar20;
              local_28 = local_88 << (local_98 & 0x3f);
              local_40 = uVar26;
            }
            lVar27 = local_a0;
            if ((int)local_70 != 0) {
              if (local_a0 == 0) {
LAB_ffffff800819e90c:
                lVar27 = local_30;
                iVar10 = iStack_7c + 1;
                bVar7 = iStack_7c < 0x40;
                iStack_7c = iVar10;
                if (bVar7) {
LAB_ffffff80081a0bcc:
                  uVar21 = local_d8;
                  uVar14 = (uint)local_98 - 9;
                  iVar10 = iStack_8c;
                  if (0x100 < iStack_8c) {
                    iVar10 = 0x100;
                  }
                  if (0 < iVar10) {
                    lVar20 = FUN_ffffff8008243ae8(0x24000c0,iVar10,_DAT_ffffff8008abc878);
                    *(undefined8 *)(lVar20 + 8) = uVar21;
                    *(long *)(lVar20 + 0x20) = lVar27 << ((ulong)uVar14 & 0x3f);
                    if ((7 < puVar19[1]) && (DAT_ffffff8008a8b627 == '\0')) {
                      DAT_ffffff8008a8b627 = 1;
                    /* WARNING: Does not return */
                      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a13c4);
                      (*pcVar6)();
                    }
                    if ((0x1fffffff < puVar19[2]) && (DAT_ffffff8008a8b628 == '\0')) {
                      DAT_ffffff8008a8b628 = 1;
                    /* WARNING: Does not return */
                      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a13a8);
                      (*pcVar6)();
                    }
                    uVar14 = *(uint *)(lVar20 + 0x18) & 0x1fffffff;
                    *(uint *)(lVar20 + 0x18) = uVar14;
                    uVar14 = uVar14 | puVar19[1] << 0x1d;
                    *(uint *)(lVar20 + 0x18) = uVar14;
                    *(uint *)(lVar20 + 0x18) = puVar19[2] | uVar14;
                    if (puVar19[0x10] == 0) {
                      *(code **)(lVar20 + 0x48) = FUN_ffffff800819d458;
                    }
                    else {
                      *(code **)(lVar20 + 0x48) = FUN_ffffff800819d7e0;
                    }
                    local_70 = local_70 & 0xffffffff00000000;
                    local_58 = local_28;
                    local_a0 = lVar20;
                    goto LAB_ffffff80081a0c78;
                  }
                  goto LAB_ffffff800819dea0;
                }
                iVar10 = 0;
                while (*(long *)(puVar19 + 0x16) != 0) {
                  uVar21 = FUN_ffffff8008683c10(puVar19 + 0xe);
                  lVar20 = *(long *)(puVar19 + 0x16);
                  *(undefined8 *)(puVar19 + 0x16) = *(undefined8 *)(lVar20 + 0x50);
                  FUN_ffffff8008684008(puVar19 + 0xe,uVar21);
                  iVar11 = FUN_ffffff800819d4e8(puVar19,lVar20);
                  if (iVar10 != 0) {
                    iVar11 = iVar10;
                  }
                  iVar10 = iVar11;
                }
                iStack_7c = 0;
                if (iVar10 == 0) goto LAB_ffffff80081a0bcc;
              }
              else {
                if ((ulong)*(uint *)(local_a0 + 0x28) + local_58 != local_28 || local_50 != local_30
                   ) {
                  *(uint **)(local_a0 + 0x50) = puVar19;
                  uVar21 = FUN_ffffff8008683c10(puVar19 + 0xe);
                  *(long *)(puVar19 + 0x14) = *(long *)(puVar19 + 0x14) + 1;
                  FUN_ffffff8008684008(puVar19 + 0xe,uVar21);
                  if (((puVar19[0x10] != 0) && (puVar19[1] == 0)) &&
                     (*(char *)((long)puVar19 + 0x45) != '\0')) {
                    FUN_ffffff8008244f50(lVar27);
                  }
                  *(undefined8 *)(puVar19 + 4) = *(undefined8 *)(lVar27 + 8);
                  if (local_60 == (code *)0x0) {
                    uVar14 = FUN_ffffff800824c288(lVar27);
                    puVar19[3] = uVar14;
                  }
                  else {
                    (*local_60)(lVar27,*(undefined8 *)(puVar19 + 6),local_58);
                    puVar19[3] = 0xffffffff;
                  }
                  local_a0 = 0;
                  local_70 = local_70 & 0xffffffff00000000;
                  local_58 = 0;
                  goto LAB_ffffff800819e90c;
                }
LAB_ffffff80081a0c78:
                iVar10 = FUN_ffffff8008241eb0
                                   (local_a0,local_40,local_38._4_4_,local_38 & 0xffffffff);
                lVar27 = local_a0;
                if (local_38._4_4_ != iVar10) {
                  puVar2 = puVar19 + 0xe;
                  *(uint **)(local_a0 + 0x50) = puVar19;
                  uVar21 = FUN_ffffff8008683c10(puVar2);
                  *(long *)(puVar19 + 0x14) = *(long *)(puVar19 + 0x14) + 1;
                  FUN_ffffff8008684008(puVar2,uVar21);
                  if (((puVar19[0x10] != 0) && (puVar19[1] == 0)) &&
                     (*(char *)((long)puVar19 + 0x45) != '\0')) {
                    FUN_ffffff8008244f50(lVar27);
                  }
                  *(undefined8 *)(puVar19 + 4) = *(undefined8 *)(lVar27 + 8);
                  if (local_60 == (code *)0x0) {
                    uVar14 = FUN_ffffff800824c288(lVar27);
                    puVar19[3] = uVar14;
                  }
                  else {
                    (*local_60)(lVar27,*(undefined8 *)(puVar19 + 6),local_58);
                    puVar19[3] = 0xffffffff;
                  }
                  lVar27 = local_30;
                  local_a0 = 0;
                  iVar11 = iStack_7c + 1;
                  local_70 = local_70 & 0xffffffff00000000;
                  local_58 = 0;
                  bVar7 = 0x3f < iStack_7c;
                  iVar10 = 0;
                  iStack_7c = iVar11;
                  if (bVar7) {
                    while (*(long *)(puVar19 + 0x16) != 0) {
                      uVar21 = FUN_ffffff8008683c10(puVar2);
                      lVar20 = *(long *)(puVar19 + 0x16);
                      *(undefined8 *)(puVar19 + 0x16) = *(undefined8 *)(lVar20 + 0x50);
                      FUN_ffffff8008684008(puVar2,uVar21);
                      iVar11 = FUN_ffffff800819d4e8(puVar19,lVar20);
                      if (iVar10 != 0) {
                        iVar11 = iVar10;
                      }
                      iVar10 = iVar11;
                    }
                    iStack_7c = 0;
                    if (iVar10 != 0) goto LAB_ffffff80081a0e5c;
                  }
                  uVar21 = local_d8;
                  uVar14 = (uint)local_98 - 9;
                  iVar10 = iStack_8c;
                  if (0x100 < iStack_8c) {
                    iVar10 = 0x100;
                  }
                  if (iVar10 < 1) goto LAB_ffffff800819dea0;
                  lVar20 = FUN_ffffff8008243ae8(0x24000c0,iVar10,_DAT_ffffff8008abc878);
                  *(undefined8 *)(lVar20 + 8) = uVar21;
                  *(long *)(lVar20 + 0x20) = lVar27 << ((ulong)uVar14 & 0x3f);
                  if ((7 < puVar19[1]) && (DAT_ffffff8008a8b627 == '\0')) {
                    DAT_ffffff8008a8b627 = 1;
                    /* WARNING: Does not return */
                    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a0fac);
                    (*pcVar6)();
                  }
                  if ((0x1fffffff < puVar19[2]) && (DAT_ffffff8008a8b628 == '\0')) {
                    DAT_ffffff8008a8b628 = 1;
                    /* WARNING: Does not return */
                    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a0f90);
                    (*pcVar6)();
                  }
                  uVar14 = *(uint *)(lVar20 + 0x18) & 0x1fffffff;
                  *(uint *)(lVar20 + 0x18) = uVar14;
                  uVar14 = uVar14 | puVar19[1] << 0x1d;
                  *(uint *)(lVar20 + 0x18) = uVar14;
                  *(uint *)(lVar20 + 0x18) = puVar19[2] | uVar14;
                  if (puVar19[0x10] == 0) {
                    *(code **)(lVar20 + 0x48) = FUN_ffffff800819d458;
                  }
                  else {
                    *(code **)(lVar20 + 0x48) = FUN_ffffff800819d7e0;
                  }
                  local_70 = local_70 & 0xffffffff00000000;
                  local_58 = local_28;
                  local_a0 = lVar20;
                  iVar10 = FUN_ffffff8008241eb0
                                     (lVar20,local_40,local_38._4_4_,local_38 & 0xffffffff);
                  if (local_38._4_4_ != iVar10) goto LAB_ffffff800819fbe4;
                }
                if (local_38._4_4_ + (int)local_38 == 0x1000) {
                  iStack_8c = iStack_8c + -1;
                }
                uVar26 = local_40;
                if ((*(ulong *)(local_40 + 0x20) & 1) != 0) {
                  uVar26 = *(ulong *)(local_40 + 0x20) - 1;
                }
                piVar1 = (int *)(uVar26 + 0x1c);
                Hint_Prefetch(piVar1,2,0,1);
                do {
                  cVar8 = '\x01';
                  bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar7) {
                    *piVar1 = *piVar1 + 1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                iVar10 = 0;
                local_50 = local_30 + (ulong)(local_38._4_4_ >> (ulong)((uint)local_98 & 0x1f));
              }
LAB_ffffff80081a0e5c:
              lVar27 = local_a0;
              if (local_a0 != 0) {
                *(uint **)(local_a0 + 0x50) = puVar19;
                uVar21 = FUN_ffffff8008683c10(puVar19 + 0xe);
                *(long *)(puVar19 + 0x14) = *(long *)(puVar19 + 0x14) + 1;
                FUN_ffffff8008684008(puVar19 + 0xe,uVar21);
                if (((puVar19[0x10] != 0) && (puVar19[1] == 0)) &&
                   (*(char *)((long)puVar19 + 0x45) != '\0')) {
                  FUN_ffffff8008244f50(lVar27);
                }
                *(undefined8 *)(puVar19 + 4) = *(undefined8 *)(lVar27 + 8);
                if (local_60 == (code *)0x0) {
                  uVar14 = FUN_ffffff800824c288(lVar27);
                  puVar19[3] = uVar14;
                }
                else {
                  (*local_60)(lVar27,*(undefined8 *)(puVar19 + 6),local_58);
                  puVar19[3] = 0xffffffff;
                }
                local_a0 = 0;
                local_70 = local_70 & 0xffffffff00000000;
                local_58 = 0;
              }
              uVar26 = local_40;
              if ((*(ulong *)(local_40 + 0x20) & 1) != 0) {
                uVar26 = *(ulong *)(local_40 + 0x20) - 1;
              }
              piVar1 = (int *)(uVar26 + 0x1c);
              Hint_Prefetch(piVar1,2,0,1);
              do {
                iVar11 = *piVar1;
                cVar8 = '\x01';
                bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar7) {
                  *piVar1 = iVar11 + -1;
                  cVar8 = ExclusiveMonitorsStatus();
                }
              } while (cVar8 != '\0');
              DataMemoryBarrier(2,3);
              if (iVar11 + -1 == 0) {
                FUN_ffffff8008110880();
              }
              local_40 = 0;
              if (iVar10 != 0) goto LAB_ffffff800819dd84;
            }
            uVar14 = (uint)local_88;
            local_48 = local_48 + (ulong)uVar16;
          }
        }
LAB_ffffff800819dd88:
        lVar20 = local_48;
        lVar27 = local_a0;
        uVar29 = (uint)(uVar31 - uVar28 >> (uVar18 & 0x3f));
        uVar16 = local_80;
        if (uVar29 <= local_80) {
          uVar16 = uVar29;
        }
        uVar14 = (int)local_78 - uVar14;
        if (uVar16 < uVar14) {
          uVar14 = uVar16;
        }
        uVar29 = uVar14 << (ulong)(uVar13 & 0x1f);
        if (uVar29 == 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800819fc50);
          (*pcVar6)();
        }
        if (uVar14 == local_80) {
          local_70 = CONCAT44(local_70._4_4_,(int)(local_108 >> 10)) & 0xffffffff00000001;
          if (uVar32 == local_40) goto LAB_ffffff800819ed80;
LAB_ffffff800819ddd0:
          if (local_40 == 0) {
LAB_ffffff800819e970:
            if ((*(ulong *)(uVar32 + 0x20) & 1) == 0) {
              uVar26 = uVar32;
            }
            else {
              uVar26 = *(ulong *)(uVar32 + 0x20) - 1;
            }
            piVar1 = (int *)(uVar26 + 0x1c);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              cVar8 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar7) {
                *piVar1 = *piVar1 + 1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            local_30 = lVar20;
            local_38 = CONCAT44(uVar29,uVar15);
            local_28 = local_88 << (local_98 & 0x3f);
            local_40 = uVar32;
            goto LAB_ffffff800819e9bc;
          }
          if (local_a0 == 0) {
LAB_ffffff800819de6c:
            lVar27 = local_30;
            uVar21 = local_d8;
            iVar10 = iStack_7c + 1;
            if (iStack_7c < 0x40) {
              iVar11 = iStack_8c;
              if (0x100 < iStack_8c) {
                iVar11 = 0x100;
              }
              iStack_7c = iVar10;
              if (0 < iVar11) {
                iVar5 = (uint)local_98;
                lVar22 = FUN_ffffff8008243ae8(0x24000c0,iVar11,_DAT_ffffff8008abc878);
                *(undefined8 *)(lVar22 + 8) = uVar21;
                *(long *)(lVar22 + 0x20) = lVar27 << ((ulong)(iVar5 - 9) & 0x3f);
                uVar16 = puVar19[1];
LAB_ffffff800819e07c:
                if ((7 < uVar16) && (DAT_ffffff8008a8b627 == '\0')) {
                  DAT_ffffff8008a8b627 = 1;
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a08f0);
                  (*pcVar6)();
                }
                if ((0x1fffffff < puVar19[2]) && (DAT_ffffff8008a8b628 == '\0')) {
                  DAT_ffffff8008a8b628 = 1;
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a08d4);
                  (*pcVar6)();
                }
                uVar16 = *(uint *)(lVar22 + 0x18) & 0x1fffffff;
                *(uint *)(lVar22 + 0x18) = uVar16;
                uVar16 = uVar16 | puVar19[1] << 0x1d;
                *(uint *)(lVar22 + 0x18) = uVar16;
                *(uint *)(lVar22 + 0x18) = puVar19[2] | uVar16;
                if (puVar19[0x10] == 0) {
                  *(code **)(lVar22 + 0x48) = FUN_ffffff800819d458;
                }
                else {
                  *(code **)(lVar22 + 0x48) = FUN_ffffff800819d7e0;
                }
                local_70 = local_70 & 0xffffffff00000000;
                local_58 = local_28;
                local_a0 = lVar22;
                goto LAB_ffffff800819e0e0;
              }
              goto LAB_ffffff800819dea0;
            }
            uVar16 = 0;
            iStack_7c = iVar10;
            while (uVar21 = local_d8, *(long *)(puVar19 + 0x16) != 0) {
              uVar21 = FUN_ffffff8008683c10(puVar19 + 0xe);
              lVar22 = *(long *)(puVar19 + 0x16);
              *(undefined8 *)(puVar19 + 0x16) = *(undefined8 *)(lVar22 + 0x50);
              FUN_ffffff8008684008(puVar19 + 0xe,uVar21);
              uVar12 = FUN_ffffff800819d4e8(puVar19,lVar22);
              if (uVar16 == 0) {
                uVar16 = uVar12;
              }
            }
            iStack_7c = 0;
            if (uVar16 == 0) {
              uVar16 = (uint)local_98 - 9;
              iVar10 = iStack_8c;
              if (0x100 < iStack_8c) {
                iVar10 = 0x100;
              }
              if (0 < iVar10) {
                lVar22 = FUN_ffffff8008243ae8(0x24000c0,iVar10,_DAT_ffffff8008abc878);
                *(undefined8 *)(lVar22 + 8) = uVar21;
                *(long *)(lVar22 + 0x20) = lVar27 << ((ulong)uVar16 & 0x3f);
                uVar16 = puVar19[1];
                goto LAB_ffffff800819e07c;
              }
              goto LAB_ffffff800819dea0;
            }
          }
          else {
            if ((ulong)*(uint *)(local_a0 + 0x28) + local_58 != local_28 || local_50 != local_30) {
              *(uint **)(local_a0 + 0x50) = puVar19;
              uVar21 = FUN_ffffff8008683c10(puVar19 + 0xe);
              *(long *)(puVar19 + 0x14) = *(long *)(puVar19 + 0x14) + 1;
              FUN_ffffff8008684008(puVar19 + 0xe,uVar21);
              if (((puVar19[0x10] != 0) && (puVar19[1] == 0)) &&
                 (*(char *)((long)puVar19 + 0x45) != '\0')) {
                FUN_ffffff8008244f50(lVar27);
              }
              *(undefined8 *)(puVar19 + 4) = *(undefined8 *)(lVar27 + 8);
              if (local_60 == (code *)0x0) {
                uVar16 = FUN_ffffff800824c288(lVar27);
                puVar19[3] = uVar16;
              }
              else {
                (*local_60)(lVar27,*(undefined8 *)(puVar19 + 6),local_58);
                puVar19[3] = 0xffffffff;
              }
              local_a0 = 0;
              local_70 = local_70 & 0xffffffff00000000;
              local_58 = 0;
              goto LAB_ffffff800819de6c;
            }
LAB_ffffff800819e0e0:
            iVar10 = FUN_ffffff8008241eb0(local_a0,local_40,local_38._4_4_,local_38 & 0xffffffff);
            lVar27 = local_a0;
            if (local_38._4_4_ != iVar10) {
              puVar2 = puVar19 + 0xe;
              *(uint **)(local_a0 + 0x50) = puVar19;
              uVar21 = FUN_ffffff8008683c10(puVar2);
              *(long *)(puVar19 + 0x14) = *(long *)(puVar19 + 0x14) + 1;
              FUN_ffffff8008684008(puVar2,uVar21);
              if (((puVar19[0x10] != 0) && (puVar19[1] == 0)) &&
                 (*(char *)((long)puVar19 + 0x45) != '\0')) {
                FUN_ffffff8008244f50(lVar27);
              }
              *(undefined8 *)(puVar19 + 4) = *(undefined8 *)(lVar27 + 8);
              if (local_60 == (code *)0x0) {
                uVar16 = FUN_ffffff800824c288(lVar27);
                puVar19[3] = uVar16;
              }
              else {
                (*local_60)(lVar27,*(undefined8 *)(puVar19 + 6),local_58);
                puVar19[3] = 0xffffffff;
              }
              lVar27 = local_30;
              uVar21 = local_d8;
              uVar16 = 0;
              local_a0 = 0;
              iVar10 = iStack_7c + 1;
              local_70 = local_70 & 0xffffffff00000000;
              local_58 = 0;
              bVar7 = iStack_7c < 0x40;
              iStack_7c = iVar10;
              if (bVar7) {
                iVar10 = iStack_8c;
                if (0x100 < iStack_8c) {
                  iVar10 = 0x100;
                }
                if (iVar10 < 1) goto LAB_ffffff800819dea0;
                iVar11 = (uint)local_98;
                lVar22 = FUN_ffffff8008243ae8(0x24000c0,iVar10,_DAT_ffffff8008abc878);
                *(undefined8 *)(lVar22 + 8) = uVar21;
                *(long *)(lVar22 + 0x20) = lVar27 << ((ulong)(iVar11 - 9) & 0x3f);
                uVar16 = puVar19[1];
              }
              else {
                while (uVar21 = local_d8, *(long *)(puVar19 + 0x16) != 0) {
                  uVar21 = FUN_ffffff8008683c10(puVar2);
                  lVar22 = *(long *)(puVar19 + 0x16);
                  *(undefined8 *)(puVar19 + 0x16) = *(undefined8 *)(lVar22 + 0x50);
                  FUN_ffffff8008684008(puVar2,uVar21);
                  uVar12 = FUN_ffffff800819d4e8(puVar19,lVar22);
                  if (uVar16 == 0) {
                    uVar16 = uVar12;
                  }
                }
                iStack_7c = 0;
                if (uVar16 != 0) goto LAB_ffffff800819ecc4;
                uVar16 = (uint)local_98 - 9;
                iVar10 = iStack_8c;
                if (0x100 < iStack_8c) {
                  iVar10 = 0x100;
                }
                if (iVar10 < 1) goto LAB_ffffff800819dea0;
                lVar22 = FUN_ffffff8008243ae8(0x24000c0,iVar10,_DAT_ffffff8008abc878);
                *(undefined8 *)(lVar22 + 8) = uVar21;
                *(long *)(lVar22 + 0x20) = lVar27 << ((ulong)uVar16 & 0x3f);
                uVar16 = puVar19[1];
              }
              if ((7 < uVar16) && (DAT_ffffff8008a8b627 == '\0')) {
                DAT_ffffff8008a8b627 = 1;
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a0950);
                (*pcVar6)();
              }
              if ((0x1fffffff < puVar19[2]) && (DAT_ffffff8008a8b628 == '\0')) {
                DAT_ffffff8008a8b628 = 1;
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a0930);
                (*pcVar6)();
              }
              uVar16 = *(uint *)(lVar22 + 0x18) & 0x1fffffff;
              *(uint *)(lVar22 + 0x18) = uVar16;
              uVar16 = uVar16 | puVar19[1] << 0x1d;
              *(uint *)(lVar22 + 0x18) = uVar16;
              *(uint *)(lVar22 + 0x18) = puVar19[2] | uVar16;
              if (puVar19[0x10] == 0) {
                *(code **)(lVar22 + 0x48) = FUN_ffffff800819d458;
              }
              else {
                *(code **)(lVar22 + 0x48) = FUN_ffffff800819d7e0;
              }
              local_70 = local_70 & 0xffffffff00000000;
              local_58 = local_28;
              local_a0 = lVar22;
              iVar10 = FUN_ffffff8008241eb0(lVar22,local_40,local_38._4_4_,local_38 & 0xffffffff);
              if (local_38._4_4_ != iVar10) goto LAB_ffffff800819fbe4;
            }
            if (local_38._4_4_ + (int)local_38 == 0x1000) {
              iStack_8c = iStack_8c + -1;
            }
            uVar26 = local_40;
            if ((*(ulong *)(local_40 + 0x20) & 1) != 0) {
              uVar26 = *(ulong *)(local_40 + 0x20) - 1;
            }
            piVar1 = (int *)(uVar26 + 0x1c);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              cVar8 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar7) {
                *piVar1 = *piVar1 + 1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            uVar16 = 0;
            local_50 = local_30 + (ulong)(local_38._4_4_ >> (ulong)((uint)local_98 & 0x1f));
          }
LAB_ffffff800819ecc4:
          uVar26 = local_40;
          if ((*(ulong *)(local_40 + 0x20) & 1) != 0) {
            uVar26 = *(ulong *)(local_40 + 0x20) - 1;
          }
          piVar1 = (int *)(uVar26 + 0x1c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar10 = *piVar1;
            cVar8 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar7) {
              *piVar1 = iVar10 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar10 + -1 == 0) {
            FUN_ffffff8008110880();
          }
          if (uVar16 == 0) goto LAB_ffffff800819e970;
LAB_ffffff800819ed00:
          local_40 = 0;
          if ((*(ulong *)(uVar32 + 0x20) & 1) != 0) {
            uVar32 = *(ulong *)(uVar32 + 0x20) - 1;
          }
          piVar1 = (int *)(uVar32 + 0x1c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar9 = *piVar1 + -1;
            cVar8 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar7) {
              *piVar1 = iVar9;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          DataMemoryBarrier(2,3);
joined_r0xffffff800819ffec:
          lVar27 = (long)(int)uVar16;
          if (iVar9 == 0) {
            FUN_ffffff8008110880(uVar32);
          }
          goto joined_r0xffffff800819ed34;
        }
        if (uVar32 != local_40) goto LAB_ffffff800819ddd0;
LAB_ffffff800819ed80:
        if ((uVar15 != local_38._4_4_ + (int)local_38) ||
           (local_48 != local_30 + (ulong)(local_38._4_4_ >> (ulong)((uint)local_98 & 0x1f))))
        goto LAB_ffffff800819ddd0;
        local_38 = CONCAT44(uVar29 + local_38._4_4_,(int)local_38);
LAB_ffffff800819e9bc:
        lVar27 = local_a0;
        if ((int)local_70 != 0) {
          if (local_a0 == 0) {
LAB_ffffff800819ea5c:
            lVar27 = local_30;
            uVar21 = local_d8;
            iVar10 = iStack_7c + 1;
            if (iStack_7c < 0x40) {
              iVar11 = iStack_8c;
              if (0x100 < iStack_8c) {
                iVar11 = 0x100;
              }
              iStack_7c = iVar10;
              if (0 < iVar11) {
                iVar5 = (uint)local_98;
                lVar20 = FUN_ffffff8008243ae8(0x24000c0,iVar11,_DAT_ffffff8008abc878);
                *(undefined8 *)(lVar20 + 8) = uVar21;
                *(long *)(lVar20 + 0x20) = lVar27 << ((ulong)(iVar5 - 9) & 0x3f);
                uVar15 = puVar19[1];
LAB_ffffff800819f9fc:
                if ((7 < uVar15) && (DAT_ffffff8008a8b627 == '\0')) {
                  DAT_ffffff8008a8b627 = 1;
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a0bc0);
                  (*pcVar6)();
                }
                if ((0x1fffffff < puVar19[2]) && (DAT_ffffff8008a8b628 == '\0')) {
                  DAT_ffffff8008a8b628 = 1;
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a0ba0);
                  (*pcVar6)();
                }
                uVar15 = *(uint *)(lVar20 + 0x18) & 0x1fffffff;
                *(uint *)(lVar20 + 0x18) = uVar15;
                uVar15 = uVar15 | puVar19[1] << 0x1d;
                *(uint *)(lVar20 + 0x18) = uVar15;
                *(uint *)(lVar20 + 0x18) = puVar19[2] | uVar15;
                if (puVar19[0x10] == 0) {
                  *(code **)(lVar20 + 0x48) = FUN_ffffff800819d458;
                }
                else {
                  *(code **)(lVar20 + 0x48) = FUN_ffffff800819d7e0;
                }
                local_70 = local_70 & 0xffffffff00000000;
                local_58 = local_28;
                local_a0 = lVar20;
                goto LAB_ffffff800819fa5c;
              }
              goto LAB_ffffff800819dea0;
            }
            uVar16 = 0;
            iStack_7c = iVar10;
            while (uVar21 = local_d8, *(long *)(puVar19 + 0x16) != 0) {
              uVar21 = FUN_ffffff8008683c10(puVar19 + 0xe);
              lVar20 = *(long *)(puVar19 + 0x16);
              *(undefined8 *)(puVar19 + 0x16) = *(undefined8 *)(lVar20 + 0x50);
              FUN_ffffff8008684008(puVar19 + 0xe,uVar21);
              uVar15 = FUN_ffffff800819d4e8(puVar19,lVar20);
              if (uVar16 == 0) {
                uVar16 = uVar15;
              }
            }
            iStack_7c = 0;
            if (uVar16 == 0) {
              uVar15 = (uint)local_98 - 9;
              iVar10 = iStack_8c;
              if (0x100 < iStack_8c) {
                iVar10 = 0x100;
              }
              if (0 < iVar10) {
                lVar20 = FUN_ffffff8008243ae8(0x24000c0,iVar10,_DAT_ffffff8008abc878);
                *(long *)(lVar20 + 0x20) = lVar27 << ((ulong)uVar15 & 0x3f);
                *(undefined8 *)(lVar20 + 8) = uVar21;
                uVar15 = puVar19[1];
                goto LAB_ffffff800819f9fc;
              }
              goto LAB_ffffff800819dea0;
            }
          }
          else {
            if ((ulong)*(uint *)(local_a0 + 0x28) + local_58 != local_28 || local_50 != local_30) {
              *(uint **)(local_a0 + 0x50) = puVar19;
              uVar21 = FUN_ffffff8008683c10(puVar19 + 0xe);
              *(long *)(puVar19 + 0x14) = *(long *)(puVar19 + 0x14) + 1;
              FUN_ffffff8008684008(puVar19 + 0xe,uVar21);
              if (((puVar19[0x10] != 0) && (puVar19[1] == 0)) &&
                 (*(char *)((long)puVar19 + 0x45) != '\0')) {
                FUN_ffffff8008244f50(lVar27);
              }
              *(undefined8 *)(puVar19 + 4) = *(undefined8 *)(lVar27 + 8);
              if (local_60 == (code *)0x0) {
                uVar15 = FUN_ffffff800824c288(lVar27);
                puVar19[3] = uVar15;
              }
              else {
                (*local_60)(lVar27,*(undefined8 *)(puVar19 + 6),local_58);
                puVar19[3] = 0xffffffff;
              }
              local_a0 = 0;
              local_70 = local_70 & 0xffffffff00000000;
              local_58 = 0;
              goto LAB_ffffff800819ea5c;
            }
LAB_ffffff800819fa5c:
            iVar10 = FUN_ffffff8008241eb0(local_a0,local_40,local_38._4_4_,local_38 & 0xffffffff);
            lVar27 = local_a0;
            if (local_38._4_4_ != iVar10) {
              puVar2 = puVar19 + 0xe;
              *(uint **)(local_a0 + 0x50) = puVar19;
              uVar21 = FUN_ffffff8008683c10(puVar2);
              *(long *)(puVar19 + 0x14) = *(long *)(puVar19 + 0x14) + 1;
              FUN_ffffff8008684008(puVar2,uVar21);
              if (((puVar19[0x10] != 0) && (puVar19[1] == 0)) &&
                 (*(char *)((long)puVar19 + 0x45) != '\0')) {
                FUN_ffffff8008244f50(lVar27);
              }
              *(undefined8 *)(puVar19 + 4) = *(undefined8 *)(lVar27 + 8);
              if (local_60 == (code *)0x0) {
                uVar15 = FUN_ffffff800824c288(lVar27);
                puVar19[3] = uVar15;
              }
              else {
                (*local_60)(lVar27,*(undefined8 *)(puVar19 + 6),local_58);
                puVar19[3] = 0xffffffff;
              }
              lVar27 = local_30;
              uVar21 = local_d8;
              uVar16 = 0;
              local_a0 = 0;
              iVar10 = iStack_7c + 1;
              local_70 = local_70 & 0xffffffff00000000;
              local_58 = 0;
              bVar7 = iStack_7c < 0x40;
              iStack_7c = iVar10;
              if (bVar7) {
                iVar10 = iStack_8c;
                if (0x100 < iStack_8c) {
                  iVar10 = 0x100;
                }
                if (iVar10 < 1) goto LAB_ffffff800819dea0;
                iVar11 = (uint)local_98;
                lVar20 = FUN_ffffff8008243ae8(0x24000c0,iVar10,_DAT_ffffff8008abc878);
                *(undefined8 *)(lVar20 + 8) = uVar21;
                *(long *)(lVar20 + 0x20) = lVar27 << ((ulong)(iVar11 - 9) & 0x3f);
                uVar15 = puVar19[1];
              }
              else {
                while (uVar21 = local_d8, *(long *)(puVar19 + 0x16) != 0) {
                  uVar21 = FUN_ffffff8008683c10(puVar2);
                  lVar20 = *(long *)(puVar19 + 0x16);
                  *(undefined8 *)(puVar19 + 0x16) = *(undefined8 *)(lVar20 + 0x50);
                  FUN_ffffff8008684008(puVar2,uVar21);
                  uVar15 = FUN_ffffff800819d4e8(puVar19,lVar20);
                  if (uVar16 == 0) {
                    uVar16 = uVar15;
                  }
                }
                iStack_7c = 0;
                if (uVar16 != 0) goto LAB_ffffff800819eb38;
                uVar15 = (uint)local_98 - 9;
                iVar10 = iStack_8c;
                if (0x100 < iStack_8c) {
                  iVar10 = 0x100;
                }
                if (iVar10 < 1) goto LAB_ffffff800819dea0;
                lVar20 = FUN_ffffff8008243ae8(0x24000c0,iVar10,_DAT_ffffff8008abc878);
                *(undefined8 *)(lVar20 + 8) = uVar21;
                *(long *)(lVar20 + 0x20) = lVar27 << ((ulong)uVar15 & 0x3f);
                uVar15 = puVar19[1];
              }
              if ((7 < uVar15) && (DAT_ffffff8008a8b627 == '\0')) {
                DAT_ffffff8008a8b627 = 1;
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a0b28);
                (*pcVar6)();
              }
              if ((0x1fffffff < puVar19[2]) && (DAT_ffffff8008a8b628 == '\0')) {
                DAT_ffffff8008a8b628 = 1;
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a0b0c);
                (*pcVar6)();
              }
              uVar15 = *(uint *)(lVar20 + 0x18) & 0x1fffffff;
              *(uint *)(lVar20 + 0x18) = uVar15;
              uVar15 = uVar15 | puVar19[1] << 0x1d;
              *(uint *)(lVar20 + 0x18) = uVar15;
              *(uint *)(lVar20 + 0x18) = puVar19[2] | uVar15;
              if (puVar19[0x10] == 0) {
                *(code **)(lVar20 + 0x48) = FUN_ffffff800819d458;
              }
              else {
                *(code **)(lVar20 + 0x48) = FUN_ffffff800819d7e0;
              }
              local_70 = local_70 & 0xffffffff00000000;
              local_58 = local_28;
              local_a0 = lVar20;
              iVar10 = FUN_ffffff8008241eb0(lVar20,local_40,local_38._4_4_,local_38 & 0xffffffff);
              if (local_38._4_4_ != iVar10) goto LAB_ffffff800819fbe4;
            }
            if (local_38._4_4_ + (int)local_38 == 0x1000) {
              iStack_8c = iStack_8c + -1;
            }
            uVar26 = local_40;
            if ((*(ulong *)(local_40 + 0x20) & 1) != 0) {
              uVar26 = *(ulong *)(local_40 + 0x20) - 1;
            }
            piVar1 = (int *)(uVar26 + 0x1c);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              cVar8 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar7) {
                *piVar1 = *piVar1 + 1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            uVar16 = 0;
            local_50 = local_30 + (ulong)(local_38._4_4_ >> (ulong)((uint)local_98 & 0x1f));
          }
LAB_ffffff800819eb38:
          lVar27 = local_a0;
          if (local_a0 != 0) {
            *(uint **)(local_a0 + 0x50) = puVar19;
            uVar21 = FUN_ffffff8008683c10(puVar19 + 0xe);
            *(long *)(puVar19 + 0x14) = *(long *)(puVar19 + 0x14) + 1;
            FUN_ffffff8008684008(puVar19 + 0xe,uVar21);
            if (((puVar19[0x10] != 0) && (puVar19[1] == 0)) &&
               (*(char *)((long)puVar19 + 0x45) != '\0')) {
              FUN_ffffff8008244f50(lVar27);
            }
            *(undefined8 *)(puVar19 + 4) = *(undefined8 *)(lVar27 + 8);
            if (local_60 == (code *)0x0) {
              uVar15 = FUN_ffffff800824c288(lVar27);
              puVar19[3] = uVar15;
            }
            else {
              (*local_60)(lVar27,*(undefined8 *)(puVar19 + 6),local_58);
              puVar19[3] = 0xffffffff;
            }
            local_a0 = 0;
            local_70 = local_70 & 0xffffffff00000000;
            local_58 = 0;
          }
          uVar26 = local_40;
          if ((*(ulong *)(local_40 + 0x20) & 1) != 0) {
            uVar26 = *(ulong *)(local_40 + 0x20) - 1;
          }
          piVar1 = (int *)(uVar26 + 0x1c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar10 = *piVar1;
            cVar8 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar7) {
              *piVar1 = iVar10 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar10 + -1 == 0) {
            FUN_ffffff8008110880();
          }
          local_40 = 0;
          if (uVar16 != 0) goto LAB_ffffff800819ed00;
        }
        *(ulong *)(puVar19 + 0x1c) = *(long *)(puVar19 + 0x1c) + (ulong)uVar29;
        local_80 = local_80 - uVar14;
        local_48 = local_48 + (ulong)uVar14;
        local_88 = uVar14 + local_88;
        bVar7 = local_78 == local_88;
        uVar26 = (ulong)uVar29;
        if (local_78 < local_88) {
LAB_ffffff800819ec44:
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800819ec48);
          (*pcVar6)();
        }
LAB_ffffff800819dff4:
        uVar28 = uVar28 + uVar26;
      } while ((!bVar7) && (uVar28 < uVar31));
    }
    if ((*(ulong *)(uVar32 + 0x20) & 1) != 0) {
      uVar32 = *(ulong *)(uVar32 + 0x20) - 1;
    }
    piVar1 = (int *)(uVar32 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar10 = *piVar1;
      cVar8 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar7) {
        *piVar1 = iVar10 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar10 + -1 == 0) {
      FUN_ffffff8008110880(uVar32);
    }
    goto LAB_ffffff800819dd00;
  }
  lVar27 = (long)(int)uVar32;
joined_r0xffffff800819ed34:
  if (lVar27 == 0) {
LAB_ffffff800819ed38:
    lVar27 = 0;
  }
  else {
LAB_ffffff800819ef98:
    while( true ) {
      uVar18 = local_18 & 0xffffffff;
      if (local_18._4_4_ <= (uint)local_18) break;
      local_18 = CONCAT44(local_18._4_4_,(uint)local_18 + 1);
      uVar30 = *(ulong *)(*(long *)(puVar19 + uVar18 * 2 + 0x1e) + 0x20);
      lVar20 = *(long *)(puVar19 + uVar18 * 2 + 0x1e);
      if ((uVar30 & 1) != 0) {
        lVar20 = uVar30 - 1;
      }
      piVar1 = (int *)(lVar20 + 0x1c);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar9 = *piVar1;
        cVar8 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar7) {
          *piVar1 = iVar9 + -1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar9 + -1 == 0) {
        FUN_ffffff8008110880();
      }
    }
    if (lVar27 == -0xf) {
      lVar27 = 0;
    }
  }
LAB_ffffff800819efb0:
  lVar22 = local_48;
  lVar20 = local_a0;
  local_90 = 1;
  if ((local_98._4_4_ != 0) && (((uint)local_108 >> 6 & 1) != 0)) {
    iVar9 = 1 << (ulong)(local_98._4_4_ & 0x1f);
    uVar13 = iVar9 - 1U & (uint)local_88;
    if (uVar13 != 0) {
      uVar13 = iVar9 - uVar13;
      uVar15 = uVar13 << (ulong)((uint)local_98 & 0x1f);
      lVar23 = ((-DAT_ffffff80087f04c0 - 0x7ff7562000U >> 0xc) - (DAT_ffffff80087f04b0 >> 0xc)) *
               0x40;
      uVar18 = lVar23 - 0x4100000000;
      if (uVar18 == local_40) {
        if ((local_38._4_4_ + (int)local_38 != 0) ||
           (local_48 != local_30 + (ulong)(local_38._4_4_ >> (ulong)((uint)local_98 & 0x1f))))
        goto LAB_ffffff800819f02c;
        local_38 = CONCAT44(uVar15 + local_38._4_4_,(int)local_38);
      }
      else {
LAB_ffffff800819f02c:
        if (local_40 != 0) {
          if (local_a0 == 0) {
LAB_ffffff800819f0d8:
            lVar20 = local_30;
            uVar21 = local_d8;
            iVar9 = iStack_7c + 1;
            if (iStack_7c < 0x40) {
              iVar10 = iStack_8c;
              if (0x100 < iStack_8c) {
                iVar10 = 0x100;
              }
              iStack_7c = iVar9;
              if (iVar10 < 1) goto LAB_ffffff800819dea0;
              iVar11 = (uint)local_98;
              lVar25 = FUN_ffffff8008243ae8(0x24000c0,iVar10,_DAT_ffffff8008abc878);
              *(undefined8 *)(lVar25 + 8) = uVar21;
              *(long *)(lVar25 + 0x20) = lVar20 << ((ulong)(iVar11 - 9) & 0x3f);
              uVar16 = puVar19[1];
LAB_ffffff800819f13c:
              if ((7 < uVar16) && (DAT_ffffff8008a8b627 == '\0')) {
                DAT_ffffff8008a8b627 = 1;
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a11d8);
                (*pcVar6)();
              }
              if ((0x1fffffff < puVar19[2]) && (DAT_ffffff8008a8b628 == '\0')) {
                DAT_ffffff8008a8b628 = 1;
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a1150);
                (*pcVar6)();
              }
              uVar16 = *(uint *)(lVar25 + 0x18) & 0x1fffffff;
              *(uint *)(lVar25 + 0x18) = uVar16;
              uVar16 = uVar16 | puVar19[1] << 0x1d;
              *(uint *)(lVar25 + 0x18) = uVar16;
              *(uint *)(lVar25 + 0x18) = puVar19[2] | uVar16;
              if (puVar19[0x10] == 0) {
                *(code **)(lVar25 + 0x48) = FUN_ffffff800819d458;
              }
              else {
                *(code **)(lVar25 + 0x48) = FUN_ffffff800819d7e0;
              }
              local_70 = local_70 & 0xffffffff00000000;
              local_58 = local_28;
              local_a0 = lVar25;
              goto LAB_ffffff800819f1a0;
            }
            iVar10 = 0;
            iStack_7c = iVar9;
            while (uVar21 = local_d8, *(long *)(puVar19 + 0x16) != 0) {
              uVar21 = FUN_ffffff8008683c10(puVar19 + 0xe);
              lVar25 = *(long *)(puVar19 + 0x16);
              *(undefined8 *)(puVar19 + 0x16) = *(undefined8 *)(lVar25 + 0x50);
              FUN_ffffff8008684008(puVar19 + 0xe,uVar21);
              iVar9 = FUN_ffffff800819d4e8(puVar19,lVar25);
              if (iVar10 == 0) {
                iVar10 = iVar9;
              }
            }
            iStack_7c = 0;
            if (iVar10 == 0) {
              uVar16 = (uint)local_98 - 9;
              iVar9 = iStack_8c;
              if (0x100 < iStack_8c) {
                iVar9 = 0x100;
              }
              if (iVar9 < 1) goto LAB_ffffff800819dea0;
              lVar25 = FUN_ffffff8008243ae8(0x24000c0,iVar9,_DAT_ffffff8008abc878);
              *(undefined8 *)(lVar25 + 8) = uVar21;
              *(long *)(lVar25 + 0x20) = lVar20 << ((ulong)uVar16 & 0x3f);
              uVar16 = puVar19[1];
              goto LAB_ffffff800819f13c;
            }
          }
          else {
            if ((ulong)*(uint *)(local_a0 + 0x28) + local_58 != local_28 || local_50 != local_30) {
              *(uint **)(local_a0 + 0x50) = puVar19;
              uVar21 = FUN_ffffff8008683c10(puVar19 + 0xe);
              *(long *)(puVar19 + 0x14) = *(long *)(puVar19 + 0x14) + 1;
              FUN_ffffff8008684008(puVar19 + 0xe,uVar21);
              if (((puVar19[0x10] != 0) && (puVar19[1] == 0)) &&
                 (*(char *)((long)puVar19 + 0x45) != '\0')) {
                FUN_ffffff8008244f50(lVar20);
              }
              *(undefined8 *)(puVar19 + 4) = *(undefined8 *)(lVar20 + 8);
              if (local_60 == (code *)0x0) {
                uVar16 = FUN_ffffff800824c288(lVar20);
                puVar19[3] = uVar16;
              }
              else {
                (*local_60)(lVar20,*(undefined8 *)(puVar19 + 6),local_58);
                puVar19[3] = 0xffffffff;
              }
              local_a0 = 0;
              local_70 = local_70 & 0xffffffff00000000;
              local_58 = 0;
              goto LAB_ffffff800819f0d8;
            }
LAB_ffffff800819f1a0:
            iVar9 = FUN_ffffff8008241eb0(local_a0,local_40,local_38._4_4_,local_38 & 0xffffffff);
            lVar20 = local_a0;
            if (local_38._4_4_ != iVar9) {
              puVar2 = puVar19 + 0xe;
              *(uint **)(local_a0 + 0x50) = puVar19;
              uVar21 = FUN_ffffff8008683c10(puVar2);
              *(long *)(puVar19 + 0x14) = *(long *)(puVar19 + 0x14) + 1;
              FUN_ffffff8008684008(puVar2,uVar21);
              if (((puVar19[0x10] != 0) && (puVar19[1] == 0)) &&
                 (*(char *)((long)puVar19 + 0x45) != '\0')) {
                FUN_ffffff8008244f50(lVar20);
              }
              *(undefined8 *)(puVar19 + 4) = *(undefined8 *)(lVar20 + 8);
              if (local_60 == (code *)0x0) {
                uVar16 = FUN_ffffff800824c288(lVar20);
                puVar19[3] = uVar16;
              }
              else {
                (*local_60)(lVar20,*(undefined8 *)(puVar19 + 6),local_58);
                puVar19[3] = 0xffffffff;
              }
              lVar20 = local_30;
              uVar21 = local_d8;
              iVar10 = 0;
              local_a0 = 0;
              iVar9 = iStack_7c + 1;
              local_70 = local_70 & 0xffffffff00000000;
              local_58 = 0;
              bVar7 = iStack_7c < 0x40;
              iStack_7c = iVar9;
              if (bVar7) {
                iVar9 = iStack_8c;
                if (0x100 < iStack_8c) {
                  iVar9 = 0x100;
                }
                if (iVar9 < 1) goto LAB_ffffff800819dea0;
                lVar20 = local_30 << ((ulong)((uint)local_98 - 9) & 0x3f);
                lVar25 = FUN_ffffff8008243ae8(0x24000c0,iVar9,_DAT_ffffff8008abc878);
                *(undefined8 *)(lVar25 + 8) = uVar21;
                *(long *)(lVar25 + 0x20) = lVar20;
                uVar16 = puVar19[1];
              }
              else {
                while (uVar21 = local_d8, *(long *)(puVar19 + 0x16) != 0) {
                  uVar21 = FUN_ffffff8008683c10(puVar2);
                  lVar25 = *(long *)(puVar19 + 0x16);
                  *(undefined8 *)(puVar19 + 0x16) = *(undefined8 *)(lVar25 + 0x50);
                  FUN_ffffff8008684008(puVar2,uVar21);
                  iVar9 = FUN_ffffff800819d4e8(puVar19,lVar25);
                  if (iVar10 == 0) {
                    iVar10 = iVar9;
                  }
                }
                iStack_7c = 0;
                if (iVar10 != 0) goto LAB_ffffff800819f378;
                uVar16 = (uint)local_98 - 9;
                iVar9 = iStack_8c;
                if (0x100 < iStack_8c) {
                  iVar9 = 0x100;
                }
                if (iVar9 < 1) goto LAB_ffffff800819dea0;
                lVar25 = FUN_ffffff8008243ae8(0x24000c0,iVar9,_DAT_ffffff8008abc878);
                *(undefined8 *)(lVar25 + 8) = uVar21;
                *(long *)(lVar25 + 0x20) = lVar20 << ((ulong)uVar16 & 0x3f);
                uVar16 = puVar19[1];
              }
              if ((7 < uVar16) && (DAT_ffffff8008a8b627 == '\0')) {
                DAT_ffffff8008a8b627 = 1;
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a11bc);
                (*pcVar6)();
              }
              if ((0x1fffffff < puVar19[2]) && (DAT_ffffff8008a8b628 == '\0')) {
                DAT_ffffff8008a8b628 = 1;
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a1118);
                (*pcVar6)();
              }
              uVar16 = *(uint *)(lVar25 + 0x18) & 0x1fffffff;
              *(uint *)(lVar25 + 0x18) = uVar16;
              uVar16 = uVar16 | puVar19[1] << 0x1d;
              *(uint *)(lVar25 + 0x18) = uVar16;
              *(uint *)(lVar25 + 0x18) = puVar19[2] | uVar16;
              if (puVar19[0x10] == 0) {
                *(code **)(lVar25 + 0x48) = FUN_ffffff800819d458;
              }
              else {
                *(code **)(lVar25 + 0x48) = FUN_ffffff800819d7e0;
              }
              local_70 = local_70 & 0xffffffff00000000;
              local_58 = local_28;
              local_a0 = lVar25;
              iVar9 = FUN_ffffff8008241eb0(lVar25,local_40,local_38._4_4_,local_38 & 0xffffffff);
              if (local_38._4_4_ != iVar9) goto LAB_ffffff800819fbe4;
            }
            if (local_38._4_4_ + (int)local_38 == 0x1000) {
              iStack_8c = iStack_8c + -1;
            }
            uVar30 = local_40;
            if ((*(ulong *)(local_40 + 0x20) & 1) != 0) {
              uVar30 = *(ulong *)(local_40 + 0x20) - 1;
            }
            piVar1 = (int *)(uVar30 + 0x1c);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              cVar8 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar7) {
                *piVar1 = *piVar1 + 1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            iVar10 = 0;
            local_50 = local_30 + (ulong)(local_38._4_4_ >> (ulong)((uint)local_98 & 0x1f));
          }
LAB_ffffff800819f378:
          uVar30 = local_40;
          if ((*(ulong *)(local_40 + 0x20) & 1) != 0) {
            uVar30 = *(ulong *)(local_40 + 0x20) - 1;
          }
          piVar1 = (int *)(uVar30 + 0x1c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar9 = *piVar1;
            cVar8 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar7) {
              *piVar1 = iVar9 + -1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar9 + -1 == 0) {
            FUN_ffffff8008110880();
          }
          local_40 = 0;
          if (iVar10 != 0) goto LAB_ffffff800819f770;
        }
        uVar30 = *(ulong *)(lVar23 + -0x40ffffffe0);
        if ((uVar30 & 1) == 0) {
          uVar30 = uVar18;
        }
        else {
          uVar30 = uVar30 - 1;
        }
        piVar1 = (int *)(uVar30 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar8 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar7) {
            *piVar1 = *piVar1 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        local_38 = (ulong)uVar15 << 0x20;
        local_28 = local_88 << (local_98 & 0x3f);
        local_30 = lVar22;
        local_40 = uVar18;
      }
      lVar20 = local_a0;
      if ((int)local_70 != 0) {
        if (local_a0 == 0) {
LAB_ffffff80081a0514:
          lVar20 = local_30;
          uVar21 = local_d8;
          iVar9 = iStack_7c + 1;
          if (iStack_7c < 0x40) {
            iVar10 = iStack_8c;
            if (0x100 < iStack_8c) {
              iVar10 = 0x100;
            }
            iStack_7c = iVar9;
            if (iVar10 < 1) goto LAB_ffffff800819dea0;
            lVar20 = local_30 << ((ulong)((uint)local_98 - 9) & 0x3f);
            lVar22 = FUN_ffffff8008243ae8(0x24000c0,iVar10,_DAT_ffffff8008abc878);
            *(undefined8 *)(lVar22 + 8) = uVar21;
            *(long *)(lVar22 + 0x20) = lVar20;
            uVar15 = puVar19[1];
LAB_ffffff80081a0578:
            if ((7 < uVar15) && (DAT_ffffff8008a8b627 == '\0')) {
              DAT_ffffff8008a8b627 = 1;
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a133c);
              (*pcVar6)();
            }
            if ((0x1fffffff < puVar19[2]) && (DAT_ffffff8008a8b628 == '\0')) {
              DAT_ffffff8008a8b628 = 1;
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a136c);
              (*pcVar6)();
            }
            uVar15 = *(uint *)(lVar22 + 0x18) & 0x1fffffff;
            *(uint *)(lVar22 + 0x18) = uVar15;
            uVar15 = uVar15 | puVar19[1] << 0x1d;
            *(uint *)(lVar22 + 0x18) = uVar15;
            *(uint *)(lVar22 + 0x18) = puVar19[2] | uVar15;
            if (puVar19[0x10] == 0) {
              *(code **)(lVar22 + 0x48) = FUN_ffffff800819d458;
            }
            else {
              *(code **)(lVar22 + 0x48) = FUN_ffffff800819d7e0;
            }
            local_70 = local_70 & 0xffffffff00000000;
            local_58 = local_28;
            local_a0 = lVar22;
            goto LAB_ffffff80081a05d8;
          }
          iVar10 = 0;
          iStack_7c = iVar9;
          while (uVar21 = local_d8, *(long *)(puVar19 + 0x16) != 0) {
            uVar21 = FUN_ffffff8008683c10(puVar19 + 0xe);
            lVar22 = *(long *)(puVar19 + 0x16);
            *(undefined8 *)(puVar19 + 0x16) = *(undefined8 *)(lVar22 + 0x50);
            FUN_ffffff8008684008(puVar19 + 0xe,uVar21);
            iVar9 = FUN_ffffff800819d4e8(puVar19,lVar22);
            if (iVar10 == 0) {
              iVar10 = iVar9;
            }
          }
          iStack_7c = 0;
          if (iVar10 == 0) {
            iVar9 = iStack_8c;
            if (0x100 < iStack_8c) {
              iVar9 = 0x100;
            }
            uVar15 = (uint)local_98 - 9;
            if (iVar9 < 1) goto LAB_ffffff800819dea0;
            lVar22 = FUN_ffffff8008243ae8(0x24000c0,iVar9,_DAT_ffffff8008abc878);
            *(undefined8 *)(lVar22 + 8) = uVar21;
            *(long *)(lVar22 + 0x20) = lVar20 << ((ulong)uVar15 & 0x3f);
            uVar15 = puVar19[1];
            goto LAB_ffffff80081a0578;
          }
        }
        else {
          if ((ulong)*(uint *)(local_a0 + 0x28) + local_58 != local_28 || local_50 != local_30) {
            *(uint **)(local_a0 + 0x50) = puVar19;
            uVar21 = FUN_ffffff8008683c10(puVar19 + 0xe);
            *(long *)(puVar19 + 0x14) = *(long *)(puVar19 + 0x14) + 1;
            FUN_ffffff8008684008(puVar19 + 0xe,uVar21);
            if (((puVar19[0x10] != 0) && (puVar19[1] == 0)) &&
               (*(char *)((long)puVar19 + 0x45) != '\0')) {
              FUN_ffffff8008244f50(lVar20);
            }
            *(undefined8 *)(puVar19 + 4) = *(undefined8 *)(lVar20 + 8);
            if (local_60 == (code *)0x0) {
              uVar15 = FUN_ffffff800824c288(lVar20);
              puVar19[3] = uVar15;
            }
            else {
              (*local_60)(lVar20,*(undefined8 *)(puVar19 + 6),local_58);
              puVar19[3] = 0xffffffff;
            }
            local_a0 = 0;
            local_70 = local_70 & 0xffffffff00000000;
            local_58 = 0;
            goto LAB_ffffff80081a0514;
          }
LAB_ffffff80081a05d8:
          iVar9 = FUN_ffffff8008241eb0(local_a0,local_40,local_38._4_4_,local_38 & 0xffffffff);
          lVar20 = local_a0;
          if (local_38._4_4_ != iVar9) {
            puVar2 = puVar19 + 0xe;
            *(uint **)(local_a0 + 0x50) = puVar19;
            uVar21 = FUN_ffffff8008683c10(puVar2);
            *(long *)(puVar19 + 0x14) = *(long *)(puVar19 + 0x14) + 1;
            FUN_ffffff8008684008(puVar2,uVar21);
            if (((puVar19[0x10] != 0) && (puVar19[1] == 0)) &&
               (*(char *)((long)puVar19 + 0x45) != '\0')) {
              FUN_ffffff8008244f50(lVar20);
            }
            *(undefined8 *)(puVar19 + 4) = *(undefined8 *)(lVar20 + 8);
            if (local_60 == (code *)0x0) {
              uVar15 = FUN_ffffff800824c288(lVar20);
              puVar19[3] = uVar15;
            }
            else {
              (*local_60)(lVar20,*(undefined8 *)(puVar19 + 6),local_58);
              puVar19[3] = 0xffffffff;
            }
            lVar20 = local_30;
            iVar10 = 0;
            local_a0 = 0;
            iVar9 = iStack_7c + 1;
            local_70 = local_70 & 0xffffffff00000000;
            local_58 = 0;
            bVar7 = 0x3f < iStack_7c;
            iStack_7c = iVar9;
            if (bVar7) {
              while (*(long *)(puVar19 + 0x16) != 0) {
                uVar21 = FUN_ffffff8008683c10(puVar2);
                lVar22 = *(long *)(puVar19 + 0x16);
                *(undefined8 *)(puVar19 + 0x16) = *(undefined8 *)(lVar22 + 0x50);
                FUN_ffffff8008684008(puVar2,uVar21);
                iVar9 = FUN_ffffff800819d4e8(puVar19,lVar22);
                if (iVar10 == 0) {
                  iVar10 = iVar9;
                }
              }
              iStack_7c = 0;
              if (iVar10 != 0) goto LAB_ffffff80081a07b0;
            }
            uVar21 = local_d8;
            iVar9 = iStack_8c;
            if (0x100 < iStack_8c) {
              iVar9 = 0x100;
            }
            uVar15 = (uint)local_98 - 9;
            if (iVar9 < 1) goto LAB_ffffff800819dea0;
            lVar22 = FUN_ffffff8008243ae8(0x24000c0,iVar9,_DAT_ffffff8008abc878);
            *(undefined8 *)(lVar22 + 8) = uVar21;
            *(long *)(lVar22 + 0x20) = lVar20 << ((ulong)uVar15 & 0x3f);
            if ((7 < puVar19[1]) && (DAT_ffffff8008a8b627 == '\0')) {
              DAT_ffffff8008a8b627 = 1;
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a1280);
              (*pcVar6)();
            }
            if ((0x1fffffff < puVar19[2]) && (DAT_ffffff8008a8b628 == '\0')) {
              DAT_ffffff8008a8b628 = 1;
                    /* WARNING: Does not return */
              pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a1264);
              (*pcVar6)();
            }
            uVar15 = *(uint *)(lVar22 + 0x18) & 0x1fffffff;
            *(uint *)(lVar22 + 0x18) = uVar15;
            uVar15 = uVar15 | puVar19[1] << 0x1d;
            *(uint *)(lVar22 + 0x18) = uVar15;
            *(uint *)(lVar22 + 0x18) = puVar19[2] | uVar15;
            if (puVar19[0x10] == 0) {
              *(code **)(lVar22 + 0x48) = FUN_ffffff800819d458;
            }
            else {
              *(code **)(lVar22 + 0x48) = FUN_ffffff800819d7e0;
            }
            local_70 = local_70 & 0xffffffff00000000;
            local_58 = local_28;
            local_a0 = lVar22;
            iVar9 = FUN_ffffff8008241eb0(lVar22,local_40,local_38._4_4_,local_38 & 0xffffffff);
            if (local_38._4_4_ != iVar9) goto LAB_ffffff800819fbe4;
          }
          if (local_38._4_4_ + (int)local_38 == 0x1000) {
            iStack_8c = iStack_8c + -1;
          }
          uVar18 = local_40;
          if ((*(ulong *)(local_40 + 0x20) & 1) != 0) {
            uVar18 = *(ulong *)(local_40 + 0x20) - 1;
          }
          piVar1 = (int *)(uVar18 + 0x1c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar8 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar7) {
              *piVar1 = *piVar1 + 1;
              cVar8 = ExclusiveMonitorsStatus();
            }
          } while (cVar8 != '\0');
          iVar10 = 0;
          local_50 = local_30 + (ulong)(local_38._4_4_ >> (ulong)((uint)local_98 & 0x1f));
        }
LAB_ffffff80081a07b0:
        lVar20 = local_a0;
        if (local_a0 != 0) {
          *(uint **)(local_a0 + 0x50) = puVar19;
          uVar21 = FUN_ffffff8008683c10(puVar19 + 0xe);
          *(long *)(puVar19 + 0x14) = *(long *)(puVar19 + 0x14) + 1;
          FUN_ffffff8008684008(puVar19 + 0xe,uVar21);
          if (((puVar19[0x10] != 0) && (puVar19[1] == 0)) &&
             (*(char *)((long)puVar19 + 0x45) != '\0')) {
            FUN_ffffff8008244f50(lVar20);
          }
          *(undefined8 *)(puVar19 + 4) = *(undefined8 *)(lVar20 + 8);
          if (local_60 == (code *)0x0) {
            uVar15 = FUN_ffffff800824c288(lVar20);
            puVar19[3] = uVar15;
          }
          else {
            (*local_60)(lVar20,*(undefined8 *)(puVar19 + 6),local_58);
            puVar19[3] = 0xffffffff;
          }
          local_a0 = 0;
          local_70 = local_70 & 0xffffffff00000000;
          local_58 = 0;
        }
        uVar18 = local_40;
        if ((*(ulong *)(local_40 + 0x20) & 1) != 0) {
          uVar18 = *(ulong *)(local_40 + 0x20) - 1;
        }
        piVar1 = (int *)(uVar18 + 0x1c);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar9 = *piVar1;
          cVar8 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar7) {
            *piVar1 = iVar9 + -1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar9 + -1 == 0) {
          FUN_ffffff8008110880();
        }
        local_40 = 0;
        if (iVar10 != 0) goto LAB_ffffff800819f770;
      }
      local_48 = local_48 + (ulong)uVar13;
    }
  }
  lVar20 = local_a0;
  if (local_40 == 0) goto LAB_ffffff800819f770;
  if (local_a0 == 0) {
LAB_ffffff800819f4a4:
    lVar20 = local_30;
    uVar21 = local_d8;
    iVar9 = iStack_7c + 1;
    if (iStack_7c < 0x40) {
      iVar10 = iStack_8c;
      if (0x100 < iStack_8c) {
        iVar10 = 0x100;
      }
      iStack_7c = iVar9;
      if (iVar10 < 1) goto LAB_ffffff800819dea0;
      lVar20 = local_30 << ((ulong)((uint)local_98 - 9) & 0x3f);
      lVar22 = FUN_ffffff8008243ae8(0x24000c0,iVar10,_DAT_ffffff8008abc878);
      *(undefined8 *)(lVar22 + 8) = uVar21;
      *(long *)(lVar22 + 0x20) = lVar20;
      uVar13 = puVar19[1];
LAB_ffffff800819f508:
      if ((7 < uVar13) && (DAT_ffffff8008a8b627 == '\0')) {
        DAT_ffffff8008a8b627 = 1;
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a0b68);
        (*pcVar6)();
      }
      if ((0x1fffffff < puVar19[2]) && (DAT_ffffff8008a8b628 == '\0')) {
        DAT_ffffff8008a8b628 = 1;
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a0b4c);
        (*pcVar6)();
      }
      uVar13 = *(uint *)(lVar22 + 0x18) & 0x1fffffff;
      *(uint *)(lVar22 + 0x18) = uVar13;
      uVar13 = uVar13 | puVar19[1] << 0x1d;
      *(uint *)(lVar22 + 0x18) = uVar13;
      *(uint *)(lVar22 + 0x18) = puVar19[2] | uVar13;
      if (puVar19[0x10] == 0) {
        *(code **)(lVar22 + 0x48) = FUN_ffffff800819d458;
      }
      else {
        *(code **)(lVar22 + 0x48) = FUN_ffffff800819d7e0;
      }
      local_70 = local_70 & 0xffffffff00000000;
      local_58 = local_28;
      local_a0 = lVar22;
      goto LAB_ffffff800819f56c;
    }
    iVar10 = 0;
    iStack_7c = iVar9;
    while (uVar21 = local_d8, *(long *)(puVar19 + 0x16) != 0) {
      uVar21 = FUN_ffffff8008683c10(puVar19 + 0xe);
      lVar22 = *(long *)(puVar19 + 0x16);
      *(undefined8 *)(puVar19 + 0x16) = *(undefined8 *)(lVar22 + 0x50);
      FUN_ffffff8008684008(puVar19 + 0xe,uVar21);
      iVar9 = FUN_ffffff800819d4e8(puVar19,lVar22);
      if (iVar10 == 0) {
        iVar10 = iVar9;
      }
    }
    iStack_7c = 0;
    if (iVar10 == 0) {
      iVar9 = iStack_8c;
      if (0x100 < iStack_8c) {
        iVar9 = 0x100;
      }
      uVar13 = (uint)local_98 - 9;
      if (iVar9 < 1) goto LAB_ffffff800819dea0;
      lVar22 = FUN_ffffff8008243ae8(0x24000c0,iVar9,_DAT_ffffff8008abc878);
      *(undefined8 *)(lVar22 + 8) = uVar21;
      *(long *)(lVar22 + 0x20) = lVar20 << ((ulong)uVar13 & 0x3f);
      uVar13 = puVar19[1];
      goto LAB_ffffff800819f508;
    }
LAB_ffffff800819fd54:
    iStack_7c = 0;
    lVar20 = (long)iVar10;
  }
  else {
    if ((ulong)*(uint *)(local_a0 + 0x28) + local_58 != local_28 || local_50 != local_30) {
      *(uint **)(local_a0 + 0x50) = puVar19;
      uVar21 = FUN_ffffff8008683c10(puVar19 + 0xe);
      *(long *)(puVar19 + 0x14) = *(long *)(puVar19 + 0x14) + 1;
      FUN_ffffff8008684008(puVar19 + 0xe,uVar21);
      if (((puVar19[0x10] != 0) && (puVar19[1] == 0)) && (*(char *)((long)puVar19 + 0x45) != '\0'))
      {
        FUN_ffffff8008244f50(lVar20);
      }
      *(undefined8 *)(puVar19 + 4) = *(undefined8 *)(lVar20 + 8);
      if (local_60 == (code *)0x0) {
        uVar13 = FUN_ffffff800824c288(lVar20);
        puVar19[3] = uVar13;
      }
      else {
        (*local_60)(lVar20,*(undefined8 *)(puVar19 + 6),local_58);
        puVar19[3] = 0xffffffff;
      }
      local_a0 = 0;
      local_70 = local_70 & 0xffffffff00000000;
      local_58 = 0;
      goto LAB_ffffff800819f4a4;
    }
LAB_ffffff800819f56c:
    iVar9 = FUN_ffffff8008241eb0(local_a0,local_40,local_38._4_4_,local_38 & 0xffffffff);
    lVar20 = local_a0;
    if (local_38._4_4_ == iVar9) {
      iVar9 = local_38._4_4_ + (int)local_38;
      uVar18 = local_38;
    }
    else {
      puVar2 = puVar19 + 0xe;
      *(uint **)(local_a0 + 0x50) = puVar19;
      uVar21 = FUN_ffffff8008683c10(puVar2);
      *(long *)(puVar19 + 0x14) = *(long *)(puVar19 + 0x14) + 1;
      FUN_ffffff8008684008(puVar2,uVar21);
      if (((puVar19[0x10] != 0) && (puVar19[1] == 0)) && (*(char *)((long)puVar19 + 0x45) != '\0'))
      {
        FUN_ffffff8008244f50(lVar20);
      }
      *(undefined8 *)(puVar19 + 4) = *(undefined8 *)(lVar20 + 8);
      if (local_60 == (code *)0x0) {
        uVar13 = FUN_ffffff800824c288(lVar20);
        puVar19[3] = uVar13;
      }
      else {
        (*local_60)(lVar20,*(undefined8 *)(puVar19 + 6),local_58);
        puVar19[3] = 0xffffffff;
      }
      lVar20 = local_30;
      uVar21 = local_d8;
      iVar10 = 0;
      local_a0 = 0;
      iVar9 = iStack_7c + 1;
      local_70 = local_70 & 0xffffffff00000000;
      local_58 = 0;
      bVar7 = iStack_7c < 0x40;
      iStack_7c = iVar9;
      if (bVar7) {
        iVar9 = iStack_8c;
        if (0x100 < iStack_8c) {
          iVar9 = 0x100;
        }
        if (iVar9 < 1) {
LAB_ffffff800819dea0:
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800819dea4);
          (*pcVar6)();
        }
        lVar20 = local_30 << ((ulong)((uint)local_98 - 9) & 0x3f);
        lVar22 = FUN_ffffff8008243ae8(0x24000c0,iVar9,_DAT_ffffff8008abc878);
        *(undefined8 *)(lVar22 + 8) = uVar21;
        *(long *)(lVar22 + 0x20) = lVar20;
        uVar13 = puVar19[1];
      }
      else {
        while (uVar21 = local_d8, *(long *)(puVar19 + 0x16) != 0) {
          uVar21 = FUN_ffffff8008683c10(puVar2);
          lVar22 = *(long *)(puVar19 + 0x16);
          *(undefined8 *)(puVar19 + 0x16) = *(undefined8 *)(lVar22 + 0x50);
          FUN_ffffff8008684008(puVar2,uVar21);
          iVar9 = FUN_ffffff800819d4e8(puVar19,lVar22);
          if (iVar10 == 0) {
            iVar10 = iVar9;
          }
        }
        iStack_7c = 0;
        if (iVar10 != 0) goto LAB_ffffff800819fd54;
        iVar9 = iStack_8c;
        if (0x100 < iStack_8c) {
          iVar9 = 0x100;
        }
        uVar13 = (uint)local_98 - 9;
        if (iVar9 < 1) goto LAB_ffffff800819dea0;
        lVar22 = FUN_ffffff8008243ae8(0x24000c0,iVar9,_DAT_ffffff8008abc878);
        *(undefined8 *)(lVar22 + 8) = uVar21;
        *(long *)(lVar22 + 0x20) = lVar20 << ((ulong)uVar13 & 0x3f);
        uVar13 = puVar19[1];
      }
      if ((7 < uVar13) && (DAT_ffffff8008a8b627 == '\0')) {
        DAT_ffffff8008a8b627 = 1;
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a10ac);
        (*pcVar6)();
      }
      if ((0x1fffffff < puVar19[2]) && (DAT_ffffff8008a8b628 == '\0')) {
        DAT_ffffff8008a8b628 = 1;
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a1090);
        (*pcVar6)();
      }
      uVar13 = *(uint *)(lVar22 + 0x18) & 0x1fffffff;
      *(uint *)(lVar22 + 0x18) = uVar13;
      uVar13 = uVar13 | puVar19[1] << 0x1d;
      *(uint *)(lVar22 + 0x18) = uVar13;
      *(uint *)(lVar22 + 0x18) = puVar19[2] | uVar13;
      if (puVar19[0x10] == 0) {
        *(code **)(lVar22 + 0x48) = FUN_ffffff800819d458;
      }
      else {
        *(code **)(lVar22 + 0x48) = FUN_ffffff800819d7e0;
      }
      local_70 = local_70 & 0xffffffff00000000;
      local_58 = local_28;
      local_a0 = lVar22;
      iVar9 = FUN_ffffff8008241eb0(lVar22,local_40,local_38._4_4_,local_38 & 0xffffffff);
      if (local_38._4_4_ != iVar9) {
LAB_ffffff800819fbe4:
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800819fbe8);
        (*pcVar6)();
      }
      iVar9 = local_38._4_4_ + (int)local_38;
      uVar18 = local_38;
    }
    if (iVar9 == 0x1000) {
      iStack_8c = iStack_8c + -1;
    }
    uVar30 = local_40;
    if ((*(ulong *)(local_40 + 0x20) & 1) != 0) {
      uVar30 = *(ulong *)(local_40 + 0x20) - 1;
    }
    piVar1 = (int *)(uVar30 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar8 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar7) {
        *piVar1 = *piVar1 + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    lVar20 = 0;
    local_38._4_4_ = (uint)(uVar18 >> 0x20);
    local_50 = local_30 + (ulong)(local_38._4_4_ >> (ulong)((uint)local_98 & 0x1f));
    local_38 = uVar18;
  }
  if (lVar27 != 0) {
    lVar20 = lVar27;
  }
  uVar18 = local_40;
  if ((*(ulong *)(local_40 + 0x20) & 1) != 0) {
    uVar18 = *(ulong *)(local_40 + 0x20) - 1;
  }
  piVar1 = (int *)(uVar18 + 0x1c);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    iVar9 = *piVar1;
    cVar8 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar7) {
      *piVar1 = iVar9 + -1;
      cVar8 = ExclusiveMonitorsStatus();
    }
  } while (cVar8 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar9 + -1 == 0) {
    FUN_ffffff8008110880();
  }
  local_40 = 0;
  lVar27 = lVar20;
LAB_ffffff800819f770:
  lVar20 = local_a0;
  if (local_a0 != 0) {
    *(uint **)(local_a0 + 0x50) = puVar19;
    uVar21 = FUN_ffffff8008683c10(puVar19 + 0xe);
    *(long *)(puVar19 + 0x14) = *(long *)(puVar19 + 0x14) + 1;
    FUN_ffffff8008684008(puVar19 + 0xe,uVar21);
    if (((puVar19[0x10] != 0) && (puVar19[1] == 0)) && (*(char *)((long)puVar19 + 0x45) != '\0')) {
      FUN_ffffff8008244f50(lVar20);
    }
    *(undefined8 *)(puVar19 + 4) = *(undefined8 *)(lVar20 + 8);
    if (local_60 == (code *)0x0) {
      uVar13 = FUN_ffffff800824c288(lVar20);
      puVar19[3] = uVar13;
    }
    else {
      (*local_60)(lVar20,*(undefined8 *)(puVar19 + 6),local_58);
      puVar19[3] = 0xffffffff;
    }
    local_a0 = 0;
    local_70 = local_70 & 0xffffffff00000000;
    local_58 = 0;
  }
  FUN_ffffff800824e8b8(auStack_138);
  while( true ) {
    uVar18 = local_18 & 0xffffffff;
    if (local_18._4_4_ <= (uint)local_18) break;
    local_18 = CONCAT44(local_18._4_4_,(uint)local_18 + 1);
    uVar30 = *(ulong *)(*(long *)(puVar19 + uVar18 * 2 + 0x1e) + 0x20);
    lVar20 = *(long *)(puVar19 + uVar18 * 2 + 0x1e);
    if ((uVar30 & 1) != 0) {
      lVar20 = uVar30 - 1;
    }
    piVar1 = (int *)(lVar20 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar9 = *piVar1;
      cVar8 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar7) {
        *piVar1 = iVar9 + -1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar9 + -1 == 0) {
      FUN_ffffff8008110880();
    }
  }
  if (((*param_4 & 1) == 0) && ((*puVar19 & 1) != 0)) {
    FUN_ffffff8008071a58(*(long *)(puVar19 + 6) + 0xa0);
  }
  if (lVar27 == -0x211) {
                    /* WARNING: Does not return */
    pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a0340);
    (*pcVar6)();
  }
  if (((puVar19[0x10] == 0 || lVar27 != 0) || (*(long *)(puVar19 + 0x1c) == 0)) ||
     (((*param_4 & 1) != 0 && (lVar17 != *(long *)(puVar19 + 0x1c))))) {
    puVar2 = puVar19 + 0xe;
    lVar17 = sp_el0;
    while( true ) {
      uVar21 = FUN_ffffff8008683c10(puVar2);
      uVar18 = *(ulong *)(puVar19 + 0x14);
      while (1 < uVar18) {
        lVar20 = *(long *)(puVar19 + 0x16);
        if (lVar20 != 0) goto LAB_ffffff800819f920;
        *(undefined8 *)(lVar17 + 0x18) = 2;
        *(long *)(puVar19 + 0x18) = lVar17;
        FUN_ffffff8008684008(puVar2,uVar21);
        if (((*(uint *)(*(long *)(puVar19 + 0x1a) + 0x20) >> 3 & 1) == 0) ||
           (cVar8 = FUN_ffffff800824e908
                              (*(undefined8 *)(*(long *)(*(long *)(puVar19 + 4) + 0x88) + 0x3a0),
                               puVar19[3]), cVar8 == '\0')) {
          FUN_ffffff800867f558(0x7fffffffffffffff);
        }
        uVar21 = FUN_ffffff8008683c10(puVar2);
        uVar18 = *(ulong *)(puVar19 + 0x14);
        puVar19[0x18] = 0;
        puVar19[0x19] = 0;
      }
      lVar20 = *(long *)(puVar19 + 0x16);
      if (lVar20 == 0) break;
LAB_ffffff800819f920:
      *(undefined8 *)(puVar19 + 0x16) = *(undefined8 *)(lVar20 + 0x50);
      FUN_ffffff8008684008(puVar2,uVar21);
      FUN_ffffff800819d4e8(puVar19,lVar20);
    }
    FUN_ffffff8008684008(puVar2,uVar21);
    uVar21 = FUN_ffffff8008683c10(puVar2);
    lVar17 = *(long *)(puVar19 + 0x14);
    *(long *)(puVar19 + 0x14) = lVar17 + -1;
    FUN_ffffff8008684008(puVar2,uVar21);
    if ((int)(lVar17 + -1) != 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a0108);
      (*pcVar6)();
    }
  }
  else {
    uVar21 = FUN_ffffff8008683c10(puVar19 + 0xe);
    lVar17 = *(long *)(puVar19 + 0x14);
    *(long *)(puVar19 + 0x14) = lVar17 + -1;
    FUN_ffffff8008684008(puVar19 + 0xe,uVar21);
    if ((int)(lVar17 + -1) != 0) {
      return -0x211;
    }
    lVar27 = -0x211;
  }
  lVar17 = FUN_ffffff800819d608(puVar19,lVar27,0);
  return lVar17;
}

