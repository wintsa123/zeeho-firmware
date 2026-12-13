// 功能：功能未能确认；可见将 param_4 写入 param_2 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff8008074878
// address: 0xffffff8008074878
// body: available
// range: 0xffffff8008074878-0xffffff800807490f inclusive
// range: 0xffffff80080749b0-0xffffff8008074a33 inclusive
// range: 0xffffff8008074a38-0xffffff8008074a83 inclusive
// range: 0xffffff8008074a88-0xffffff8008074a8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff8008074878(long *param_1,long *param_2,int param_3,uint param_4)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  FUN_ffffff8008014090();
  uVar2 = FUN_ffffff8008683c10(0xffffff8008aa35e0);
  if (param_1 == (long *)*param_1) {
    iVar7 = 0;
  }
  else {
    iVar7 = (int)param_1[2];
  }
  if (param_3 == 1) {
    lVar1 = *param_2;
    plVar3 = (long *)param_2[1];
    *(long **)(lVar1 + 8) = plVar3;
    uVar5 = 0;
    *plVar3 = lVar1;
    *param_2 = (long)&DAT_dead000000000100;
    param_2[1] = (long)&DAT_dead000000000200;
    for (plVar3 = (long *)*param_1; param_1 != plVar3; plVar3 = (long *)*plVar3) {
      uVar5 = uVar5 | *(uint *)(plVar3 + 2);
    }
    *(uint *)(param_1 + 2) = uVar5;
  }
  else if (param_3 != 0) {
    if (param_3 == 2) {
      lVar1 = *param_2;
      plVar3 = (long *)param_2[1];
      *(long **)(lVar1 + 8) = plVar3;
      *plVar3 = lVar1;
      *param_2 = (long)&DAT_dead000000000100;
      param_2[1] = (long)&DAT_dead000000000200;
      uVar5 = 0;
      for (plVar3 = (long *)*param_1; param_1 != plVar3; plVar3 = (long *)*plVar3) {
        uVar5 = uVar5 | *(uint *)(plVar3 + 2);
      }
      *(uint *)(param_1 + 2) = uVar5;
    }
    plVar3 = (long *)*param_1;
    goto joined_r0xffffff8008074a28;
  }
  *param_2 = (long)param_2;
  param_2[1] = (long)param_2;
  *(uint *)(param_2 + 2) = param_4;
  puVar4 = (undefined8 *)param_1[1];
  param_1[1] = (long)param_2;
  *param_2 = (long)param_1;
  param_2[1] = (long)puVar4;
  *puVar4 = param_2;
  plVar3 = (long *)*param_1;
  *(uint *)(param_1 + 2) = *(uint *)(param_1 + 2) | param_4;
joined_r0xffffff8008074a28:
  if (param_1 == plVar3) {
    iVar6 = 0;
  }
  else {
    iVar6 = (int)param_1[2];
  }
  FUN_ffffff8008684008(0xffffff8008aa35e0,uVar2);
  return iVar7 != iVar6;
}

