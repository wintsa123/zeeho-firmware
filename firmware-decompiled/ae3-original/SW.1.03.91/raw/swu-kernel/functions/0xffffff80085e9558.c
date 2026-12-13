// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008150a88。
// rea decompile_all
// name: FUN_ffffff80085e9558
// address: 0xffffff80085e9558
// body: available
// range: 0xffffff80085e9558-0xffffff80085e9663 inclusive
// range: 0xffffff80085e9668-0xffffff80085e969f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80085e9558(long param_1,undefined8 param_2,undefined1 *param_3,long param_4)

{
  long lVar1;
  undefined4 uVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  
  lVar1 = param_1 + 0x2f0;
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(lVar1);
  if (*(long *)(param_1 + 0x2b8) == 0) {
    if (((byte)param_3[3] < 10) &&
       (cVar3 = (&DAT_ffffff800870c888)[(ulong)(byte)param_3[3] * 2], cVar3 != '\0')) {
      lVar6 = *(long *)(param_4 + 200);
      if (lVar6 == 0) {
        puVar4 = (undefined8 *)0x0;
      }
      else {
        puVar4 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x24);
        if (puVar4 == (undefined8 *)0x0) {
          FUN_ffffff8008681908(lVar1);
          return 0xfffffff4;
        }
        uVar5 = *(undefined8 *)(lVar6 + 0xc);
        *puVar4 = *(undefined8 *)(lVar6 + 4);
        puVar4[1] = uVar5;
        uVar5 = *(undefined8 *)(lVar6 + 0x1c);
        puVar4[2] = *(undefined8 *)(lVar6 + 0x14);
        puVar4[3] = uVar5;
        *(undefined2 *)(puVar4 + 4) = *(undefined2 *)(lVar6 + 0x24);
        *(undefined1 *)((long)puVar4 + 0x22) = *(undefined1 *)(lVar6 + 0x26);
        *(undefined1 *)((long)puVar4 + 0x23) = *(undefined1 *)(lVar6 + 0x27);
      }
      *(undefined1 *)(param_1 + 0x2b0) = *param_3;
      uVar2 = *(undefined4 *)(param_3 + 0xc);
      *(code **)(param_1 + 0x2b8) = FUN_ffffff80085e96d0;
      *(undefined4 *)(param_1 + 0x2b4) = uVar2;
      *(code **)(param_1 + 0x2c0) = FUN_ffffff80085e96a0;
      FUN_ffffff8008593510(param_1 + 0x2c8,cVar3,puVar4);
      FUN_ffffff8008681908(lVar1);
      uVar5 = FUN_ffffff80085e8ed0(param_1);
      return uVar5;
    }
    FUN_ffffff8008681908(lVar1);
    uVar5 = 0xffffffea;
  }
  else {
    FUN_ffffff8008681908(lVar1);
    uVar5 = 0xfffffff0;
  }
  return uVar5;
}

