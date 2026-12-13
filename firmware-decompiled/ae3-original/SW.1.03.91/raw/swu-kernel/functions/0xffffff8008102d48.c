// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008102d48
// address: 0xffffff8008102d48
// body: available
// range: 0xffffff8008102d48-0xffffff8008102dbb inclusive
// range: 0xffffff8008102dc0-0xffffff8008102e87 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008102d48(long param_1,uint param_2)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  uint uVar5;
  undefined4 local_28 [2];
  undefined8 local_20;
  code *pcStack_18;
  undefined8 ****local_10;
  undefined8 ****local_8;
  
  FUN_ffffff8008014090();
  uVar4 = (ulong)(param_2 | 0x11200);
  uVar5 = param_2 & 0xffbfffbf | 0x11200;
LAB_ffffff8008102d94:
  do {
    uVar2 = (**(code **)(param_1 + 0x20))(uVar5,*(undefined8 *)(param_1 + 0x18));
    if (uVar2 != 0) {
      return uVar2;
    }
    uVar3 = FUN_ffffff8008683c10(param_1);
    if (*(int *)(param_1 + 8) == 0) {
      if (uVar5 != (uint)uVar4) {
        FUN_ffffff8008684008(param_1,uVar3);
        uVar5 = (uint)uVar4;
        goto LAB_ffffff8008102d94;
      }
    }
    else {
      iVar1 = *(int *)(param_1 + 8) + -1;
      *(int *)(param_1 + 8) = iVar1;
      uVar4 = *(ulong *)(*(long *)(param_1 + 0x10) + (long)iVar1 * 8);
      if (-1 < iVar1) {
        FUN_ffffff8008684008(param_1,uVar3);
        DataMemoryBarrier(2,2);
        return uVar4;
      }
      FUN_ffffff8008102d30();
    }
    if ((param_2 & 0x400000) == 0) {
      FUN_ffffff8008684008(param_1,uVar3);
      return 0;
    }
    local_20 = sp_el0;
    local_28[0] = 0;
    pcStack_18 = FUN_ffffff800806e278;
    local_10 = &local_10;
    local_8 = &local_10;
    FUN_ffffff800806dc18(param_1 + 0x30,local_28,2);
    FUN_ffffff8008684008(param_1,uVar3);
    FUN_ffffff800867f558(0x4e2);
    FUN_ffffff800806dd70(param_1 + 0x30,local_28);
    uVar5 = (uint)uVar4;
  } while( true );
}

