// 功能：功能未能确认；可见将 0x1000 写入 param_1 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_ffffff80080ed478
// address: 0xffffff80080ed478
// body: available
// range: 0xffffff80080ed478-0xffffff80080ed6a7 inclusive
// range: 0xffffff80080ed7e4-0xffffff80080ed843 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080ed478(long param_1,long *param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long local_28 [5];
  
  uVar4 = param_2[0x1e];
  if ((uVar4 & 3) == 0) {
    lVar9 = 0;
    lVar11 = 0;
  }
  else {
    lVar9 = FUN_ffffff80080a3b20();
    uVar4 = param_2[0x1e];
    lVar11 = (lVar9 + param_2[0x19]) - param_2[0x16];
    lVar9 = (lVar9 + param_2[0x19]) - param_2[0x17];
  }
  uVar3 = (uint)uVar4;
  if ((uVar3 >> 3 & 1) == 0) {
    if (*(code **)(param_2[0xf] + 0xd8) == (code *)0x0) {
      local_28[0] = param_2[0x12] + param_2[0x13];
    }
    else {
      local_28[0] = (**(code **)(param_2[0xf] + 0xd8))(param_2);
    }
    uVar7 = 1;
    if ((uVar4 & 1) != 0) {
      uVar7 = 2;
      local_28[1] = lVar11 + param_2[0x43];
    }
    if ((uVar3 >> 1 & 1) != 0) {
      iVar5 = (int)uVar7;
      uVar7 = (ulong)(iVar5 + 1);
      local_28[iVar5] = lVar9 + param_2[0x44];
    }
    if ((uVar3 >> 2 & 1) != 0) {
      iVar5 = (int)uVar7;
      lVar9 = param_2[0x6f];
      if (param_2[0x4c] != 0) {
        lVar9 = *(long *)(param_2[0x4c] + 0x378);
      }
      uVar7 = (ulong)(iVar5 + 1);
      local_28[iVar5] = lVar9;
    }
    uVar7 = uVar7 << 3;
    plVar12 = local_28;
    do {
      uVar4 = *(ulong *)(param_1 + 0x18);
      if (uVar7 < *(ulong *)(param_1 + 0x18)) {
        uVar4 = uVar7;
      }
      uVar7 = uVar7 - uVar4;
      FUN_ffffff8008270300(*(undefined8 *)(param_1 + 0x20),plVar12,uVar4);
      lVar9 = *(long *)(param_1 + 0x18) - uVar4;
      *(long *)(param_1 + 0x18) = lVar9;
      *(ulong *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + uVar4;
      if (lVar9 == 0) {
        uVar3 = *(int *)(param_1 + 0x28) + 1;
        *(uint *)(param_1 + 0x28) = uVar3;
        uVar3 = *(int *)(*(long *)(param_1 + 8) + 0x18) - 1U & uVar3;
        *(uint *)(param_1 + 0x28) = uVar3;
        uVar2 = *(undefined8 *)(*(long *)(param_1 + 8) + (long)(int)uVar3 * 8 + 0xf0);
        *(undefined8 *)(param_1 + 0x18) = 0x1000;
        *(undefined8 *)(param_1 + 0x20) = uVar2;
      }
      plVar12 = (long *)((long)plVar12 + uVar4);
    } while (uVar7 != 0);
  }
  else {
    plVar12 = (long *)param_2[0xe];
    local_28[0] = (long)((int)plVar12[0xc] + 1);
    if ((uVar4 & 1) == 0) {
      uVar7 = 2;
      iVar5 = 1;
    }
    else {
      uVar7 = 3;
      iVar5 = 2;
      local_28[1] = lVar11;
    }
    if ((uVar3 >> 1 & 1) != 0) {
      lVar11 = (long)iVar5;
      iVar5 = (int)uVar7;
      uVar7 = (ulong)(iVar5 + 1);
      local_28[lVar11] = lVar9;
    }
    if ((param_2 != plVar12) && ((int)plVar12[0x11] == 1)) {
      (**(code **)(plVar12[0xf] + 0xa0))(plVar12);
    }
    if (*(code **)(plVar12[0xf] + 0xd8) == (code *)0x0) {
      lVar9 = plVar12[0x12] + plVar12[0x13];
    }
    else {
      lVar9 = (**(code **)(plVar12[0xf] + 0xd8))(plVar12);
    }
    local_28[iVar5] = lVar9;
    if ((uVar3 >> 2 & 1) != 0) {
      lVar9 = plVar12[0x6f];
      if (plVar12[0x4c] != 0) {
        lVar9 = *(long *)(plVar12[0x4c] + 0x378);
      }
      iVar6 = (int)uVar7;
      uVar7 = (ulong)(iVar5 + 2);
      local_28[iVar6] = lVar9;
    }
    uVar7 = uVar7 << 3;
    plVar10 = local_28;
    do {
      uVar8 = *(ulong *)(param_1 + 0x18);
      if (uVar7 < *(ulong *)(param_1 + 0x18)) {
        uVar8 = uVar7;
      }
      uVar7 = uVar7 - uVar8;
      FUN_ffffff8008270300(*(undefined8 *)(param_1 + 0x20),plVar10,uVar8);
      lVar9 = *(long *)(param_1 + 0x18) - uVar8;
      *(long *)(param_1 + 0x18) = lVar9;
      *(ulong *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + uVar8;
      if (lVar9 == 0) {
        uVar3 = *(int *)(param_1 + 0x28) + 1;
        *(uint *)(param_1 + 0x28) = uVar3;
        uVar3 = *(int *)(*(long *)(param_1 + 8) + 0x18) - 1U & uVar3;
        *(uint *)(param_1 + 0x28) = uVar3;
        uVar2 = *(undefined8 *)(*(long *)(param_1 + 8) + (long)(int)uVar3 * 8 + 0xf0);
        *(undefined8 *)(param_1 + 0x18) = 0x1000;
        *(undefined8 *)(param_1 + 0x20) = uVar2;
      }
      plVar10 = (long *)((long)plVar10 + uVar8);
    } while (uVar7 != 0);
    plVar12 = plVar12 + 4;
    plVar10 = (long *)*plVar12;
    if (plVar12 != plVar10) {
      uVar7 = 0x10;
      if ((uVar4 & 4) == 0) {
        uVar7 = 8;
      }
      do {
        plVar13 = plVar10 + -2;
        if ((param_2 != plVar13) && ((int)plVar10[0xf] == 1)) {
          (**(code **)(plVar10[0xd] + 0xa0))(plVar13);
        }
        if (*(code **)(plVar10[0xd] + 0xd8) == (code *)0x0) {
          local_28[0] = plVar10[0x10] + plVar10[0x11];
        }
        else {
          local_28[0] = (**(code **)(plVar10[0xd] + 0xd8))(plVar13);
        }
        if ((uVar4 & 4) != 0) {
          local_28[1] = plVar10[0x6d];
          if (plVar10[0x4a] != 0) {
            local_28[1] = *(long *)(plVar10[0x4a] + 0x378);
          }
        }
        uVar8 = uVar7;
        plVar13 = local_28;
        do {
          uVar1 = *(ulong *)(param_1 + 0x18);
          if (uVar8 < *(ulong *)(param_1 + 0x18)) {
            uVar1 = uVar8;
          }
          uVar8 = uVar8 - uVar1;
          FUN_ffffff8008270300(*(undefined8 *)(param_1 + 0x20),plVar13,uVar1);
          lVar9 = *(long *)(param_1 + 0x18) - uVar1;
          *(long *)(param_1 + 0x18) = lVar9;
          *(ulong *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + uVar1;
          if (lVar9 == 0) {
            uVar3 = *(int *)(param_1 + 0x28) + 1;
            *(uint *)(param_1 + 0x28) = uVar3;
            uVar3 = *(int *)(*(long *)(param_1 + 8) + 0x18) - 1U & uVar3;
            *(uint *)(param_1 + 0x28) = uVar3;
            uVar2 = *(undefined8 *)(*(long *)(param_1 + 8) + (long)(int)uVar3 * 8 + 0xf0);
            *(undefined8 *)(param_1 + 0x18) = 0x1000;
            *(undefined8 *)(param_1 + 0x20) = uVar2;
          }
          plVar13 = (long *)((long)plVar13 + uVar1);
        } while (uVar8 != 0);
        plVar10 = (long *)*plVar10;
      } while (plVar12 != plVar10);
      return;
    }
  }
  return;
}

