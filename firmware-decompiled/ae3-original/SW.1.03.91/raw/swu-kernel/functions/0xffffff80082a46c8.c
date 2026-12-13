// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80082a46c8
// address: 0xffffff80082a46c8
// body: available
// range: 0xffffff80082a46c8-0xffffff80082a482b inclusive
// range: 0xffffff80082a4830-0xffffff80082a483b inclusive
// range: 0xffffff80082a4840-0xffffff80082a4857 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082a46c8(long param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  undefined8 uVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  
  FUN_ffffff8008014090();
  plVar8 = *(long **)(param_1 + 0x30);
  uVar3 = (ushort)*(ulong *)(param_1 + 8);
  uVar2 = (uVar3 & 7) << 2;
  iVar1 = *(int *)(*(long *)(plVar8[2] + 0x28) + (*(ulong *)(param_1 + 8) >> 5) * 4);
  switch(param_2) {
  case 1:
    uVar9 = 0;
    break;
  case 2:
    uVar4 = FUN_ffffff8008683c10(plVar8 + 0xd);
    uVar9 = 1 << (ulong)uVar2;
    goto LAB_ffffff80082a4808;
  case 3:
    uVar9 = 4 << (ulong)uVar2;
    break;
  case 4:
    iVar6 = 2;
    goto LAB_ffffff80082a4764;
  default:
    return 0xffffffea;
  case 8:
    iVar6 = 3;
LAB_ffffff80082a4764:
    uVar9 = iVar6 << (ulong)uVar2;
    uVar4 = FUN_ffffff8008683c10(plVar8 + 0xd);
    lVar7 = *(long *)(param_1 + 0x10);
    *(code **)(lVar7 + 0x60) = FUN_ffffff8008080a68;
    *(undefined8 *)(lVar7 + 0x160) = 0;
    *(undefined **)(param_1 + 0x18) = &DAT_ffffff80089f2020;
    goto LAB_ffffff80082a4798;
  }
  uVar4 = FUN_ffffff8008683c10(plVar8 + 0xd);
LAB_ffffff80082a4808:
  lVar7 = *(long *)(param_1 + 0x10);
  *(code **)(lVar7 + 0x60) = FUN_ffffff80080808c0;
  *(undefined8 *)(lVar7 + 0x160) = 0;
  *(undefined **)(param_1 + 0x18) = &DAT_ffffff80089f1f10;
LAB_ffffff80082a4798:
  uVar5 = (ulong)((uVar3 >> 3 & 3) * 4 + ((uVar3 >> 5 & 0xff) + iVar1 + 0x10) * 0x20);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*plVar8 + uVar5) =
       *(uint *)(*plVar8 + uVar5) & (0xf << (ulong)uVar2 ^ 0xffffffffU) | uVar9;
  FUN_ffffff8008684008(plVar8 + 0xd,uVar4);
  return 0;
}

