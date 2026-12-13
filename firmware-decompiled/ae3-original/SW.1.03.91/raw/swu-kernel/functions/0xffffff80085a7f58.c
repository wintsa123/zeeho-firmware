// 功能：功能未能确认；函数体调用了 FUN_ffffff80085a75c0。
// rea decompile_all
// name: FUN_ffffff80085a7f58
// address: 0xffffff80085a7f58
// body: available
// range: 0xffffff80085a7f58-0xffffff80085a7fcb inclusive
// range: 0xffffff80085a7fd0-0xffffff80085a805b inclusive
// range: 0xffffff80085a8060-0xffffff80085a8177 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085a7f58(byte *param_1,long param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined8 uVar3;
  undefined2 *puVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  uVar2 = *(ushort *)(param_2 + 0x244);
  if (uVar2 == 0x301) {
    *(undefined2 *)param_1 = *(undefined2 *)(param_2 + 0x24e);
    param_1[2] = *(byte *)(param_2 + 0x250);
    *(undefined2 *)(param_1 + 5) = *(undefined2 *)(param_2 + 0x251);
    bVar1 = *(byte *)(param_2 + 0x253);
    param_1[3] = 0xff;
    param_1[4] = 0xfe;
    *param_1 = *param_1 ^ 2;
    param_1[7] = bVar1;
    return 0;
  }
  if (0x301 < uVar2) {
    if (uVar2 == 0x308) {
      if ((*(uint *)(param_2 + 0x234) >> 3 & 1) == 0) {
        return 0xffffffff;
      }
    }
    else {
      if (uVar2 < 0x309) {
        if (uVar2 != 0x306) {
          return 0xffffffff;
        }
        goto LAB_ffffff80085a8100;
      }
      if (uVar2 != 0x30a) {
        if (uVar2 != 0x339) {
          return 0xffffffff;
        }
        if (*(char *)(param_2 + 0x26f) != '\b') {
          return 0xffffffff;
        }
        goto LAB_ffffff80085a8040;
      }
    }
    uVar3 = FUN_ffffff80085a75c0(param_1,**(undefined4 **)(param_2 + 0x318));
    return uVar3;
  }
  if (uVar2 == 7) {
    if (*(char *)(param_2 + 0x26f) == '\x01') {
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0;
      param_1[0] = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[7] = **(byte **)(param_2 + 0x318);
      return 0;
    }
    return 0xffffffff;
  }
  if (7 < uVar2) {
    if (uVar2 != 0x18) {
      if (uVar2 != 0x20) {
        return 0xffffffff;
      }
      if (*(char *)(param_2 + 0x26f) == '\x14') {
        uVar3 = *(undefined8 *)(*(long *)(param_2 + 0x318) + 0xc);
        *(undefined8 *)param_1 = uVar3;
        *param_1 = (byte)uVar3 | 2;
        return 0;
      }
      return 0xffffffff;
    }
    if (*(char *)(param_2 + 0x26f) != '\x10') {
      return 0xffffffff;
    }
LAB_ffffff80085a8040:
    uVar3 = **(undefined8 **)(param_2 + 0x318);
    *(undefined8 *)param_1 = uVar3;
    *param_1 = (byte)uVar3 ^ 2;
    return 0;
  }
  if (uVar2 != 1) {
    return 0xffffffff;
  }
LAB_ffffff80085a8100:
  if (*(char *)(param_2 + 0x26f) != '\x06') {
    return 0xffffffff;
  }
  puVar4 = *(undefined2 **)(param_2 + 0x318);
  *(undefined2 *)param_1 = *puVar4;
  param_1[2] = *(byte *)(puVar4 + 1);
  lVar5 = *(long *)(param_2 + 0x318);
  *(undefined2 *)(param_1 + 5) = *(undefined2 *)(lVar5 + 3);
  param_1[7] = *(byte *)(lVar5 + 5);
  if (*(short *)(param_2 + 0x272) == 0) {
    param_1[3] = 0xff;
    param_1[4] = 0xfe;
    *param_1 = *param_1 ^ 2;
    return 0;
  }
  param_1[3] = (byte)((ushort)*(short *)(param_2 + 0x272) >> 8);
  param_1[4] = (byte)*(undefined2 *)(param_2 + 0x272);
  return 0;
}

