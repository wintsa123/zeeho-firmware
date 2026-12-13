// 功能：功能未能确认；可见将 0xffff 写入 param_1 偏移 0x2d8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008612650
// address: 0xffffff8008612650
// body: available
// range: 0xffffff8008612650-0xffffff80086126f3 inclusive
// range: 0xffffff80086126f8-0xffffff80086127c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008612650(long param_1,byte *param_2)

{
  uint uVar1;
  long *plVar2;
  short sVar3;
  ushort uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  if ((*param_2 >> 1 & 1) != 0) {
    FUN_ffffff800826f480(7,param_1 + 0xa8);
  }
  if (*(short *)(param_1 + 0x2d8) != -1) {
    uVar6 = 0;
    do {
      uVar1 = (int)uVar6 + 1;
      *(undefined2 *)(*(long *)(param_1 + 0x2e0) + uVar6 * 2) = 0xffff;
      uVar6 = (ulong)(ushort)uVar1;
    } while ((uVar1 & 0xffff) <= (uint)*(ushort *)(param_1 + 0x2dc));
    *(undefined2 *)(param_1 + 0x2d8) = 0xffff;
    *(undefined2 *)(param_1 + 0x2da) = 0xffff;
  }
  if ((((uint)*(undefined8 *)(param_1 + 0xa8) >> 4 & 1) == 0) && (*(short *)(param_1 + 0xcc) != 0))
  {
    plVar5 = *(long **)(param_1 + 0x298);
    plVar2 = (long *)(param_1 + 0x298);
    if (plVar2 != plVar5) {
      sVar3 = *(short *)((long)plVar5 + 0x34);
      while (sVar3 != *(short *)(param_2 + 2)) {
        if ((plVar5 == *(long **)(param_1 + 0x290)) || (plVar5 = (long *)*plVar5, plVar2 == plVar5))
        goto LAB_ffffff800861271c;
        sVar3 = *(short *)((long)plVar5 + 0x34);
      }
      if (plVar5 != *(long **)(param_1 + 0x290)) {
        do {
          uVar4 = *(ushort *)((long)plVar5 + 0x34);
          lVar7 = *(long *)(param_1 + 0x2e0);
          uVar6 = (ulong)(uVar4 & *(ushort *)(param_1 + 0x2dc));
          if (*(short *)(lVar7 + uVar6 * 2) == -1) {
            if (*(ushort *)(param_1 + 0x2da) == 0xffff) {
              *(ushort *)(param_1 + 0x2d8) = uVar4;
            }
            else {
              *(ushort *)
               (lVar7 + (ulong)(*(ushort *)(param_1 + 0x2dc) & *(ushort *)(param_1 + 0x2da)) * 2) =
                   uVar4;
              lVar7 = *(long *)(param_1 + 0x2e0);
            }
            *(ushort *)(param_1 + 0x2da) = uVar4;
            *(undefined2 *)(lVar7 + uVar6 * 2) = 0x8000;
          }
          plVar5 = (long *)*plVar5;
        } while ((plVar2 != plVar5) && (*(long **)(param_1 + 0x290) != plVar5));
      }
    }
LAB_ffffff800861271c:
    FUN_ffffff80086123a8(param_1);
  }
  return;
}

