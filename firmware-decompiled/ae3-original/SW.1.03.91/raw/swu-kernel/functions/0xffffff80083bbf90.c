// 功能：功能未能确认；可见将 param_5 写入 plVar2 偏移 5 处的操作。
// rea decompile_all
// name: FUN_ffffff80083bbf90
// address: 0xffffff80083bbf90
// body: available
// range: 0xffffff80083bbf90-0xffffff80083bc0ab inclusive
// range: 0xffffff80083bc0b0-0xffffff80083bc0cb inclusive
// range: 0xffffff80083bc0d0-0xffffff80083bc127 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff80083bbf90
                (int param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined4 param_5,
                int param_6)

{
  undefined4 uVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  
  FUN_ffffff8008014090();
  puVar5 = DAT_ffffff8008a586f0;
  if ((undefined8 **)DAT_ffffff8008a586f0 != &DAT_ffffff8008a586f0) {
    do {
      if (param_6 == *(int *)(puVar5 + 5)) {
        if ((undefined8 *)0xfffffffffffff000 < puVar5) {
          return (ulong)puVar5 & 0xffffffff;
        }
        plVar2 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x30);
        if (plVar2 == (long *)0x0) {
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087c07d0,s_scsi_dev_info_list_add_keyed_ffffff80086f23d8);
          return 0xfffffff4;
        }
        FUN_ffffff80083bbee0(s_vendor_ffffff80087c05e8,plVar2 + 2,8,param_2,param_1);
        FUN_ffffff80083bbee0(s_model_ffffff80087c05e0,plVar2 + 3,0x10,param_3,param_1);
        if (param_4 == 0) {
          *(undefined4 *)(plVar2 + 5) = param_5;
        }
        else {
          uVar1 = FUN_ffffff8008279898(param_4,0,0);
          *(undefined4 *)(plVar2 + 5) = uVar1;
        }
        *(int *)((long)plVar2 + 0x2c) = param_1;
        if (param_1 == 0) {
          lVar4 = puVar5[2];
          *(long **)(lVar4 + 8) = plVar2;
          *plVar2 = lVar4;
          plVar2[1] = (long)(puVar5 + 2);
          puVar5[2] = plVar2;
          return 0;
        }
        puVar3 = (undefined8 *)puVar5[3];
        puVar5[3] = plVar2;
        *plVar2 = (long)(puVar5 + 2);
        plVar2[1] = (long)puVar3;
        *puVar3 = plVar2;
        return 0;
      }
      puVar5 = (undefined8 *)*puVar5;
    } while ((undefined8 **)puVar5 != &DAT_ffffff8008a586f0);
  }
  return 0xffffffea;
}

