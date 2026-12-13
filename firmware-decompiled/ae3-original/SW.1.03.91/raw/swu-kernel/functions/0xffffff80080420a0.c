// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080420a0
// address: 0xffffff80080420a0
// body: available
// range: 0xffffff80080420a0-0xffffff8008042243 inclusive
// range: 0xffffff8008042248-0xffffff80080422b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80080420a0(long *param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  code *pcVar2;
  long lVar3;
  undefined8 uVar4;
  uint *puVar5;
  ulong uVar6;
  int *piVar7;
  
  FUN_ffffff8008014090();
  if (*(short *)(param_2 + 0x18) == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080422ac);
    (*pcVar2)();
  }
  piVar7 = (int *)*param_1;
  if (piVar7 == (int *)0x0) {
    lVar3 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x30);
    *param_1 = lVar3;
    uVar4 = _DAT_ffffff8008ab1330;
    if (lVar3 == 0) {
      return 0xfffffff4;
    }
    *(char **)(lVar3 + 8) = s_parameters_ffffff8008788b80;
    uVar4 = FUN_ffffff8008150a88(uVar4,0x24080c0,8);
    *(undefined8 *)(lVar3 + 0x20) = uVar4;
    piVar7 = (int *)*param_1;
    if (*(long *)(piVar7 + 8) == 0) {
      return 0xfffffff4;
    }
  }
  piVar7 = (int *)FUN_ffffff8008127808(piVar7,(ulong)(*piVar7 + 1) * 0x40 + 0x30,0x24000c0);
  if (piVar7 != (int *)0x0) {
    *param_1 = (long)piVar7;
    lVar3 = FUN_ffffff8008127808(*(undefined8 *)(piVar7 + 8),(ulong)(*piVar7 + 2) << 3,0x24000c0);
    if (lVar3 != 0) {
      *(long *)(*param_1 + 0x20) = lVar3;
      puVar5 = (uint *)*param_1 + (ulong)*(uint *)*param_1 * 0x10 + 0xc;
      puVar5[0] = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0;
      puVar5[5] = 0;
      puVar5[6] = 0;
      puVar5[7] = 0;
      puVar5[8] = 0;
      puVar5[9] = 0;
      puVar5[10] = 0;
      puVar5[0xb] = 0;
      puVar5[0xc] = 0;
      puVar5[0xd] = 0;
      puVar5[0xe] = 0;
      puVar5[0xf] = 0;
      *(long *)((uint *)*param_1 + (ulong)*(uint *)*param_1 * 0x10 + 0x1a) = param_2;
      *(code **)((uint *)*param_1 + (ulong)*(uint *)*param_1 * 0x10 + 0x10) = FUN_ffffff8008041c98;
      if ((*(ushort *)(param_2 + 0x18) & 0x92) == 0) {
        puVar5 = (uint *)*param_1 + (ulong)*(uint *)*param_1 * 0x10 + 0x12;
        puVar5[0] = 0;
        puVar5[1] = 0;
      }
      else {
        *(code **)((uint *)*param_1 + (ulong)*(uint *)*param_1 * 0x10 + 0x12) = FUN_ffffff8008041e40
        ;
      }
      *(undefined8 *)((uint *)*param_1 + (ulong)*(uint *)*param_1 * 0x10 + 0xc) = param_3;
      *(undefined2 *)((uint *)*param_1 + (ulong)*(uint *)*param_1 * 0x10 + 0xe) =
           *(undefined2 *)(param_2 + 0x18);
      *(int *)*param_1 = *(int *)*param_1 + 1;
      puVar5 = (uint *)*param_1;
      if (*puVar5 == 0) {
        lVar3 = 0;
      }
      else {
        uVar6 = 0;
        do {
          uVar1 = (int)uVar6 + 1;
          *(uint **)(*(long *)(puVar5 + 8) + uVar6 * 8) = puVar5 + uVar6 * 0x10 + 0xc;
          puVar5 = (uint *)*param_1;
          uVar6 = (ulong)uVar1;
        } while (uVar1 < *puVar5);
        lVar3 = (ulong)*puVar5 << 3;
      }
      *(undefined8 *)(*(long *)(puVar5 + 8) + lVar3) = 0;
      return 0;
    }
  }
  return 0xfffffff4;
}

