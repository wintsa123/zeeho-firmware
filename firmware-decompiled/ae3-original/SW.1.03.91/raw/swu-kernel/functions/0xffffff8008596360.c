// 功能：功能未能确认；函数体调用了 FUN_ffffff80080940d0、FUN_ffffff8008092968。
// rea decompile_all
// name: FUN_ffffff8008596360
// address: 0xffffff8008596360
// body: available
// range: 0xffffff8008596360-0xffffff8008596493 inclusive
// range: 0xffffff8008596498-0xffffff8008596573 inclusive
// range: 0xffffff8008596578-0xffffff8008596587 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008596360(long *param_1)

{
  long *plVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  lVar7 = *param_1;
  lVar6 = *(long *)(lVar7 + 0x1200);
  *(long **)(lVar6 + 8) = param_1 + 0x15;
  param_1[0x15] = lVar6;
  param_1[0x16] = lVar7 + 0x1200;
  *(long **)(lVar7 + 0x1200) = param_1 + 0x15;
  uVar3 = *(ushort *)((long)param_1 + 0xd2);
  uVar4 = (uint)uVar3 ^ *(uint *)(param_1 + 0x19);
  if (uVar3 == 2) {
    uVar2 = (int)param_1[8] + *(int *)((long)param_1 + 0xd4);
    uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
    uVar4 = uVar4 ^ (uVar2 >> 0x10 | uVar2 << 0x10);
  }
  else if (uVar3 == 10) {
    uVar2 = *(uint *)(param_1 + 9) ^ *(uint *)((long)param_1 + 0x4c) ^
            *(uint *)((long)param_1 + 0xdc) ^ *(uint *)(param_1 + 0x1c);
    uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
    uVar4 = uVar4 ^ (uVar2 >> 0x10 | uVar2 << 0x10);
  }
  uVar5 = (ulong)((uVar4 ^ uVar4 >> 0x10) & *(uint *)(lVar7 + 0x1228));
  plVar1 = (long *)(*(long *)(lVar7 + 0x1210) + uVar5 * 8);
  lVar6 = *(long *)(*(long *)(lVar7 + 0x1210) + uVar5 * 8);
  param_1[1] = lVar6;
  param_1[2] = (long)plVar1;
  *plVar1 = (long)(param_1 + 1);
  if (lVar6 != 0) {
    *(long **)(lVar6 + 8) = param_1 + 1;
  }
  uVar3 = *(ushort *)((long)param_1 + 0xd2);
  uVar4 = (uint)uVar3;
  if (uVar3 == 2) {
    uVar4 = (int)param_1[8] + *(int *)((long)param_1 + 0xd4);
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    uVar4 = (uVar4 >> 0x10 | uVar4 << 0x10) ^ 2;
  }
  else if (uVar3 == 10) {
    uVar4 = *(uint *)(param_1 + 9) ^ *(uint *)((long)param_1 + 0x4c) ^
            *(uint *)((long)param_1 + 0xdc) ^ *(uint *)(param_1 + 0x1c);
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    uVar4 = (uVar4 >> 0x10 | uVar4 << 0x10) ^ 10;
  }
  uVar5 = (ulong)((uVar4 ^ uVar4 >> 0x10) & *(uint *)(lVar7 + 0x1228));
  plVar1 = (long *)(*(long *)(lVar7 + 0x1218) + uVar5 * 8);
  lVar6 = *(long *)(*(long *)(lVar7 + 0x1218) + uVar5 * 8);
  param_1[3] = lVar6;
  param_1[4] = (long)plVar1;
  *plVar1 = (long)(param_1 + 3);
  if (lVar6 != 0) {
    *(long **)(lVar6 + 8) = param_1 + 3;
  }
  if (*(uint *)(param_1 + 10) != 0) {
    uVar4 = (uint)*(byte *)((long)param_1 + 0x54) ^ *(uint *)(param_1 + 10);
    if (*(short *)((long)param_1 + 0xd2) == 2) {
      uVar2 = (*(uint *)(param_1 + 8) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 8) & 0xff00ff) << 8;
      uVar4 = uVar4 ^ (uVar2 >> 0x10 | uVar2 << 0x10);
    }
    else if (*(short *)((long)param_1 + 0xd2) == 10) {
      uVar2 = *(uint *)(param_1 + 9) ^ *(uint *)((long)param_1 + 0x4c);
      uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
      uVar4 = uVar4 ^ (uVar2 >> 0x10 | uVar2 << 0x10);
    }
    uVar5 = (ulong)((uVar4 >> 0x14 ^ uVar4 >> 10 ^ uVar4) & *(uint *)(lVar7 + 0x1228));
    plVar1 = (long *)(*(long *)(lVar7 + 0x1220) + uVar5 * 8);
    lVar6 = *(long *)(*(long *)(lVar7 + 0x1220) + uVar5 * 8);
    param_1[5] = lVar6;
    param_1[6] = (long)plVar1;
    *plVar1 = (long)(param_1 + 5);
    if (lVar6 != 0) {
      *(long **)(lVar6 + 8) = param_1 + 5;
    }
  }
  FUN_ffffff80080940d0(param_1 + 0x44,1000000000,0,1);
  if (*(uint *)((long)param_1 + 0x1b4) != 0) {
    FUN_ffffff8008092968
              (param_1 + 0x38,DAT_ffffff80089b6a80 + (ulong)*(uint *)((long)param_1 + 0x1b4));
  }
  *(int *)(lVar7 + 0x122c) = *(int *)(lVar7 + 0x122c) + 1;
  FUN_ffffff8008595e30(lVar7,param_1[1] != 0);
  return;
}

