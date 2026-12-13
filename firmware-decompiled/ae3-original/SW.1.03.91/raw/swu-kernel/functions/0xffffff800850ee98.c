// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_ffffff800850ee98
// address: 0xffffff800850ee98
// body: available
// range: 0xffffff800850ee98-0xffffff800850ef5b inclusive
// range: 0xffffff800850ef60-0xffffff800850ef7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800850ee98(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  if (param_2 == 1) {
    FUN_ffffff8008184d80(param_1,s_sk_Eth_Pid_Groups_Rmem_Wmem_Dump_ffffff80087e58a0);
  }
  else {
    uVar6 = *(undefined1 *)(param_2 + 0x149);
    uVar1 = *(undefined4 *)(param_2 + 0x2a8);
    if (*(ulong **)(param_2 + 0x2c0) == (ulong *)0x0) {
      uVar9 = 0;
    }
    else {
      uVar9 = **(ulong **)(param_2 + 0x2c0);
    }
    uVar2 = *(undefined4 *)(param_2 + 0xc0);
    uVar7 = *(undefined1 *)(param_2 + 0x2f1);
    iVar3 = *(int *)(param_2 + 0x120);
    uVar4 = *(undefined4 *)(param_2 + 0x80);
    uVar5 = *(undefined4 *)(param_2 + 0xe8);
    uVar8 = FUN_ffffff80084c3c38(param_2);
    FUN_ffffff8008184a18
              (param_1,s__pK___3d___6u__08x___8d___8d__d___ffffff80087e58f8,param_2,uVar6,uVar1,
               uVar9 & 0xffffffff,uVar2,iVar3 + -1,uVar7,uVar4,uVar5,uVar8);
  }
  return 0;
}

