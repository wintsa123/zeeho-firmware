// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x15 处的操作。
// rea decompile_all
// name: FUN_ffffff8008213848
// address: 0xffffff8008213848
// body: available
// range: 0xffffff8008213848-0xffffff8008213943 inclusive
// range: 0xffffff8008213948-0xffffff80082139e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff8008213848(long param_1,long *param_2,long param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  
  FUN_ffffff8008014090();
  lVar1 = param_3 + (long)param_4 * 0x10;
  plVar4 = *(long **)(lVar1 + 0x30);
  if (plVar4 != (long *)0x0) {
    param_2[0x16] = (long)plVar4;
    *(undefined4 *)(param_2 + 0x15) = 1;
    return plVar4;
  }
  uVar5 = *(undefined8 *)(param_1 + 0xcd0);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 0x15) = 0;
  param_2[0x16] = (long)param_2;
  if (*(int *)(lVar1 + 0x28) == 0) {
    if ((*(byte *)(param_1 + 0x3e0) & 1) == 0) {
      iVar3 = FUN_ffffff80082114a8(param_1,param_2,param_3,param_4);
      if (iVar3 != 0) goto LAB_ffffff80082139c8;
LAB_ffffff8008213960:
      if (param_3 == 0) {
        *(undefined4 *)(param_2 + 4) = 1;
      }
      else {
        uVar2 = (*(int *)(param_1 + 0xc74) - *(int *)(param_3 + 0x1c)) * 2;
        *(uint *)(param_2 + 4) =
             param_4 + 4 << (ulong)(uVar2 & 0x1f) |
             1 << (ulong)(uVar2 & 0x1f) ^ *(uint *)(param_3 + 0x20);
      }
    }
    else {
      if (param_3 == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = (*(int *)(param_1 + 0xc74) - *(int *)(param_3 + 0x1c)) * 2;
        uVar2 = param_4 + 4 << (ulong)(uVar2 & 0x1f) |
                1 << (ulong)(uVar2 & 0x1f) ^ *(uint *)(param_3 + 0x20);
      }
      *(uint *)(param_2 + 4) = uVar2;
LAB_ffffff800821390c:
      iVar3 = FUN_ffffff80082114a8(param_1,param_2,param_3,param_4);
      if (iVar3 != 0) goto LAB_ffffff80082139c8;
      if ((*(byte *)(param_1 + 0x3e0) & 1) == 0) goto LAB_ffffff8008213960;
    }
    iVar3 = *(int *)(param_3 + 0x1c);
    *param_2 = param_3;
    *(int *)(param_2 + 3) = param_4;
    *(int *)((long)param_2 + 0x1c) = iVar3 + -1;
  }
  else {
    iVar3 = FUN_ffffff80081ffc08
                      (param_1,*(int *)(lVar1 + 0x28),uVar5,*(undefined4 *)(lVar1 + 0x2c),
                       *(undefined4 *)(param_1 + 0xc5c),1);
    if ((iVar3 == 0) && (iVar3 = FUN_ffffff8008213760(param_1,uVar5,param_2), iVar3 == 0))
    goto LAB_ffffff800821390c;
LAB_ffffff80082139c8:
    param_2 = (long *)(long)iVar3;
  }
  return param_2;
}

