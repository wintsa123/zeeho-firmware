// 功能：功能未能确认；根据 *(undefined4 *)(param_3 + 0xb4) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80082f9998
// address: 0xffffff80082f9998
// body: available
// range: 0xffffff80082f9998-0xffffff80082f9dcb inclusive
// range: 0xffffff80082f9dd0-0xffffff80082f9f4b inclusive
// range: 0xffffff80082f9f50-0xffffff80082fa30b inclusive
// range: 0xffffff80082fa310-0xffffff80082fa36b inclusive
// range: 0xffffff80082fa370-0xffffff80082fa37b inclusive
// range: 0xffffff80082fa380-0xffffff80082fa7c3 inclusive
// range: 0xffffff80082fa7c8-0xffffff80082fa913 inclusive
// range: 0xffffff80082fa918-0xffffff80082fa933 inclusive
// range: 0xffffff80082fa938-0xffffff80082fa943 inclusive
// range: 0xffffff80082fa948-0xffffff80082fa953 inclusive
// range: 0xffffff80082fa958-0xffffff80082fa963 inclusive
// range: 0xffffff80082fa968-0xffffff80082faa2b inclusive
// range: 0xffffff80082faa30-0xffffff80082faa5b inclusive
// range: 0xffffff80082faa60-0xffffff80082faa6b inclusive
// range: 0xffffff80082faa70-0xffffff80082faa7b inclusive
// range: 0xffffff80082faa80-0xffffff80082fac77 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082f9998(ulong param_1,ulong param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  ushort uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  int iVar8;
  ushort uVar9;
  byte *pbVar10;
  long lVar11;
  
  param_1 = param_1 & 0xffffffff;
  param_2 = param_2 & 0xffffffff;
  FUN_ffffff8008014090();
  lVar11 = param_1 * 0xdb0 + param_2 * 0x248;
  lVar1 = lVar11 + -0x7ff7537ef8;
  iVar8 = *(int *)(lVar11 + -0x7ff7537cc8);
  if (iVar8 == 1) {
    pbVar10 = *(byte **)(lVar11 + -0x7ff7537ed0);
    if (*(int *)(param_3 + 0xb8) == 1) {
      if (*(int *)(param_3 + 0xbc) == 1) {
        switch(*(undefined4 *)(param_3 + 0xb4)) {
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x45:
        case 0x53:
        case 0x54:
        case 0x55:
        case 0x56:
          uVar7 = 0;
          break;
        default:
          uVar7 = 1;
        }
      }
      else {
        uVar7 = 1;
        if (1 < *(int *)(param_3 + 0xbc) - 2U) {
          FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_vsu8_set_para_ffffff80086db530,0x2a5);
          FUN_ffffff80080fcfec(&DAT_ffffff80087af5f0,*(undefined4 *)(param_3 + 0xbc));
          uVar7 = 0;
        }
      }
    }
    else {
      uVar7 = 0;
      if (*(int *)(param_3 + 0xb8) != 0) {
        pcVar4 = s_de_vsu8_set_para_ffffff80086db530;
        uVar6 = 0x2a8;
        goto LAB_ffffff80082fac24;
      }
    }
    *(undefined4 *)(pbVar10 + 0x10) = uVar7;
    *pbVar10 = *pbVar10 | 1;
    (**(code **)(param_1 * 0xdb0 + param_2 * 0x248 + -0x7ff7537cb8))(lVar1,0,1);
    uVar5 = 0;
    if (*(int *)(param_3 + 0x8c) != 0) {
      uVar5 = (short)*(int *)(param_3 + 0x8c) - 1;
    }
    uVar9 = 0;
    *(ushort *)(pbVar10 + 0x40) = *(ushort *)(pbVar10 + 0x40) & 0xe000 | uVar5 & 0x1fff;
    if (*(int *)(param_3 + 0x90) != 0) {
      uVar9 = (short)*(int *)(param_3 + 0x90) - 1;
    }
    *(ushort *)(pbVar10 + 0x42) = *(ushort *)(pbVar10 + 0x42) & 0xe000 | uVar9 & 0x1fff;
    *(uint *)(pbVar10 + 0x44) = (uint)*(byte *)(param_3 + 5);
    (**(code **)(param_1 * 0xdb0 + param_2 * 0x248 + -0x7ff7537cb8))(lVar1,1);
    uVar5 = 0;
    if (*(int *)(param_3 + 0x6c) != 0) {
      uVar5 = (short)*(int *)(param_3 + 0x6c) - 1;
    }
    uVar9 = 0;
    *(ushort *)(pbVar10 + 0x80) = *(ushort *)(pbVar10 + 0x80) & 0xe000 | uVar5 & 0x1fff;
    if (*(int *)(param_3 + 0x70) != 0) {
      uVar9 = (short)*(int *)(param_3 + 0x70) - 1;
    }
    *(ushort *)(pbVar10 + 0x82) = *(ushort *)(pbVar10 + 0x82) & 0xe000 | uVar9 & 0x1fff;
    *(int *)(pbVar10 + 0x88) = *(int *)(param_3 + 0x9c) << 1;
    *(int *)(pbVar10 + 0x8c) = *(int *)(param_3 + 0xa0) << 1;
    *(int *)(pbVar10 + 0x90) = *(int *)(param_3 + 0x94) << 1;
    *(int *)(pbVar10 + 0x98) = *(int *)(param_3 + 0x98) << 1;
    (**(code **)(param_1 * 0xdb0 + param_2 * 0x248 + -0x7ff7537cb8))(lVar1,2,1);
    uVar5 = 0;
    if (*(int *)(param_3 + 0x7c) != 0) {
      uVar5 = (short)*(int *)(param_3 + 0x7c) - 1;
    }
    uVar9 = 0;
    *(ushort *)(pbVar10 + 0xc0) = *(ushort *)(pbVar10 + 0xc0) & 0xe000 | uVar5 & 0x1fff;
    if (*(int *)(param_3 + 0x80) != 0) {
      uVar9 = (short)*(int *)(param_3 + 0x80) - 1;
    }
    *(ushort *)(pbVar10 + 0xc2) = *(ushort *)(pbVar10 + 0xc2) & 0xe000 | uVar9 & 0x1fff;
    *(int *)(pbVar10 + 200) = *(int *)(param_3 + 0xac) << 1;
    *(int *)(pbVar10 + 0xcc) = *(int *)(param_3 + 0xb0) << 1;
    *(int *)(pbVar10 + 0xd0) = *(int *)(param_3 + 0xa4) << 1;
    *(int *)(pbVar10 + 0xd8) = *(int *)(param_3 + 0xa8) << 1;
    (**(code **)(param_1 * 0xdb0 + param_2 * 0x248 + -0x7ff7537cb8))(lVar1,3,1);
    lVar11 = 0x80;
    uVar3 = *(uint *)(param_3 + 0x9c) >> 0x13;
    if (uVar3 != 0) {
      uVar2 = *(uint *)(param_3 + 0x9c) >> 0x10 & 7;
      if (uVar3 == 1) {
        lVar11 = (ulong)(uVar2 + 1) << 7;
      }
      else if (uVar3 == 2) {
        lVar11 = (ulong)((uVar2 >> 1) + 9) << 7;
      }
      else if (uVar3 == 3) {
        lVar11 = 0x680;
      }
      else {
        lVar11 = 0x780;
        if (uVar3 == 4) {
          lVar11 = 0x700;
        }
      }
    }
    FUN_ffffff8008270300(pbVar10 + 0x200,lVar11 + -0x7ff7604288,0x80);
    lVar11 = 0x80;
    uVar3 = *(uint *)(param_3 + 0xa0) >> 0x13;
    if (uVar3 != 0) {
      uVar2 = *(uint *)(param_3 + 0xa0) >> 0x10 & 7;
      if (uVar3 == 1) {
        lVar11 = (ulong)(uVar2 + 1) << 7;
      }
      else if (uVar3 == 2) {
        lVar11 = (ulong)((uVar2 >> 1) + 9) << 7;
      }
      else if (uVar3 == 3) {
        lVar11 = 0x680;
      }
      else {
        lVar11 = 0x780;
        if (uVar3 == 4) {
          lVar11 = 0x700;
        }
      }
    }
    FUN_ffffff8008270300(pbVar10 + 0x400,lVar11 + -0x7ff7604288,0x80);
    if (*(int *)(param_3 + 0xb8) == 0) {
      lVar11 = 0x80;
      uVar3 = *(uint *)(param_3 + 0xac) >> 0x13;
      if (uVar3 != 0) {
        uVar2 = *(uint *)(param_3 + 0xac) >> 0x10 & 7;
        if (uVar3 == 1) {
          lVar11 = (ulong)(uVar2 + 1) << 7;
        }
        else if (uVar3 == 2) {
          lVar11 = (ulong)((uVar2 >> 1) + 9) << 7;
        }
        else if (uVar3 == 3) {
          lVar11 = 0x680;
        }
        else {
          lVar11 = 0x780;
          if (uVar3 == 4) {
            lVar11 = 0x700;
          }
        }
      }
      FUN_ffffff8008270300(pbVar10 + 0x600,lVar11 + -0x7ff7604288,0x80);
    }
    else {
      lVar11 = 0x80;
      uVar3 = *(uint *)(param_3 + 0xac) >> 0x13;
      if (uVar3 != 0) {
        uVar2 = *(uint *)(param_3 + 0xac) >> 0x10 & 7;
        if (uVar3 == 1) {
          lVar11 = (ulong)(uVar2 + 1) << 7;
        }
        else if (uVar3 == 2) {
          lVar11 = (ulong)((uVar2 >> 1) + 9) << 7;
        }
        else if (uVar3 == 3) {
          lVar11 = 0x680;
        }
        else {
          lVar11 = 0x780;
          if (uVar3 == 4) {
            lVar11 = 0x700;
          }
        }
      }
      FUN_ffffff8008270300(pbVar10 + 0x600,lVar11 + -0x7ff7605a88,0x80);
    }
    lVar11 = param_1 * 0xdb0 + param_2 * 0x248;
    (**(code **)(lVar11 + -0x7ff7537cb8))(lVar1,4,1);
    (**(code **)(lVar11 + -0x7ff7537cb8))(lVar1,5,1);
    (**(code **)(lVar11 + -0x7ff7537cb8))(lVar1,6,1);
    return 0;
  }
  if (iVar8 == 2) {
    pbVar10 = *(byte **)(lVar11 + -0x7ff7537ed0);
    if (*(int *)(param_3 + 0xb8) == 1) {
      if (*(uint *)(param_3 + 0xbc) == 0) {
        uVar7 = 0;
      }
      else {
        if (3 < *(uint *)(param_3 + 0xbc)) {
          pcVar4 = s_de_vsu10_set_para_ffffff80086db548;
          uVar6 = 0x301;
          goto LAB_ffffff80082fa8f8;
        }
        uVar7 = 1;
      }
    }
    else {
      uVar7 = 0;
      if (*(int *)(param_3 + 0xb8) != 0) {
        pcVar4 = s_de_vsu10_set_para_ffffff80086db548;
        uVar6 = 0x305;
        goto LAB_ffffff80082fac24;
      }
    }
    *(undefined4 *)(pbVar10 + 0x10) = uVar7;
    *pbVar10 = *pbVar10 | 1;
    (**(code **)(param_1 * 0xdb0 + param_2 * 0x248 + -0x7ff7537cb8))(lVar1,0,1);
    uVar5 = 0;
    if (*(int *)(param_3 + 0x8c) != 0) {
      uVar5 = (short)*(int *)(param_3 + 0x8c) - 1;
    }
    uVar9 = 0;
    *(ushort *)(pbVar10 + 0x40) = *(ushort *)(pbVar10 + 0x40) & 0xe000 | uVar5 & 0x1fff;
    if (*(int *)(param_3 + 0x90) != 0) {
      uVar9 = (short)*(int *)(param_3 + 0x90) - 1;
    }
    *(ushort *)(pbVar10 + 0x42) = *(ushort *)(pbVar10 + 0x42) & 0xe000 | uVar9 & 0x1fff;
    *(uint *)(pbVar10 + 0x44) = (uint)*(byte *)(param_3 + 5);
    (**(code **)(param_1 * 0xdb0 + param_2 * 0x248 + -0x7ff7537cb8))(lVar1,1);
    uVar5 = 0;
    if (*(int *)(param_3 + 0x6c) != 0) {
      uVar5 = (short)*(int *)(param_3 + 0x6c) - 1;
    }
    uVar9 = 0;
    *(ushort *)(pbVar10 + 0x80) = *(ushort *)(pbVar10 + 0x80) & 0xe000 | uVar5 & 0x1fff;
    if (*(int *)(param_3 + 0x70) != 0) {
      uVar9 = (short)*(int *)(param_3 + 0x70) - 1;
    }
    *(ushort *)(pbVar10 + 0x82) = *(ushort *)(pbVar10 + 0x82) & 0xe000 | uVar9 & 0x1fff;
    *(int *)(pbVar10 + 0x88) = *(int *)(param_3 + 0x9c) << 1;
    *(int *)(pbVar10 + 0x8c) = *(int *)(param_3 + 0xa0) << 1;
    *(int *)(pbVar10 + 0x90) = *(int *)(param_3 + 0x94) << 1;
    *(int *)(pbVar10 + 0x98) = *(int *)(param_3 + 0x98) << 1;
    (**(code **)(param_1 * 0xdb0 + param_2 * 0x248 + -0x7ff7537cb8))(lVar1,2,1);
    uVar5 = 0;
    if (*(int *)(param_3 + 0x7c) != 0) {
      uVar5 = (short)*(int *)(param_3 + 0x7c) - 1;
    }
    uVar9 = 0;
    *(ushort *)(pbVar10 + 0xc0) = *(ushort *)(pbVar10 + 0xc0) & 0xe000 | uVar5 & 0x1fff;
    if (*(int *)(param_3 + 0x80) != 0) {
      uVar9 = (short)*(int *)(param_3 + 0x80) - 1;
    }
    *(ushort *)(pbVar10 + 0xc2) = *(ushort *)(pbVar10 + 0xc2) & 0xe000 | uVar9 & 0x1fff;
    lVar11 = 0x80;
    *(int *)(pbVar10 + 200) = *(int *)(param_3 + 0xac) << 1;
    *(int *)(pbVar10 + 0xcc) = *(int *)(param_3 + 0xb0) << 1;
    *(int *)(pbVar10 + 0xd0) = *(int *)(param_3 + 0xa4) << 1;
    *(int *)(pbVar10 + 0xd8) = *(int *)(param_3 + 0xa8) << 1;
    (**(code **)(param_1 * 0xdb0 + param_2 * 0x248 + -0x7ff7537cb8))(lVar1,3,1);
    uVar3 = *(uint *)(param_3 + 0x9c) >> 0x13;
    if (uVar3 != 0) {
      uVar2 = *(uint *)(param_3 + 0x9c) >> 0x10 & 7;
      if (uVar3 == 1) {
        lVar11 = (ulong)(uVar2 + 1) << 7;
      }
      else if (uVar3 == 2) {
        lVar11 = (ulong)((uVar2 >> 1) + 9) << 7;
      }
      else if (uVar3 == 3) {
        lVar11 = 0x680;
      }
      else {
        lVar11 = 0x780;
        if (uVar3 == 4) {
          lVar11 = 0x700;
        }
      }
    }
    FUN_ffffff8008270300(pbVar10 + 0x200,lVar11 + -0x7ff7603288,0x80);
    FUN_ffffff8008270300(pbVar10 + 0x300,lVar11 + -0x7ff7603a88,0x80);
    lVar11 = 0x80;
    uVar3 = *(uint *)(param_3 + 0xa0) >> 0x13;
    if (uVar3 != 0) {
      uVar2 = *(uint *)(param_3 + 0xa0) >> 0x10 & 7;
      if (uVar3 == 1) {
        lVar11 = (ulong)(uVar2 + 1) << 7;
      }
      else if (uVar3 == 2) {
        lVar11 = (ulong)((uVar2 >> 1) + 9) << 7;
      }
      else if (uVar3 == 3) {
        lVar11 = 0x680;
      }
      else {
        lVar11 = 0x780;
        if (uVar3 == 4) {
          lVar11 = 0x700;
        }
      }
    }
    FUN_ffffff8008270300(pbVar10 + 0x400,lVar11 + -0x7ff7604288,0x80);
    if (*(int *)(param_3 + 0xb8) == 0) {
      lVar11 = 0x80;
      uVar3 = *(uint *)(param_3 + 0xac) >> 0x13;
      if (uVar3 != 0) {
        uVar2 = *(uint *)(param_3 + 0xac) >> 0x10 & 7;
        if (uVar3 == 1) {
          lVar11 = (ulong)(uVar2 + 1) << 7;
        }
        else if (uVar3 == 2) {
          lVar11 = (ulong)((uVar2 >> 1) + 9) << 7;
        }
        else if (uVar3 == 3) {
          lVar11 = 0x680;
        }
        else {
          lVar11 = 0x780;
          if (uVar3 == 4) {
            lVar11 = 0x700;
          }
        }
      }
      FUN_ffffff8008270300(pbVar10 + 0x600,lVar11 + -0x7ff7603288,0x80);
      FUN_ffffff8008270300(pbVar10 + 0x700,lVar11 + -0x7ff7603a88,0x80);
      lVar11 = 0x80;
      uVar3 = *(uint *)(param_3 + 0xb0) >> 0x13;
      if (uVar3 != 0) {
        uVar2 = *(uint *)(param_3 + 0xb0) >> 0x10 & 7;
        if (uVar3 == 1) {
          lVar11 = (ulong)(uVar2 + 1) << 7;
        }
        else if (uVar3 == 2) {
          lVar11 = (ulong)((uVar2 >> 1) + 9) << 7;
        }
        else if (uVar3 == 3) {
          lVar11 = 0x680;
        }
        else {
          lVar11 = 0x780;
          if (uVar3 == 4) {
            lVar11 = 0x700;
          }
        }
      }
      FUN_ffffff8008270300(pbVar10 + 0x800,lVar11 + -0x7ff7604288,0x80);
    }
    else {
      lVar11 = 0x80;
      uVar3 = *(uint *)(param_3 + 0xac) >> 0x13;
      if (uVar3 != 0) {
        uVar2 = *(uint *)(param_3 + 0xac) >> 0x10 & 7;
        if (uVar3 == 1) {
          lVar11 = (ulong)(uVar2 + 1) << 7;
        }
        else if (uVar3 == 2) {
          lVar11 = (ulong)((uVar2 >> 1) + 9) << 7;
        }
        else if (uVar3 == 3) {
          lVar11 = 0x680;
        }
        else {
          lVar11 = 0x780;
          if (uVar3 == 4) {
            lVar11 = 0x700;
          }
        }
      }
      FUN_ffffff8008270300(pbVar10 + 0x600,lVar11 + -0x7ff7604a88,0x80);
      FUN_ffffff8008270300(pbVar10 + 0x700,lVar11 + -0x7ff7605288,0x80);
      lVar11 = 0x80;
      uVar3 = *(uint *)(param_3 + 0xb0) >> 0x13;
      if (uVar3 != 0) {
        uVar2 = *(uint *)(param_3 + 0xb0) >> 0x10 & 7;
        if (uVar3 == 1) {
          lVar11 = (ulong)(uVar2 + 1) << 7;
        }
        else if (uVar3 == 2) {
          lVar11 = (ulong)((uVar2 >> 1) + 9) << 7;
        }
        else if (uVar3 == 3) {
          lVar11 = 0x680;
        }
        else {
          lVar11 = 0x780;
          if (uVar3 == 4) {
            lVar11 = 0x700;
          }
        }
      }
      FUN_ffffff8008270300(pbVar10 + 0x800,lVar11 + -0x7ff7605a88,0x80);
    }
    lVar11 = param_1 * 0xdb0 + param_2 * 0x248;
    (**(code **)(lVar11 + -0x7ff7537cb8))(lVar1,4,1);
    (**(code **)(lVar11 + -0x7ff7537cb8))(lVar1,5,1);
    (**(code **)(lVar11 + -0x7ff7537cb8))(lVar1,6,1);
    (**(code **)(lVar11 + -0x7ff7537cb8))(lVar1,7,1);
    (**(code **)(lVar11 + -0x7ff7537cb8))(lVar1,8,1);
    (**(code **)(lVar11 + -0x7ff7537cb8))(lVar1,9,1);
  }
  else {
    if (iVar8 != 3) {
      return 0xffffffff;
    }
    pbVar10 = *(byte **)(lVar11 + -0x7ff7537ed0);
    if (*(int *)(param_3 + 0xb8) == 1) {
      uVar3 = FUN_ffffff80082f2958(param_1,param_2);
      if (*(uint *)(param_3 + 0xbc) == 0) {
        iVar8 = 0;
      }
      else {
        if (3 < *(uint *)(param_3 + 0xbc)) {
          pcVar4 = s_de_vsu_ed_set_para_ffffff80086db560;
          uVar6 = 0x378;
LAB_ffffff80082fa8f8:
          FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,pcVar4,uVar6);
          FUN_ffffff80080fcfec(&DAT_ffffff80087af5f0,*(undefined4 *)(param_3 + 0xbc));
          return 0xffffffff;
        }
        iVar8 = 1;
        if ((*(uint *)(param_3 + 0x6c) <= uVar3) && (*(uint *)(param_3 + 0x9c) < 0x80000)) {
          iVar8 = (*(uint *)(param_3 + 0xa0) < 0x80000) + 1;
        }
      }
    }
    else {
      iVar8 = 0;
      if (*(int *)(param_3 + 0xb8) != 0) {
        pcVar4 = s_de_vsu_ed_set_para_ffffff80086db560;
        uVar6 = 0x37c;
LAB_ffffff80082fac24:
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,pcVar4,uVar6);
        FUN_ffffff80080fcfec(&DAT_ffffff80087af608,*(undefined4 *)(param_3 + 0xb8));
        return 0xffffffff;
      }
    }
    *(int *)(pbVar10 + 0x10) = iVar8;
    lVar11 = param_1 * 0xdb0 + param_2 * 0x248;
    *pbVar10 = *pbVar10 | 1;
    (**(code **)(lVar11 + -0x7ff7537cb8))(lVar1,0,1);
    pbVar10[0x20] = 1;
    pbVar10[0x21] = 0xff;
    pbVar10[0x22] = 0;
    pbVar10[0x23] = 0;
    pbVar10[0x24] = 0;
    pbVar10[0x25] = 0;
    pbVar10[0x26] = 8;
    pbVar10[0x27] = 0;
    pbVar10[0x28] = 0;
    pbVar10[0x29] = 0;
    pbVar10[0x2a] = 0;
    pbVar10[0x2b] = 0;
    pbVar10[0x2c] = 0;
    pbVar10[0x2d] = 0;
    pbVar10[0x2e] = 2;
    pbVar10[0x2f] = 0;
    (**(code **)(lVar11 + -0x7ff7537cb8))(lVar1,1);
    uVar5 = 0;
    if (*(int *)(param_3 + 0x8c) != 0) {
      uVar5 = (short)*(int *)(param_3 + 0x8c) - 1;
    }
    uVar9 = 0;
    *(ushort *)(pbVar10 + 0x40) = *(ushort *)(pbVar10 + 0x40) & 0xe000 | uVar5 & 0x1fff;
    if (*(int *)(param_3 + 0x90) != 0) {
      uVar9 = (short)*(int *)(param_3 + 0x90) - 1;
    }
    *(ushort *)(pbVar10 + 0x42) = *(ushort *)(pbVar10 + 0x42) & 0xe000 | uVar9 & 0x1fff;
    *(uint *)(pbVar10 + 0x44) = (uint)*(byte *)(param_3 + 5);
    (**(code **)(param_1 * 0xdb0 + param_2 * 0x248 + -0x7ff7537cb8))(lVar1,2,1);
    uVar5 = 0;
    if (*(int *)(param_3 + 0x6c) != 0) {
      uVar5 = (short)*(int *)(param_3 + 0x6c) - 1;
    }
    uVar9 = 0;
    *(ushort *)(pbVar10 + 0x80) = *(ushort *)(pbVar10 + 0x80) & 0xe000 | uVar5 & 0x1fff;
    if (*(int *)(param_3 + 0x70) != 0) {
      uVar9 = (short)*(int *)(param_3 + 0x70) - 1;
    }
    *(ushort *)(pbVar10 + 0x82) = *(ushort *)(pbVar10 + 0x82) & 0xe000 | uVar9 & 0x1fff;
    *(int *)(pbVar10 + 0x88) = *(int *)(param_3 + 0x9c) << 1;
    *(int *)(pbVar10 + 0x8c) = *(int *)(param_3 + 0xa0) << 1;
    *(int *)(pbVar10 + 0x90) = *(int *)(param_3 + 0x94) << 1;
    *(int *)(pbVar10 + 0x98) = *(int *)(param_3 + 0x98) << 1;
    (**(code **)(param_1 * 0xdb0 + param_2 * 0x248 + -0x7ff7537cb8))(lVar1,3,1);
    uVar5 = 0;
    if (*(int *)(param_3 + 0x7c) != 0) {
      uVar5 = (short)*(int *)(param_3 + 0x7c) - 1;
    }
    uVar9 = 0;
    *(ushort *)(pbVar10 + 0xc0) = *(ushort *)(pbVar10 + 0xc0) & 0xe000 | uVar5 & 0x1fff;
    if (*(int *)(param_3 + 0x80) != 0) {
      uVar9 = (short)*(int *)(param_3 + 0x80) - 1;
    }
    *(ushort *)(pbVar10 + 0xc2) = *(ushort *)(pbVar10 + 0xc2) & 0xe000 | uVar9 & 0x1fff;
    lVar11 = 0x80;
    *(int *)(pbVar10 + 200) = *(int *)(param_3 + 0xac) << 1;
    *(int *)(pbVar10 + 0xcc) = *(int *)(param_3 + 0xb0) << 1;
    *(int *)(pbVar10 + 0xd0) = *(int *)(param_3 + 0xa4) << 1;
    *(int *)(pbVar10 + 0xd8) = *(int *)(param_3 + 0xa8) << 1;
    (**(code **)(param_1 * 0xdb0 + param_2 * 0x248 + -0x7ff7537cb8))(lVar1,4,1);
    uVar3 = *(uint *)(param_3 + 0x9c) >> 0x13;
    if (uVar3 != 0) {
      uVar2 = *(uint *)(param_3 + 0x9c) >> 0x10 & 7;
      if (uVar3 == 1) {
        lVar11 = (ulong)(uVar2 + 1) << 7;
      }
      else if (uVar3 == 2) {
        lVar11 = (ulong)((uVar2 >> 1) + 9) << 7;
      }
      else if (uVar3 == 3) {
        lVar11 = 0x680;
      }
      else {
        lVar11 = 0x780;
        if (uVar3 == 4) {
          lVar11 = 0x700;
        }
      }
    }
    FUN_ffffff8008270300(pbVar10 + 0x200,lVar11 + -0x7ff7603288,0x80);
    FUN_ffffff8008270300(pbVar10 + 0x300,lVar11 + -0x7ff7603a88,0x80);
    lVar11 = 0x80;
    uVar3 = *(uint *)(param_3 + 0xa0) >> 0x13;
    if (uVar3 != 0) {
      uVar2 = *(uint *)(param_3 + 0xa0) >> 0x10 & 7;
      if (uVar3 == 1) {
        lVar11 = (ulong)(uVar2 + 1) << 7;
      }
      else if (uVar3 == 2) {
        lVar11 = (ulong)((uVar2 >> 1) + 9) << 7;
      }
      else if (uVar3 == 3) {
        lVar11 = 0x680;
      }
      else {
        lVar11 = 0x780;
        if (uVar3 == 4) {
          lVar11 = 0x700;
        }
      }
    }
    FUN_ffffff8008270300(pbVar10 + 0x400,lVar11 + -0x7ff7604288,0x80);
    if (*(int *)(param_3 + 0xb8) == 0) {
      lVar11 = 0x80;
      uVar3 = *(uint *)(param_3 + 0xac) >> 0x13;
      if (uVar3 != 0) {
        uVar2 = *(uint *)(param_3 + 0xac) >> 0x10 & 7;
        if (uVar3 == 1) {
          lVar11 = (ulong)(uVar2 + 1) << 7;
        }
        else if (uVar3 == 2) {
          lVar11 = (ulong)((uVar2 >> 1) + 9) << 7;
        }
        else if (uVar3 == 3) {
          lVar11 = 0x680;
        }
        else {
          lVar11 = 0x780;
          if (uVar3 == 4) {
            lVar11 = 0x700;
          }
        }
      }
      FUN_ffffff8008270300(pbVar10 + 0x600,lVar11 + -0x7ff7603288,0x80);
      FUN_ffffff8008270300(pbVar10 + 0x700,lVar11 + -0x7ff7603a88,0x80);
      lVar11 = 0x80;
      uVar3 = *(uint *)(param_3 + 0xb0) >> 0x13;
      if (uVar3 != 0) {
        uVar2 = *(uint *)(param_3 + 0xb0) >> 0x10 & 7;
        if (uVar3 == 1) {
          lVar11 = (ulong)(uVar2 + 1) << 7;
        }
        else if (uVar3 == 2) {
          lVar11 = (ulong)((uVar2 >> 1) + 9) << 7;
        }
        else if (uVar3 == 3) {
          lVar11 = 0x680;
        }
        else {
          lVar11 = 0x780;
          if (uVar3 == 4) {
            lVar11 = 0x700;
          }
        }
      }
      FUN_ffffff8008270300(pbVar10 + 0x800,lVar11 + -0x7ff7604288,0x80);
    }
    else {
      lVar11 = 0x80;
      uVar3 = *(uint *)(param_3 + 0xac) >> 0x13;
      if (uVar3 != 0) {
        uVar2 = *(uint *)(param_3 + 0xac) >> 0x10 & 7;
        if (uVar3 == 1) {
          lVar11 = (ulong)(uVar2 + 1) << 7;
        }
        else if (uVar3 == 2) {
          lVar11 = (ulong)((uVar2 >> 1) + 9) << 7;
        }
        else if (uVar3 == 3) {
          lVar11 = 0x680;
        }
        else {
          lVar11 = 0x780;
          if (uVar3 == 4) {
            lVar11 = 0x700;
          }
        }
      }
      FUN_ffffff8008270300(pbVar10 + 0x600,lVar11 + -0x7ff7604a88,0x80);
      FUN_ffffff8008270300(pbVar10 + 0x700,lVar11 + -0x7ff7605288,0x80);
      lVar11 = 0x80;
      uVar3 = *(uint *)(param_3 + 0xb0) >> 0x13;
      if (uVar3 != 0) {
        uVar2 = *(uint *)(param_3 + 0xb0) >> 0x10 & 7;
        if (uVar3 == 1) {
          lVar11 = (ulong)(uVar2 + 1) << 7;
        }
        else if (uVar3 == 2) {
          lVar11 = (ulong)((uVar2 >> 1) + 9) << 7;
        }
        else if (uVar3 == 3) {
          lVar11 = 0x680;
        }
        else {
          lVar11 = 0x780;
          if (uVar3 == 4) {
            lVar11 = 0x700;
          }
        }
      }
      FUN_ffffff8008270300(pbVar10 + 0x800,lVar11 + -0x7ff7605a88,0x80);
    }
    lVar11 = param_1 * 0xdb0 + param_2 * 0x248;
    (**(code **)(lVar11 + -0x7ff7537cb8))(lVar1,5,1);
    (**(code **)(lVar11 + -0x7ff7537cb8))(lVar1,6,1);
    (**(code **)(lVar11 + -0x7ff7537cb8))(lVar1,7,1);
    (**(code **)(lVar11 + -0x7ff7537cb8))(lVar1,8,1);
    (**(code **)(lVar11 + -0x7ff7537cb8))(lVar1,9,1);
    (**(code **)(lVar11 + -0x7ff7537cb8))(lVar1,10,1);
  }
  return 0;
}

