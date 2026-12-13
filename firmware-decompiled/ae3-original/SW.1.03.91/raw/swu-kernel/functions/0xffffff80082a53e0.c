// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff80082a53e0
// address: 0xffffff80082a53e0
// body: available
// range: 0xffffff80082a53e0-0xffffff80082a544b inclusive
// range: 0xffffff80082a5450-0xffffff80082a5503 inclusive
// range: 0xffffff80082a5508-0xffffff80082a552b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082a53e0(undefined8 param_1,int param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  uint local_c;
  uint local_8;
  int iStack_4;
  
  uVar1 = (uint)param_3 & 0xff;
  uVar6 = param_3 >> 8 & 0xffffff;
  uVar5 = (uint)uVar6;
  FUN_ffffff8008014090();
  plVar3 = (long *)FUN_ffffff800829e288(param_1);
  iVar2 = FUN_ffffff80082a4410
                    (param_2 - *(int *)(plVar3[2] + 0xc),uVar1,&local_c,&local_8,&iStack_4);
  if (iVar2 < 0) {
    return 0;
  }
  switch(uVar1) {
  case 1:
    uVar5 = 0;
    break;
  default:
    return 0xffffffea;
  case 3:
    uVar5 = 2;
    break;
  case 5:
    uVar5 = 1;
    break;
  case 9:
    if (0x1e < uVar5 - 10) {
      return 0xffffffea;
    }
    uVar5 = (int)(uVar6 / 10) - 1;
    break;
  case 0xb:
    uVar5 = (uint)(uVar5 == 0);
    break;
  case 0xf:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
    break;
  }
  uVar4 = FUN_ffffff8008683c10(plVar3 + 0xd);
  DataSynchronizationBarrier(3,1,0);
  DataSynchronizationBarrier(3,2,0);
  *(uint *)(*plVar3 + (ulong)local_c) =
       uVar5 << (ulong)(local_8 & 0x1f) |
       *(uint *)(*plVar3 + (ulong)local_c) & (iStack_4 << (ulong)(local_8 & 0x1f) ^ 0xffffffffU);
  FUN_ffffff8008684008(plVar3 + 0xd,uVar4);
  return 0;
}

