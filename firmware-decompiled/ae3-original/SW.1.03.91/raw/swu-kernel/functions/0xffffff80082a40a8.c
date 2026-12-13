// 功能：功能未能确认；检查条件 param_6 == 0。
// rea decompile_all
// name: FUN_ffffff80082a40a8
// address: 0xffffff80082a40a8
// body: available
// range: 0xffffff80082a40a8-0xffffff80082a4253 inclusive
// range: 0xffffff80082a4258-0xffffff80082a430f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80082a40a8
              (long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
              int param_6)

{
  int iVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  undefined8 uVar7;
  int local_14;
  long local_10;
  undefined8 local_8;
  
  pcVar4 = s_pinconf_pins_ffffff80087a8168;
  FUN_ffffff8008014090();
  uVar7 = *(undefined8 *)(param_1 + 0x38);
  local_14 = 0;
  local_8 = 0;
  iVar1 = FUN_ffffff800846cbc8(param_2,s_pinconf_pins_ffffff80087a8168 + 8,0,0,0);
  if (iVar1 < 0) {
    pcVar4 = s_pinconf_groups_ffffff80087a8178;
    iVar1 = FUN_ffffff800846cbc8(param_2,s_pinconf_groups_ffffff80087a8178 + 8,0,0,0);
    if (iVar1 < 0) {
      return 0;
    }
    if (param_6 == 0) {
      param_6 = 4;
    }
  }
  else if (param_6 == 0) {
    param_6 = 3;
  }
  iVar2 = FUN_ffffff800846ca58(param_2,s_function_ffffff80087887f8,&local_10);
  if (iVar2 < 0) {
    if (iVar2 != -0x16) {
      if (param_2 == 0) {
        pcVar5 = s_<no_node>_ffffff800878b5b0;
      }
      else {
        pcVar5 = *(char **)(param_2 + 0x18);
      }
      FUN_ffffff8008371618(uVar7,s__s__could_not_parse_property_fun_ffffff80087a82d0,pcVar5);
    }
    local_10 = 0;
  }
  iVar2 = FUN_ffffff80082a3f40(param_2,param_1,&local_8,&local_14);
  if (iVar2 < 0) {
    if (param_2 == 0) {
      pcVar4 = s_<no_node>_ffffff800878b5b0;
    }
    else {
      pcVar4 = *(char **)(param_2 + 0x18);
    }
    FUN_ffffff8008371618(uVar7,s__s__could_not_parse_node_propert_ffffff80087a82f8,pcVar4);
    return iVar2;
  }
  uVar6 = (uint)(local_10 != 0);
  if (local_14 != 0) {
    uVar6 = uVar6 + 1;
  }
  iVar1 = FUN_ffffff80082a1220(param_1,param_3,param_4,param_5,iVar1 * uVar6);
  if (-1 < iVar1) {
    uVar7 = FUN_ffffff800846b6f8(param_2,pcVar4 + 8,0);
    for (lVar3 = FUN_ffffff800846c340(uVar7,0); lVar3 != 0;
        lVar3 = FUN_ffffff800846c340(uVar7,lVar3)) {
      if (((local_10 != 0) &&
          (iVar1 = FUN_ffffff80082a0f50(param_1,param_3,param_4,param_5,lVar3,local_10), iVar1 < 0))
         || ((local_14 != 0 &&
             (iVar1 = FUN_ffffff80082a1008
                                (param_1,param_3,param_4,param_5,lVar3,local_8,local_14,param_6),
             iVar1 < 0)))) goto LAB_ffffff80082a422c;
    }
    iVar1 = 0;
  }
LAB_ffffff80082a422c:
  FUN_ffffff8008151e68(local_8);
  return iVar1;
}

