// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x74 处的操作。
// rea decompile_all
// name: FUN_ffffff80080fd350
// address: 0xffffff80080fd350
// body: available
// range: 0xffffff80080fd350-0xffffff80080fd50f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80080fd350(undefined4 *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  FUN_ffffff8008014090();
  lVar3 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x18);
  if (lVar3 == 0) {
    iVar2 = -0xc;
LAB_ffffff80080fd4b0:
    *param_1 = 2;
    FUN_ffffff8008089ed8();
    FUN_ffffff80080ac0f8(param_1);
    FUN_ffffff8008045050(&DAT_ffffff80089d6ab0,2,param_1);
    FUN_ffffff80080c73a8(param_1);
    FUN_ffffff80080adad8(param_1);
    FUN_ffffff800806db08(&DAT_ffffff80089d6b18,3,0,0);
  }
  else {
    lVar1 = sp_el0;
    *(undefined8 *)(lVar3 + 0x10) = *(undefined8 *)(param_1 + 0x74);
    *(uint *)(lVar1 + 0x2c) = *(uint *)(lVar1 + 0x2c) & 0xffffbfff;
    if (*(long *)(param_1 + 0x56) != 0) {
      iVar2 = FUN_ffffff8008003948();
      if (iVar2 < 0) {
        FUN_ffffff8008151e68(lVar3);
        goto LAB_ffffff80080fd4b0;
      }
      if (iVar2 != 0) {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800878d530,s_do_init_module_ffffff800869b0d8,param_1 + 6,iVar2);
        FUN_ffffff8008271810();
      }
    }
    *param_1 = 0;
    FUN_ffffff8008045050(&DAT_ffffff80089d6ab0,0,param_1);
    if (*(char *)(param_1 + 0x4c) == '\0') {
      lVar1 = sp_el0;
      if ((*(uint *)(lVar1 + 0x2c) >> 0xe & 1) != 0) {
        FUN_ffffff8008046f88();
      }
    }
    FUN_ffffff8008681820(&DAT_ffffff80089d6af0);
    FUN_ffffff80080ac0f8(param_1);
    FUN_ffffff8008271960(param_1);
    *(undefined4 **)(param_1 + 0x90) = param_1 + 0x92;
    if (param_1[0x76] != 0) {
      FUN_ffffff80080ac408(param_1 + 0x7a);
    }
    FUN_ffffff80080adac0(param_1);
    *(undefined8 *)(param_1 + 0x74) = 0;
    param_1[0x76] = 0;
    param_1[0x77] = 0;
    param_1[0x78] = 0;
    param_1[0x79] = 0;
    FUN_ffffff800808c4a8(lVar3,FUN_ffffff80080ada70);
    FUN_ffffff8008681908(&DAT_ffffff80089d6af0);
    FUN_ffffff800806db08(&DAT_ffffff80089d6b18,3,0,0);
    iVar2 = 0;
  }
  return iVar2;
}

