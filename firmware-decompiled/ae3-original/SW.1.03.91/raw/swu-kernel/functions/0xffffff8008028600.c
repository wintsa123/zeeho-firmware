// 功能：功能未能确认；函数体调用了 FUN_ffffff80080285e8。
// rea decompile_all
// name: FUN_ffffff8008028600
// address: 0xffffff8008028600
// body: available
// range: 0xffffff8008028600-0xffffff80080287a3 inclusive
// range: 0xffffff80080287a8-0xffffff80080287cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff8008028600(ulong *param_1,ulong *param_2,ulong *param_3,long param_4,ulong *param_5)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong local_80;
  ulong local_78;
  ulong local_70;
  ulong uStack_68;
  ulong local_60;
  ulong uStack_58;
  ulong local_50;
  ulong uStack_48;
  ulong local_40;
  ulong local_38;
  ulong local_28;
  
  FUN_ffffff8008014090();
  puVar4 = (ulong *)param_1[7];
  local_70 = param_3[2];
  uStack_68 = param_3[3];
  local_60 = param_3[4];
  uStack_58 = param_3[5];
  local_80 = *param_1;
  local_50 = param_3[6];
  uStack_48 = param_3[7];
  if ((puVar4 != (ulong *)0x0) && (local_80 == *puVar4)) {
    if (puVar4 != param_2) {
      local_80 = puVar4[1] + 1;
    }
    puVar4 = (ulong *)puVar4[6];
  }
  if (puVar4 == (ulong *)0x0) goto LAB_ffffff80080286bc;
  do {
    if (puVar4 == param_2) {
      local_78 = puVar4[1];
    }
    else {
      local_78 = *puVar4 - 1;
    }
    if (local_80 <= local_78) goto LAB_ffffff80080286cc;
    while( true ) {
      puVar1 = puVar4 + 1;
      if (*puVar1 == param_1[1]) {
        return 0xfffffff0;
      }
      if (puVar4 == param_2) {
        puVar4 = (ulong *)puVar4[6];
      }
      else {
        puVar4 = (ulong *)puVar4[6];
        local_80 = *puVar1 + 1;
      }
      if (puVar4 != (ulong *)0x0) break;
LAB_ffffff80080286bc:
      local_78 = param_1[1];
      if (local_78 < local_80) {
        return 0xfffffff0;
      }
LAB_ffffff80080286cc:
      if (local_80 < *param_5) {
        local_80 = *param_5;
      }
      if (param_5[1] < local_78) {
        local_78 = param_5[1];
      }
      FUN_ffffff80080285e8(&local_80);
      uVar5 = param_3[3];
      local_28 = uVar5 & 0xffffffffdfffffff;
      local_40 = (local_80 + param_5[2]) - 1 & -param_5[2];
      local_38 = local_78;
      if (local_80 <= local_40) {
        uVar3 = (*(code *)param_5[3])(param_5[4],&local_40,param_4);
        uVar2 = param_4 + -1 + uVar3;
        if ((((uVar3 <= uVar2) && ((local_28 & 0x1f00) == (uVar5 & 0x1f00))) &&
            (((uint)local_28 >> 0x1d & 1) == 0)) && ((local_40 <= uVar3 && (uVar2 <= local_38)))) {
          *param_3 = uVar3;
          param_3[1] = uVar2;
          return 0;
        }
      }
      if (puVar4 == (ulong *)0x0) {
        return 0xfffffff0;
      }
    }
  } while( true );
}

