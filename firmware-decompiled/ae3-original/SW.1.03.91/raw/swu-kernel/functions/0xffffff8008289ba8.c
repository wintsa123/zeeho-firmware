// 功能：功能未能确认；检查条件 param_4 < 9。
// rea decompile_all
// name: FUN_ffffff8008289ba8
// address: 0xffffff8008289ba8
// body: available
// range: 0xffffff8008289ba8-0xffffff8008289c8b inclusive
// range: 0xffffff8008289c90-0xffffff8008289d23 inclusive
// range: 0xffffff8008289d28-0xffffff8008289d3b inclusive
// range: 0xffffff8008289d40-0xffffff8008289d8b inclusive
// range: 0xffffff8008289d90-0xffffff8008289dbb inclusive
// range: 0xffffff8008289dc0-0xffffff8008289e53 inclusive
// range: 0xffffff8008289e58-0xffffff8008289ecb inclusive
// range: 0xffffff8008289ed0-0xffffff8008289f1b inclusive
// range: 0xffffff8008289f20-0xffffff8008289fb3 inclusive
// range: 0xffffff8008289fb8-0xffffff8008289fc3 inclusive
// range: 0xffffff8008289fc8-0xffffff800828a05b inclusive
// range: 0xffffff800828a060-0xffffff800828a0a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008289ba8
              (byte *param_1,ulong param_2,int param_3,int param_4,char *param_5,ulong param_6,
              byte param_7)

{
  int iVar1;
  undefined2 **ppuVar2;
  int iVar3;
  char *pcVar4;
  byte bVar5;
  ulong uVar6;
  int iVar7;
  undefined2 *puVar8;
  ulong uVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  undefined2 *local_30;
  undefined2 *local_28;
  char *local_20;
  byte *local_18;
  ulong local_10;
  uint local_4;
  
  local_4 = (uint)param_7;
  if ((param_3 - 0x10U & 0xffffffef) == 0) {
    uVar9 = (ulong)param_3;
    iVar13 = param_3 << 1;
  }
  else {
    uVar9 = 0x10;
    iVar13 = 0x20;
    param_3 = 0x10;
  }
  if (uVar9 < param_2) {
    param_2 = uVar9;
  }
  uVar6 = (ulong)param_4;
  uVar9 = param_2;
  if ((uVar6 == 0) || ((uVar6 - 1 & uVar6) != 0)) {
    param_4 = 1;
  }
  else if (param_4 < 9) {
    uVar9 = 0;
    if (uVar6 != 0) {
      uVar9 = param_2 / uVar6;
    }
    if (param_2 != uVar9 * uVar6) {
      param_4 = 1;
      uVar9 = param_2;
    }
  }
  else {
    param_4 = 1;
  }
  iVar12 = 0;
  if (param_4 != 0) {
    iVar12 = param_3 / param_4;
  }
  iVar1 = (int)uVar9;
  iVar13 = iVar12 + iVar13 + 1;
  if (param_6 == 0) goto LAB_ffffff8008289cf4;
  if (param_2 == 0) {
    uVar9 = 0;
    iVar12 = 0;
    goto LAB_ffffff8008289d98;
  }
  local_10 = param_6;
  if (param_4 != 8) {
    if (param_4 == 4) {
      if (0 < iVar1) {
        puVar8 = (undefined2 *)&DAT_ffffff800879ae00;
        local_28 = (undefined2 *)&DAT_ffffff800879ae00;
        local_20 = s__s_8_8x_ffffff80087a6090;
        local_30 = &DAT_ffffff80087bfeb8;
        iVar10 = 0;
        iVar12 = 0;
        pcVar4 = param_5;
        pbVar11 = param_1;
        while( true ) {
          local_18 = pbVar11 + 4;
          iVar10 = iVar10 + 1;
          iVar3 = FUN_ffffff800827cb48(pcVar4,local_10,local_20,puVar8,*(undefined4 *)pbVar11);
          iVar12 = iVar12 + iVar3;
          uVar9 = (ulong)iVar12;
          if (local_10 <= (ulong)(long)iVar3) break;
          if (iVar1 == iVar10) goto LAB_ffffff8008289e5c;
          pcVar4 = param_5 + uVar9;
          local_10 = param_6 - uVar9;
          ppuVar2 = &local_28;
          if (iVar10 != 0) {
            ppuVar2 = &local_30;
          }
          puVar8 = *ppuVar2;
          pbVar11 = local_18;
        }
        goto LAB_ffffff8008289cf4;
      }
      goto LAB_ffffff800828a078;
    }
    if (param_4 == 2) {
      if (0 < iVar1) {
        puVar8 = (undefined2 *)&DAT_ffffff800879ae00;
        local_28 = (undefined2 *)&DAT_ffffff800879ae00;
        local_20 = s__s_4_4x_ffffff80087a6098;
        local_30 = &DAT_ffffff80087bfeb8;
        iVar10 = 0;
        iVar12 = 0;
        pcVar4 = param_5;
        pbVar11 = param_1;
        while( true ) {
          local_18 = pbVar11 + 2;
          iVar10 = iVar10 + 1;
          iVar3 = FUN_ffffff800827cb48(pcVar4,local_10,local_20,puVar8,*(undefined2 *)pbVar11);
          iVar12 = iVar12 + iVar3;
          uVar9 = (ulong)iVar12;
          if (local_10 <= (ulong)(long)iVar3) break;
          if (iVar1 == iVar10) goto LAB_ffffff8008289e5c;
          pcVar4 = param_5 + uVar9;
          local_10 = param_6 - uVar9;
          ppuVar2 = &local_28;
          if (iVar10 != 0) {
            ppuVar2 = &local_30;
          }
          puVar8 = *ppuVar2;
          pbVar11 = local_18;
        }
        goto LAB_ffffff8008289cf4;
      }
      goto LAB_ffffff800828a078;
    }
    if (param_6 < 2) {
      *param_5 = '\0';
      goto LAB_ffffff8008289cf4;
    }
    bVar5 = *param_1;
    *param_5 = s_0123456789abcdef_ffffff80086bead0[(int)(uint)(bVar5 >> 4)];
    if (param_6 == 2) {
      param_5[1] = '\0';
      goto LAB_ffffff8008289cf4;
    }
    uVar6 = 2;
    iVar12 = 3;
    iVar3 = 1;
    iVar10 = 2;
    iVar7 = 0;
    uVar9 = 1;
    do {
      iVar3 = iVar3 + 3;
      iVar7 = iVar7 + 1;
      param_5[uVar9] = s_0123456789abcdef_ffffff80086bead0[(int)(bVar5 & 0xf)];
      uVar9 = (ulong)iVar3;
      if (param_6 < uVar9) {
        uVar9 = (ulong)iVar10;
        break;
      }
      iVar10 = iVar10 + 3;
      param_5[uVar6] = ' ';
      uVar6 = (ulong)iVar10;
      if (param_2 <= (ulong)(long)iVar7) {
        if (iVar7 != 0) {
          iVar12 = iVar12 + -1;
        }
        uVar9 = (ulong)iVar12;
        goto LAB_ffffff8008289e5c;
      }
      if (param_6 < uVar6) goto LAB_ffffff8008289fb8;
      bVar5 = param_1[iVar7];
      param_5[iVar12] = s_0123456789abcdef_ffffff80086bead0[(int)(uint)(bVar5 >> 4)];
      iVar12 = iVar12 + 3;
    } while ((ulong)(long)iVar12 <= param_6);
    goto LAB_ffffff8008289cf0;
  }
  if (0 < iVar1) {
    puVar8 = (undefined2 *)&DAT_ffffff800879ae00;
    local_28 = (undefined2 *)&DAT_ffffff800879ae00;
    local_20 = s__s_16_16llx_ffffff80087a6080;
    local_30 = &DAT_ffffff80087bfeb8;
    iVar12 = 0;
    iVar10 = 0;
    pcVar4 = param_5;
    pbVar11 = param_1;
    while( true ) {
      local_18 = pbVar11 + 8;
      iVar10 = iVar10 + 1;
      iVar3 = FUN_ffffff800827cb48(pcVar4,local_10,local_20,puVar8,*(undefined8 *)pbVar11);
      iVar12 = iVar12 + iVar3;
      uVar9 = (ulong)iVar12;
      if (local_10 <= (ulong)(long)iVar3) break;
      if (iVar1 == iVar10) goto LAB_ffffff8008289e5c;
      pcVar4 = param_5 + uVar9;
      local_10 = param_6 - uVar9;
      ppuVar2 = &local_28;
      if (iVar10 != 0) {
        ppuVar2 = &local_30;
      }
      puVar8 = *ppuVar2;
      pbVar11 = local_18;
    }
    goto LAB_ffffff8008289cf4;
  }
LAB_ffffff800828a078:
  uVar9 = 0;
  iVar12 = 0;
LAB_ffffff8008289e5c:
  if (local_4 == 0) {
LAB_ffffff8008289d98:
    param_5[uVar9] = '\0';
    return iVar12;
  }
  if (iVar12 < iVar13) {
    iVar10 = iVar12;
    if ((ulong)(long)(iVar12 + 2) <= param_6) {
      do {
        iVar12 = iVar10 + 1;
        param_5[iVar10] = ' ';
        iVar3 = iVar10 + 3;
        if (iVar13 <= iVar12) {
          uVar9 = (ulong)iVar12;
          iVar10 = iVar12;
          goto LAB_ffffff8008289ea4;
        }
        iVar10 = iVar12;
      } while ((ulong)(long)iVar3 <= param_6);
      goto LAB_ffffff8008289fb8;
    }
  }
  else {
    iVar10 = iVar12;
LAB_ffffff8008289ea4:
    if ((ulong)(long)(iVar10 + 2) <= param_6) {
      uVar9 = 0;
      iVar3 = iVar10;
      do {
        bVar5 = param_1[uVar9];
        iVar12 = iVar3 + 1;
        if ((char)bVar5 < '\0') {
          bVar5 = 0x2e;
        }
        else if (((&DAT_ffffff80086be430)[(int)(uint)bVar5] & 0x97) == 0) {
          bVar5 = 0x2e;
        }
        param_5[iVar3] = bVar5;
        uVar9 = (ulong)(iVar12 - iVar10);
        if (param_2 <= uVar9) {
          uVar9 = (ulong)iVar12;
          goto LAB_ffffff8008289d98;
        }
        iVar7 = iVar3 + 3;
        iVar3 = iVar12;
      } while ((ulong)(long)iVar7 <= param_6);
LAB_ffffff8008289fb8:
      param_5[iVar12] = '\0';
      goto LAB_ffffff8008289cf4;
    }
  }
LAB_ffffff8008289cf0:
  param_5[uVar9] = '\0';
LAB_ffffff8008289cf4:
  if (local_4 == 0) {
    return iVar1 + param_4 * 2 * iVar1 + -1;
  }
  return iVar13 + (int)param_2;
}

