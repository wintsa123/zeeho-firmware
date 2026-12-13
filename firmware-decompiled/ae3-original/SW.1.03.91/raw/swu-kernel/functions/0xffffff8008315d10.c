// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff8008315d10
// address: 0xffffff8008315d10
// body: available
// range: 0xffffff8008315d10-0xffffff8008315ddb inclusive
// range: 0xffffff8008315de0-0xffffff8008315ef3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008315d10
               (long param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
               undefined4 param_5,char param_6,ulong param_7,undefined8 param_8)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_10 = 0;
  if (param_1 == 0) {
    lVar2 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x20);
  }
  else {
    lVar2 = FUN_ffffff80083798c8(param_1,0x20,0x24080c0);
  }
  if (lVar2 == 0) {
    return -0xc;
  }
  uVar3 = 6;
  if (param_6 == '\0') {
    uVar3 = 0;
  }
  if (param_1 == 0) {
    iVar1 = FUN_ffffff80082ae798(param_5,uVar3,param_2);
    if (iVar1 == 0) {
      local_8 = param_7 | 0x20;
      local_10 = CONCAT71(local_10._1_7_,param_4);
      local_28 = param_2;
      uStack_20 = param_8;
      local_18 = param_3;
      uVar3 = FUN_ffffff80082ab2d8(param_5);
      *(undefined8 **)(lVar2 + 0x10) = &local_28;
      *(undefined8 *)(lVar2 + 0x18) = uVar3;
      iVar1 = FUN_ffffff8008312178(0,lVar2);
      if (iVar1 == 0) {
        return lVar2;
      }
      FUN_ffffff80082ad8a0(*(undefined8 *)(lVar2 + 0x18));
    }
    else if (iVar1 != -0x205) goto LAB_ffffff8008315ed0;
  }
  else {
    iVar1 = FUN_ffffff80082a8bb8(param_1,param_5,uVar3,param_2);
    if (iVar1 == 0) {
      local_8 = param_7 | 0x20;
      local_10 = CONCAT71(local_10._1_7_,param_4);
      local_28 = param_2;
      uStack_20 = param_8;
      local_18 = param_3;
      uVar3 = FUN_ffffff80082ab2d8(param_5);
      *(undefined8 **)(lVar2 + 0x10) = &local_28;
      *(undefined8 *)(lVar2 + 0x18) = uVar3;
      iVar1 = FUN_ffffff80083121b8(param_1,lVar2);
      if (iVar1 == 0) {
        return lVar2;
      }
      goto LAB_ffffff8008315dbc;
    }
    if (iVar1 == -0x205) goto LAB_ffffff8008315dbc;
LAB_ffffff8008315ed0:
    FUN_ffffff80080fcfec(&DAT_ffffff80087b0430,s_clk_register_gpio_ffffff80086dd0c8,param_2,param_5)
    ;
    if (param_1 != 0) goto LAB_ffffff8008315dbc;
  }
  FUN_ffffff8008151e68(lVar2);
LAB_ffffff8008315dbc:
  return (long)iVar1;
}

