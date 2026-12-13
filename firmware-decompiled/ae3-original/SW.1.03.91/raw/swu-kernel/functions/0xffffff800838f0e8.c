// 功能：功能未能确认；检查 param_5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800838f0e8
// address: 0xffffff800838f0e8
// body: available
// range: 0xffffff800838f0e8-0xffffff800838f1db inclusive
// range: 0xffffff800838f1e0-0xffffff800838f21f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff800838f0e8
          (undefined8 param_1,char param_2,undefined8 param_3,undefined8 param_4,uint param_5,
          undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  
  FUN_ffffff8008014090();
  if ((param_5 & 1) == 0) {
    puVar2 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,param_5 | 0x8000,0x50);
  }
  else {
    puVar2 = (undefined8 *)FUN_ffffff8008150d68(0x50,param_5 | 0x8000);
  }
  if (puVar2 == (undefined8 *)0x0) {
    uVar4 = 0xfffffff4;
  }
  else {
    puVar2[4] = param_1;
    lVar3 = FUN_ffffff800811e878(param_3,param_5);
    puVar2[5] = lVar3;
    if (lVar3 == 0) {
      FUN_ffffff8008151e68(puVar2);
      uVar4 = 0xfffffff4;
    }
    else {
      puVar2[6] = param_4;
      puVar2[7] = param_6;
      puVar2[8] = param_7;
      *(uint *)(puVar2 + 9) = (param_2 != '\0') + 2;
      cVar1 = FUN_ffffff80080abf30(param_1);
      if (cVar1 == '\0') {
        FUN_ffffff800811e790(puVar2[5]);
        FUN_ffffff8008151e68(puVar2);
        uVar4 = 0xfffffff2;
      }
      else {
        FUN_ffffff8008370450(puVar2[6]);
        *puVar2 = 0xfffffffe0;
        uVar4 = DAT_ffffff80089bd8f0;
        puVar2[1] = puVar2 + 1;
        puVar2[2] = puVar2 + 1;
        puVar2[3] = FUN_ffffff800838fd50;
        FUN_ffffff800803bec0(4,uVar4,puVar2);
        uVar4 = 0;
      }
    }
  }
  return uVar4;
}

