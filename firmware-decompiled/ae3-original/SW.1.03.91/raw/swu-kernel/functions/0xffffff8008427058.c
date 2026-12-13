// 功能：功能未能确认；可见将 param_2 写入 lVar5 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff8008427058
// address: 0xffffff8008427058
// body: available
// range: 0xffffff8008427058-0xffffff80084270ab inclusive
// range: 0xffffff80084270b0-0xffffff800842719b inclusive
// range: 0xffffff80084271a0-0xffffff8008427257 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008427058(long param_1,uint param_2,uint param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  if (param_2 == 0) {
    return 0;
  }
  if (*(long *)(param_1 + 0x140) != 0) {
    uVar4 = 0;
    if (param_2 != *(uint *)(*(long *)(param_1 + 0x140) + 4)) {
      uVar4 = 0xffffffea;
    }
    return uVar4;
  }
  lVar5 = FUN_ffffff8008150d68((ulong)param_2 * 0x40 + 0x20,0x24080c0);
  if (lVar5 == 0) {
LAB_ffffff800842718c:
    FUN_ffffff8008151e68(lVar5);
    uVar4 = 0xfffffff4;
  }
  else {
    *(uint *)(lVar5 + 4) = param_2;
    *(uint *)(lVar5 + 0xc) = param_3;
    FUN_ffffff8008424e38(param_1,0x2f,0,param_2 - 1,0,0);
    FUN_ffffff8008424e38(param_1,0x39,0,0xffff,0,0);
    if ((param_3 & 3) != 0) {
      *(ulong *)(param_1 + 0x28) = *(ulong *)(param_1 + 0x28) | 2;
      *(ulong *)(param_1 + 0x58) = *(ulong *)(param_1 + 0x58) | 0x400;
      FUN_ffffff8008426690(param_1,0,0x35);
      FUN_ffffff8008426690(param_1,1,0x36);
      FUN_ffffff8008426690(param_1,0x18,0x3a);
    }
    if ((param_3 & 1) != 0) {
      uVar6 = *(ulong *)(param_1 + 0x58);
      if (param_2 < 3) {
        *(ulong *)(param_1 + 0x58) = uVar6 | 0x2020;
      }
      else if (param_2 == 3) {
        *(ulong *)(param_1 + 0x58) = uVar6 | 0x6020;
      }
      else if (param_2 == 4) {
        *(ulong *)(param_1 + 0x58) = uVar6 | 0xe020;
      }
      else {
        *(ulong *)(param_1 + 0x58) = uVar6 | 0xe120;
      }
      *(ulong *)(param_1 + 0x20) = *(ulong *)(param_1 + 0x20) | 1;
    }
    if ((param_3 >> 1 & 1) != 0) {
      *(ulong *)(param_1 + 0x20) = *(ulong *)(param_1 + 0x20) | 2;
    }
    if ((param_3 >> 4 & 1) != 0) {
      *(ulong *)(param_1 + 0x20) = *(ulong *)(param_1 + 0x20) | 8;
    }
    if ((param_3 >> 3 & 1) != 0) {
      lVar7 = FUN_ffffff8008150d68((ulong)(param_2 * param_2) << 2,0x24080c0);
      *(long *)(lVar5 + 0x18) = lVar7;
      if (lVar7 == 0) goto LAB_ffffff800842718c;
    }
    uVar6 = 0;
    do {
      uVar2 = uVar6 << 6;
      uVar3 = uVar6 >> 0x1f;
      uVar1 = (int)uVar6 + 1;
      uVar6 = (ulong)uVar1;
      *(undefined4 *)(lVar5 + (-uVar3 & 0xffffffc000000000 | uVar2) + 0x44) = 0xffffffff;
    } while (param_2 != uVar1);
    uVar4 = 0;
    *(long *)(param_1 + 0x140) = lVar5;
    *(undefined4 *)(lVar5 + 0x10) = 1;
  }
  return uVar4;
}

