// 功能：功能未能确认；函数体调用了 FUN_ffffff8008184d80、FUN_ffffff8008681820。
// rea decompile_all
// name: FUN_ffffff800829f1a0
// address: 0xffffff800829f1a0
// body: available
// range: 0xffffff800829f1a0-0xffffff800829f2b3 inclusive
// range: 0xffffff800829f2b8-0xffffff800829f2f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800829f1a0(long param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x80);
  lVar2 = lVar6 + 0x68;
  FUN_ffffff8008184d80(param_1,s_GPIO_ranges_handled__ffffff80087a70f0);
  FUN_ffffff8008681820(lVar2);
  plVar7 = (long *)(lVar6 + 0x28);
  for (plVar5 = (long *)*plVar7; plVar5 != plVar7; plVar5 = (long *)*plVar5) {
    iVar3 = *(int *)((long)plVar5 + 0x1c);
    if (plVar5[5] == 0) {
      FUN_ffffff8008184a18
                (param_1,s__u___s_GPIOS___u____u__PINS___u___ffffff80087a7138,
                 *(undefined4 *)(plVar5 + 3),plVar5[2],iVar3,iVar3 + *(int *)(plVar5 + 6) + -1,
                 *(int *)(plVar5 + 4),*(int *)(plVar5 + 6) + *(int *)(plVar5 + 4) + -1);
    }
    else {
      FUN_ffffff8008184a18
                (param_1,s__u___s_GPIOS___u____u__PINS___ffffff80087a7108,
                 *(undefined4 *)(plVar5 + 3),plVar5[2],iVar3,iVar3 + *(int *)(plVar5 + 6) + -1);
      if (*(int *)(plVar5 + 6) == 1) {
        uVar4 = 0;
      }
      else {
        uVar4 = 0;
        do {
          iVar3 = (int)uVar4;
          uVar1 = iVar3 + 1;
          uVar4 = (ulong)uVar1;
          FUN_ffffff8008184a18
                    (param_1,&DAT_ffffff80087a7128,*(undefined4 *)(plVar5[5] + (long)iVar3 * 4));
        } while (uVar1 < *(int *)(plVar5 + 6) - 1U);
        uVar4 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | uVar4 << 2;
      }
      FUN_ffffff8008184a18(param_1,&LAB_ffffff80087a7130,*(undefined4 *)(plVar5[5] + uVar4));
    }
  }
  FUN_ffffff8008681908(lVar2);
  return 0;
}

