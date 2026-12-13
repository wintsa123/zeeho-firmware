// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0x104) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008016f10
// address: 0xffffff8008016f10
// body: available
// range: 0xffffff8008016f10-0xffffff8008016f53 inclusive
// range: 0xffffff8008016f58-0xffffff8008016f93 inclusive
// range: 0xffffff8008016f98-0xffffff8008016fab inclusive
// range: 0xffffff8008016fb0-0xffffff8008016fc3 inclusive
// range: 0xffffff8008016fc8-0xffffff800801710b inclusive
// range: 0xffffff8008017110-0xffffff8008017123 inclusive
// range: 0xffffff8008017128-0xffffff800801713b inclusive
// range: 0xffffff8008017140-0xffffff8008017153 inclusive
// range: 0xffffff8008017158-0xffffff800801716b inclusive
// range: 0xffffff8008017170-0xffffff8008017193 inclusive
// range: 0xffffff8008017198-0xffffff80080171db inclusive
// range: 0xffffff80080171e0-0xffffff8008017227 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008016f10(long param_1)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  
  FUN_ffffff8008014090();
  switch(*(undefined4 *)(param_1 + 0x104)) {
  case 1:
    *(byte *)(param_1 + 0x15b) =
         *(byte *)(param_1 + 0x15b) & 0xe0 | *(byte *)(param_1 + 0x15b) & 7 | 8;
    break;
  case 2:
    *(byte *)(param_1 + 0x15b) =
         *(byte *)(param_1 + 0x15b) & 0xe0 | *(byte *)(param_1 + 0x15b) & 7 | 0x10;
    break;
  case 3:
    *(byte *)(param_1 + 0x15b) = *(byte *)(param_1 + 0x15b) | 0x18;
    break;
  case 4:
    *(byte *)(param_1 + 0x15b) = *(byte *)(param_1 + 0x15b) & 0xe7;
    break;
  default:
    return 0xffffffea;
  }
  uVar4 = *(long *)(param_1 + 0x110) - 1;
  if (7 < uVar4) {
    return 0xffffffea;
  }
  switch(uVar4 & 0xffffffff) {
  case 0:
    *(ushort *)(param_1 + 0x15a) =
         *(ushort *)(param_1 + 0x15a) & 0xf800 | *(ushort *)(param_1 + 0x15a) & 7 | 8;
    break;
  case 1:
    *(ushort *)(param_1 + 0x15a) =
         *(ushort *)(param_1 + 0x15a) & 0xf800 | *(ushort *)(param_1 + 0x15a) & 7 | 0x18;
    break;
  case 2:
    *(ushort *)(param_1 + 0x15a) =
         *(ushort *)(param_1 + 0x15a) & 0xf800 | *(ushort *)(param_1 + 0x15a) & 7 | 0x38;
    break;
  case 3:
    *(ushort *)(param_1 + 0x15a) =
         *(ushort *)(param_1 + 0x15a) & 0xf800 | *(ushort *)(param_1 + 0x15a) & 7 | 0x78;
    break;
  case 4:
    *(ushort *)(param_1 + 0x15a) =
         *(ushort *)(param_1 + 0x15a) & 0xf800 | *(ushort *)(param_1 + 0x15a) & 7 | 0xf8;
    break;
  case 5:
    *(ushort *)(param_1 + 0x15a) =
         *(ushort *)(param_1 + 0x15a) & 0xf800 | *(ushort *)(param_1 + 0x15a) & 7 | 0x1f8;
    break;
  case 6:
    *(ushort *)(param_1 + 0x15a) =
         *(ushort *)(param_1 + 0x15a) & 0xf800 | *(ushort *)(param_1 + 0x15a) & 7 | 0x3f8;
    break;
  case 7:
    *(ushort *)(param_1 + 0x15a) = *(ushort *)(param_1 + 0x15a) | 0x7f8;
    break;
  default:
    goto switchD_ffffff8008016f50_default;
  }
  if ((*(byte *)(param_1 + 0x15b) & 0x18) == 0) {
    if ((*(undefined8 **)(param_1 + 0x1a8) == (undefined8 *)0x0) ||
       (((uint)**(undefined8 **)(param_1 + 0x1a8) >> 0x16 & 1) == 0)) {
      uVar2 = *(ushort *)(param_1 + 0x15a);
      if ((uVar2 & 0x7f8) != 0x78) {
        *(ushort *)(param_1 + 0x15a) = uVar2 & 0xf800 | uVar2 & 7 | 0x78;
      }
    }
    else {
      uVar2 = *(ushort *)(param_1 + 0x15a) & 0x7f8;
      if (uVar2 != 0x18 && uVar2 != 0x78) {
        return 0xffffffea;
      }
    }
  }
  *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(param_1 + 0x108);
  iVar3 = FUN_ffffff8008016c80(param_1);
  if (iVar3 == 0) {
    *(byte *)(param_1 + 0x15b) =
         *(byte *)(param_1 + 0x15b) & 0x80 | *(byte *)(param_1 + 0x15b) & 0x1f | 0x40;
  }
  else {
    *(byte *)(param_1 + 0x15b) =
         *(byte *)(param_1 + 0x15b) & 0x80 | *(byte *)(param_1 + 0x15b) & 0x1f | 0x20;
  }
  *(byte *)(param_1 + 0x15b) =
       *(byte *)(param_1 + 0x15b) & 0x7f | (*(byte *)(param_1 + 0xf8) & 1 ^ 1) << 7;
  puVar6 = *(undefined8 **)(param_1 + 0x1a8);
  if ((puVar6 == (undefined8 *)0x0) || (((uint)*puVar6 >> 0x16 & 1) == 0)) {
    uVar4 = 0xfffffffffffffff8;
    if ((*(byte *)(param_1 + 0x15b) & 0x18) == 0) {
      uVar4 = 0xfffffffffffffffc;
    }
    uVar7 = *(ulong *)(param_1 + 0x148);
    uVar1 = 7;
    if ((*(byte *)(param_1 + 0x15b) & 0x18) == 0) {
      uVar1 = 3;
    }
    uVar5 = (ulong)(uVar1 & (uint)uVar7);
  }
  else {
    uVar7 = *(ulong *)(param_1 + 0x148);
    uVar2 = *(ushort *)(param_1 + 0x15a) & 0x7f8;
    if (uVar2 == 0x7f8) {
      if ((uVar7 & 7) != 0) {
        return 0xffffffea;
      }
      uVar4 = 7;
LAB_ffffff8008017204:
      uVar4 = ~uVar4;
      uVar5 = 0;
    }
    else {
      uVar5 = uVar7 & 3;
      if (uVar5 == 1) {
        if (uVar2 == 8) {
          uVar4 = 0xfffffffffffffffc;
          goto LAB_ffffff80080170b8;
        }
      }
      else {
        if (uVar5 == 0) {
          uVar4 = 3;
          goto LAB_ffffff8008017204;
        }
        if (uVar5 != 2) {
          return 0xffffffea;
        }
      }
      uVar4 = 0xfffffffffffffffc;
      if (uVar2 != 0x18) {
        return 0xffffffea;
      }
    }
  }
LAB_ffffff80080170b8:
  *(ulong *)(param_1 + 0x148) = uVar7 & uVar4;
  uVar2 = *(ushort *)(param_1 + 0x15a);
  *(ushort *)(param_1 + 0x15a) =
       uVar2 & 0xf800 | uVar2 & 7 | (ushort)(((uVar2 >> 3 & 0xff) << uVar5 & 0xff) << 3);
  if ((uVar2 & 0x6000) != 0x2000 || puVar6 == (undefined8 *)0x0) {
    return 0;
  }
switchD_ffffff8008016f50_default:
  return 0xffffffea;
}

