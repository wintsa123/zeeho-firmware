// 功能：功能未能确认；可见将 10 写入 param_1 偏移 5 处的操作。
// rea decompile_all
// name: FUN_ffffff80085d81f0
// address: 0xffffff80085d81f0
// body: available
// range: 0xffffff80085d81f0-0xffffff80085d82c3 inclusive
// range: 0xffffff80085d82c8-0xffffff80085d831b inclusive
// range: 0xffffff80085d8320-0xffffff80085d837f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085d81f0(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  byte bVar2;
  ushort uVar3;
  
  FUN_ffffff8008014090();
  uVar1 = *(undefined8 *)(param_2 + 0xc);
  *param_1 = *(undefined8 *)(param_2 + 10);
  param_1[1] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  param_1[2] = *(undefined8 *)(param_2 + 0xe);
  param_1[3] = uVar1;
  bVar2 = *(byte *)((long)param_2 + 0xe);
  if (bVar2 == 0x2f) {
    uVar3 = (ushort)(((uint)param_2[0x13] >> 0x18) << 8) |
            (ushort)((uint)param_2[0x13] >> 0x10) & 0xff;
LAB_ffffff80085d8250:
    *(ushort *)(param_1 + 4) = uVar3;
    *(undefined2 *)((long)param_1 + 0x22) = 0xffff;
    bVar2 = *(byte *)((long)param_2 + 0xe);
  }
  else {
    if (bVar2 < 0x30) {
      if ((bVar2 == 6) || (bVar2 == 0x11)) goto LAB_ffffff80085d8358;
      if (bVar2 != 1) goto LAB_ffffff80085d824c;
    }
    else {
      if ((bVar2 == 0x84) || (bVar2 == 0x88)) {
LAB_ffffff80085d8358:
        uVar3 = *(ushort *)(param_2 + 0x13);
        goto LAB_ffffff80085d8250;
      }
      if (bVar2 != 0x3a) {
LAB_ffffff80085d824c:
        uVar3 = 0;
        goto LAB_ffffff80085d8250;
      }
    }
    bVar2 = *(byte *)((long)param_2 + 0x4d);
    *(undefined2 *)((long)param_1 + 0x22) = 0xffff;
    *(ushort *)(param_1 + 4) = (ushort)bVar2 << 8;
    bVar2 = *(byte *)((long)param_2 + 0xe);
  }
  if (bVar2 == 0x2f) {
    uVar3 = (ushort)param_2[0x13] & 0xff | (ushort)(((param_2[0x13] & 0xff00ff00) >> 8 & 0xff) << 8)
    ;
    goto LAB_ffffff80085d8288;
  }
  if (bVar2 < 0x2f) {
    if ((bVar2 != 6) && (bVar2 != 0x11)) {
      if (bVar2 != 1) {
LAB_ffffff80085d8338:
        uVar3 = 0;
        goto LAB_ffffff80085d8288;
      }
      goto LAB_ffffff80085d8280;
    }
  }
  else if (bVar2 != 0x84) {
    if (bVar2 < 0x85) {
      if (bVar2 != 0x3a) {
        uVar3 = 0;
        goto LAB_ffffff80085d8288;
      }
    }
    else if (bVar2 != 0x87) {
      if (bVar2 != 0x88) goto LAB_ffffff80085d8338;
      goto LAB_ffffff80085d8368;
    }
LAB_ffffff80085d8280:
    uVar3 = (ushort)*(byte *)(param_2 + 0x13) << 8;
    goto LAB_ffffff80085d8288;
  }
LAB_ffffff80085d8368:
  uVar3 = *(ushort *)((long)param_2 + 0x4e);
LAB_ffffff80085d8288:
  *(ushort *)((long)param_1 + 0x24) = uVar3;
  *(undefined2 *)((long)param_1 + 0x26) = 0xffff;
  *(undefined1 *)((long)param_1 + 0x2a) = 0x80;
  *(undefined2 *)(param_1 + 5) = 10;
  *(undefined1 *)((long)param_1 + 0x2b) = 0x80;
  *(undefined1 *)((long)param_1 + 0x2c) = *(undefined1 *)((long)param_2 + 0xe);
  *(undefined4 *)(param_1 + 6) = *param_2;
  return;
}

