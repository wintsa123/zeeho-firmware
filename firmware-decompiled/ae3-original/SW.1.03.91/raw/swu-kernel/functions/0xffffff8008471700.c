// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008471700
// address: 0xffffff8008471700
// body: available
// range: 0xffffff8008471700-0xffffff800847177b inclusive
// range: 0xffffff8008471780-0xffffff8008471b0b inclusive
// range: 0xffffff8008471b14-0xffffff8008471b1b inclusive
// range: 0xffffff8008471b20-0xffffff8008471b27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008471700(long param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  uint *puVar7;
  long lVar8;
  ulong uVar9;
  uint *puVar10;
  undefined8 *puVar11;
  uint *puVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  uint uVar16;
  uint local_8c;
  uint local_88 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  lVar15 = *param_2;
  local_48 = DAT_ffffff80086fbc10;
  uStack_40 = DAT_ffffff80086fbc18;
  local_38 = DAT_ffffff80086fbc20;
  uStack_30 = DAT_ffffff80086fbc28;
  local_28 = DAT_ffffff80086fbc30;
  uStack_20 = DAT_ffffff80086fbc38;
  local_18 = DAT_ffffff80086fbc40;
  uStack_10 = DAT_ffffff80086fbc48;
  local_8 = DAT_ffffff80086fbc50;
  while (puVar7 = (uint *)FUN_ffffff800846b7b0(lVar15,s__interrupt_cells_ffffff80087dadf8,0),
        puVar7 == (uint *)0x0) {
    lVar15 = FUN_ffffff8008471640(lVar15);
    if (lVar15 == 0) {
      return 0xffffffea;
    }
  }
  uVar16 = (*puVar7 & 0xff00ff00) >> 8 | (*puVar7 & 0xff00ff) << 8;
  uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
  if (lVar15 == 0) {
    return 0xffffffea;
  }
  if (uVar16 != *(uint *)(param_2 + 1)) {
    return 0xffffffea;
  }
  lVar8 = lVar15;
  do {
    puVar7 = (uint *)FUN_ffffff800846b7b0(lVar8,s__address_cells_ffffff80087b7c80,0);
    lVar8 = FUN_ffffff800846b4d8(lVar8);
  } while (lVar8 != 0 && puVar7 == (uint *)0x0);
  if (puVar7 == (uint *)0x0) {
    if (0x10 < uVar16 + 2) goto LAB_ffffff8008471b08;
    uVar14 = 2;
  }
  else {
    uVar13 = (*puVar7 & 0xff00ff00) >> 8 | (*puVar7 & 0xff00ff) << 8;
    uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar14 = (ulong)uVar13;
    if (0x10 < uVar16 + uVar13) {
LAB_ffffff8008471b08:
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008471b0c);
      (*pcVar4)();
    }
    if (uVar13 == 0) goto LAB_ffffff8008471838;
  }
  lVar8 = 0;
  do {
    if (param_1 == 0) {
      uVar13 = 0;
    }
    else {
      uVar13 = *(uint *)(param_1 + lVar8 * 4);
    }
    local_88[lVar8] = uVar13;
    lVar8 = lVar8 + 1;
  } while ((uint)lVar8 < (uint)uVar14);
LAB_ffffff8008471838:
  puVar7 = local_88;
  if (uVar16 != 0) {
    uVar9 = uVar14;
    puVar10 = (uint *)((long)param_2 + 0xc);
    do {
      uVar13 = (int)uVar9 + 1;
      uVar2 = (*puVar10 & 0xff00ff00) >> 8 | (*puVar10 & 0xff00ff) << 8;
      local_88[uVar9] = uVar2 >> 0x10 | uVar2 << 0x10;
      uVar9 = (ulong)uVar13;
      puVar10 = puVar10 + 1;
    } while (uVar13 != (int)uVar14 + uVar16);
  }
  do {
    while( true ) {
      lVar8 = FUN_ffffff800846b7b0(lVar15,s_interrupt_controller_ffffff80087dae10,0);
      if (lVar8 != 0) {
        return 0;
      }
      if ((int)uVar14 != 0 && param_1 == 0) {
        return 0xffffffea;
      }
      puVar10 = (uint *)FUN_ffffff800846b7b0(lVar15,s_interrupt_map_ffffff80087dae28,&local_8c);
      if (puVar10 != (uint *)0x0) break;
      lVar15 = FUN_ffffff8008471640(lVar15);
      *param_2 = lVar15;
      if (lVar15 == 0) {
        return 0xffffffea;
      }
    }
    iVar1 = (int)uVar14 + uVar16;
    local_8c = (uint)((ulong)(long)(int)local_8c >> 2);
    puVar11 = (undefined8 *)FUN_ffffff800846b7b0(lVar15,s_interrupt_map_mask_ffffff80087dae38,0);
    if (puVar11 == (undefined8 *)0x0) {
      puVar11 = &local_48;
    }
    if (local_8c <= iVar1 + 1U) {
      return 0xffffffea;
    }
    do {
      if (iVar1 == 0) {
        bVar3 = true;
        uVar16 = *puVar10;
      }
      else {
        iVar6 = 0;
        bVar3 = true;
        puVar12 = puVar10;
        do {
          lVar15 = (long)iVar6;
          iVar6 = iVar6 + 1;
          bVar3 = (bool)(bVar3 & ((puVar7[lVar15] ^ *puVar12) &
                                 *(uint *)((long)puVar11 + lVar15 * 4)) == 0);
          puVar12 = puVar12 + 1;
        } while (iVar6 != iVar1);
        puVar10 = puVar10 + (ulong)(iVar1 - 1) + 1;
        uVar16 = *puVar10;
        local_8c = local_8c - iVar6;
      }
      uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
      lVar15 = FUN_ffffff800846d530(uVar16 >> 0x10 | uVar16 << 0x10);
      local_8c = local_8c - 1;
      if (lVar15 == 0) {
        return 0xffffffea;
      }
      cVar5 = FUN_ffffff800846bfd8();
      if (cVar5 == '\0') {
        puVar12 = (uint *)FUN_ffffff800846b7b0(lVar15,s__interrupt_cells_ffffff80087dadf8,0);
        if (puVar12 == (uint *)0x0) {
          return 0xffffffea;
        }
        bVar3 = false;
        uVar16 = (*puVar12 & 0xff00ff00) >> 8 | (*puVar12 & 0xff00ff) << 8;
        uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
        puVar12 = (uint *)FUN_ffffff800846b7b0(lVar15,s__address_cells_ffffff80087b7c80,0);
        if (puVar12 != (uint *)0x0) goto LAB_ffffff80084719e4;
LAB_ffffff8008471a8c:
        uVar14 = 0;
        uVar13 = uVar16;
      }
      else {
        puVar12 = (uint *)FUN_ffffff800846b7b0(lVar15,s__interrupt_cells_ffffff80087dadf8,0);
        if (puVar12 == (uint *)0x0) {
          return 0xffffffea;
        }
        uVar16 = (*puVar12 & 0xff00ff00) >> 8 | (*puVar12 & 0xff00ff) << 8;
        uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
        puVar12 = (uint *)FUN_ffffff800846b7b0(lVar15,s__address_cells_ffffff80087b7c80,0);
        if (puVar12 == (uint *)0x0) goto LAB_ffffff8008471a8c;
LAB_ffffff80084719e4:
        uVar13 = (*puVar12 & 0xff00ff00) >> 8 | (*puVar12 & 0xff00ff) << 8;
        uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
        uVar14 = (ulong)uVar13;
        uVar13 = uVar13 + uVar16;
      }
      if (0x10 < uVar13) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff8008471aa0);
        (*pcVar4)();
      }
      if (local_8c < uVar13) {
        return 0xffffffea;
      }
      local_8c = local_8c - uVar13;
      puVar10 = puVar10 + (ulong)uVar13 + 1;
      if (local_8c <= iVar1 + 1U) {
        if (!bVar3) {
          return 0xffffffea;
        }
        break;
      }
    } while (!bVar3);
    uVar13 = 0;
    puVar7 = puVar10 + -(uVar16 + uVar14);
    if (uVar16 != 0) {
      do {
        lVar8 = (long)(int)uVar13;
        uVar13 = uVar13 + 1;
        uVar2 = (puVar10[lVar8 - (ulong)uVar16] & 0xff00ff00) >> 8 |
                (puVar10[lVar8 - (ulong)uVar16] & 0xff00ff) << 8;
        *(uint *)((long)param_2 + lVar8 * 4 + 0xc) = uVar2 >> 0x10 | uVar2 << 0x10;
      } while (uVar16 != uVar13);
    }
    *param_2 = lVar15;
    *(uint *)(param_2 + 1) = uVar16;
  } while( true );
}

