// 功能：功能未能确认；根据 param_4 - 1U & 0xffffffff 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80080d7080
// address: 0xffffff80080d7080
// body: available
// range: 0xffffff80080d7080-0xffffff80080d70fb inclusive
// range: 0xffffff80080d7100-0xffffff80080d7237 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080d7080(long param_1,undefined8 *param_2,int param_3,long param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  
  puVar1 = (undefined8 *)((long)param_2 + param_3 * param_4);
  uVar2 = *(ulong *)(param_1 + 0x1010);
  if (*(ulong *)(param_1 + 0x1008) < *(ulong *)(param_1 + 0x1010)) {
    uVar2 = *(ulong *)(param_1 + 0x1008);
  }
  FUN_ffffff80080d9400(param_1,0x7b);
  if (puVar1 <= param_2) goto LAB_ffffff80080d7150;
  if (param_4 - 1U < 8) {
    switch(param_4 - 1U & 0xffffffff) {
    case 0:
      puVar3 = &DAT_ffffff800879ae00;
      goto LAB_ffffff80080d7134;
    case 1:
      puVar3 = &DAT_ffffff800879ae00;
      do {
        puVar4 = (undefined8 *)((long)param_2 + 2);
        FUN_ffffff80080d8f48(param_1,s__s0x_x_ffffff800878fec8,puVar3,*(undefined2 *)param_2);
        puVar3 = &DAT_ffffff80087b44e8;
        param_2 = puVar4;
      } while (puVar4 < puVar1);
      break;
    default:
      goto switchD_ffffff80080d70f8_caseD_2;
    case 3:
      puVar3 = &DAT_ffffff800879ae00;
      do {
        puVar4 = (undefined8 *)((long)param_2 + 4);
        FUN_ffffff80080d8f48(param_1,s__s0x_x_ffffff800878fec8,puVar3,*(undefined4 *)param_2);
        puVar3 = &DAT_ffffff80087b44e8;
        param_2 = puVar4;
      } while (puVar4 < puVar1);
      break;
    case 7:
      puVar3 = &DAT_ffffff800879ae00;
      do {
        puVar4 = param_2 + 1;
        FUN_ffffff80080d8f48(param_1,s__s0x_llx_ffffff800878fed0,puVar3,*param_2);
        puVar3 = &DAT_ffffff80087b44e8;
        param_2 = puVar4;
      } while (puVar4 < puVar1);
    }
  }
  else {
switchD_ffffff80080d70f8_caseD_2:
    puVar4 = (undefined8 *)((long)param_2 + 1);
    FUN_ffffff80080d8f48
              (param_1,s_BAD_SIZE__zu_0x_x_ffffff800878fee0,param_4,*(undefined1 *)param_2);
    puVar3 = &DAT_ffffff80087b44e8;
    param_2 = puVar4;
    if (puVar1 <= puVar4) goto LAB_ffffff80080d7150;
LAB_ffffff80080d7134:
    do {
      puVar4 = (undefined8 *)((long)param_2 + 1);
      FUN_ffffff80080d8f48(param_1,s__s0x_x_ffffff800878fec8,puVar3,*(undefined1 *)param_2);
      puVar3 = &DAT_ffffff80087b44e8;
      param_2 = puVar4;
    } while (puVar4 < puVar1);
  }
LAB_ffffff80080d7150:
  FUN_ffffff80080d9400(param_1,0x7d);
  FUN_ffffff80080d9400(param_1,0);
  return param_1 + (uVar2 & 0xffffffff);
}

