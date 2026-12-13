// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1d0 处的操作。
// rea decompile_all
// name: FUN_ffffff800839c4e0
// address: 0xffffff800839c4e0
// body: available
// range: 0xffffff800839c4e0-0xffffff800839c63b inclusive
// range: 0xffffff800839c640-0xffffff800839c647 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800839c4e0(long param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  
  FUN_ffffff8008014090();
  puVar2 = (undefined8 *)FUN_ffffff80083798c8(param_1,0x28,0x24080c0);
  *(undefined8 **)(param_1 + 0x1d0) = puVar2;
  if (puVar2 == (undefined8 *)0x0) {
    uVar5 = 0xfffffff4;
  }
  else {
    uVar3 = FUN_ffffff80082a0188(param_1);
    puVar6 = *(ulong **)(param_1 + 0x1d0);
    *puVar2 = uVar3;
    uVar4 = *puVar6;
    uVar5 = uVar4 & 0xffffffff;
    if (uVar4 < 0xfffffffffffff001) {
      uVar5 = FUN_ffffff800829fa88(uVar4,s_default_ffffff800879d650);
      puVar6[1] = uVar5;
      puVar2 = *(undefined8 **)(param_1 + 0x1d0);
      if ((ulong)puVar2[1] < 0xfffffffffffff001) {
        uVar3 = FUN_ffffff800829fa88(*puVar2,s__data__ro_after_init_ffffff800878d848 + 0x10);
        puVar2[2] = uVar3;
        puVar2 = *(undefined8 **)(param_1 + 0x1d0);
        if ((ulong)puVar2[2] < 0xfffffffffffff001) {
          uVar4 = FUN_ffffff800829ed30(*puVar2);
        }
        else {
          uVar4 = FUN_ffffff800829ed30(*puVar2,puVar2[1]);
        }
        uVar5 = uVar4 & 0xffffffff;
        if ((int)uVar4 == 0) {
          puVar2 = *(undefined8 **)(param_1 + 0x1d0);
          uVar3 = FUN_ffffff800829fa88(*puVar2,s_sleep_ffffff80087a6e18);
          puVar2[3] = uVar3;
          puVar2 = *(undefined8 **)(param_1 + 0x1d0);
          uVar3 = FUN_ffffff800829fa88(*puVar2,&LAB_ffffff80087b1e90);
          puVar2[4] = uVar3;
          return 0;
        }
        puVar2 = *(undefined8 **)(param_1 + 0x1d0);
      }
      else {
        uVar5 = 0;
      }
      FUN_ffffff800829fb20(*puVar2);
      puVar6 = *(ulong **)(param_1 + 0x1d0);
    }
    FUN_ffffff800837a3b0(param_1,puVar6);
    *(undefined8 *)(param_1 + 0x1d0) = 0;
    if ((int)uVar5 != -0x205) {
      uVar1 = 0;
      if ((int)uVar5 == -0x16) {
        uVar1 = 0xffffffea;
      }
      uVar5 = (ulong)uVar1;
    }
  }
  return uVar5;
}

