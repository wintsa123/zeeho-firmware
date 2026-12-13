// 功能：功能未能确认；可见将 param_1 写入 uVar6 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_ffffff800802f878
// address: 0xffffff800802f878
// body: available
// range: 0xffffff800802f878-0xffffff800802f8e3 inclusive
// range: 0xffffff800802f8e8-0xffffff800802f973 inclusive
// range: 0xffffff800802f978-0xffffff800802fa8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff800802fa70) */
/* WARNING: Removing unreachable block (ram,0xffffff800802f9d0) */

void FUN_ffffff800802f878(int param_1,ulong *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar5 = (ulong)(param_1 - 1U);
  FUN_ffffff8008014090();
  uVar6 = param_2[0xc2];
  if (((param_2[0xc4] >> (uVar5 & 0x3f) & 1) != 0) ||
     ((*(uint *)((long)param_2 + 0x2c) >> 2 & 1) != 0)) {
LAB_ffffff800802f8bc:
    if (param_3 == 0) {
      return;
    }
    if (param_2 + 0x96 == (ulong *)param_2[0x96]) {
      return;
    }
    puVar3 = *(ulong **)(uVar6 + 0x38);
    puVar4 = puVar3;
    do {
      if (((1L << (uVar5 & 0x3f) & puVar4[0xc4]) == 0) &&
         ((*(uint *)((long)puVar4 + 0x2c) >> 2 & 1) == 0)) {
        if (param_1 == 9) {
LAB_ffffff800802f92c:
          *(ulong **)(uVar6 + 0x38) = puVar4;
          goto LAB_ffffff800802f930;
        }
        if ((puVar4[3] & 0xc) == 0) {
          iVar1 = FUN_ffffff800804e210(puVar4);
          if ((iVar1 != 0) || ((*puVar4 & 1) == 0)) goto LAB_ffffff800802f92c;
          puVar3 = *(ulong **)(uVar6 + 0x38);
        }
      }
      puVar4 = (ulong *)(puVar4[0x96] - 0x4b0);
      if (puVar3 == puVar4) {
        return;
      }
    } while( true );
  }
  puVar4 = param_2;
  if (param_1 == 9) {
LAB_ffffff800802f938:
    if ((*(long *)(param_2[0xc3] +
                   (-(ulong)(param_1 - 1U >> 0x1f) & 0xffffffe000000000 | uVar5 << 5) + 8) == 0) &&
       ((uVar2 = *(uint *)(uVar6 + 0x6c) & 4, (*(uint *)(uVar6 + 0x6c) >> 2 & 1) == 0 &&
        ((puVar4[0xc5] >> (uVar5 & 0x3f) & 1) == 0)))) {
      if ((param_1 == 9) ||
         (((int)param_2[6] == 0 && ((0x1f < param_1 || ((0x418004fcUL >> (uVar5 & 0x3f) & 1) == 0)))
          ))) {
        *(int *)(uVar6 + 0x58) = param_1;
        *(undefined4 *)(uVar6 + 0x68) = 0;
        *(undefined4 *)(uVar6 + 0x6c) = 4;
        puVar4 = param_2;
        do {
          FUN_ffffff800802f030(puVar4,0x1a0000);
          puVar4[0xc9] = puVar4[0xc9] | 0x100;
          FUN_ffffff800802f3d8(puVar4,0x80);
          puVar4 = (ulong *)(puVar4[0x96] - 0x4b0);
        } while (param_2 != puVar4);
        return;
      }
      goto LAB_ffffff800802f958;
    }
  }
  else {
    if (((param_2[3] & 0xc) != 0) ||
       ((iVar1 = FUN_ffffff800804e210(param_2), iVar1 == 0 && ((*param_2 & 1) != 0))))
    goto LAB_ffffff800802f8bc;
LAB_ffffff800802f930:
    if ((0x1f < param_1) || ((0x87f0000UL >> (uVar5 & 0x3f) & 1) == 0)) goto LAB_ffffff800802f938;
  }
  uVar2 = (uint)(param_1 == 9) << 7;
LAB_ffffff800802f958:
  FUN_ffffff800802f3d8(puVar4,uVar2);
  return;
}

