// 功能：功能未能确认；检查条件 *param_3 == 0。
// rea decompile_all
// name: FUN_ffffff800838bfd8
// address: 0xffffff800838bfd8
// body: available
// range: 0xffffff800838bfd8-0xffffff800838c103 inclusive
// range: 0xffffff800838c108-0xffffff800838c183 inclusive
// range: 0xffffff800838c188-0xffffff800838c223 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800838bfd8(long param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  uint local_114;
  ulong local_110;
  uint local_108;
  char local_100 [5];
  char cStack_fb;
  char acStack_fa [2];
  char acStack_f8 [5];
  char cStack_f3;
  
  FUN_ffffff8008014090();
  local_110 = 0;
  local_108 = 0;
  if (*param_3 == 0) {
LAB_ffffff800838c150:
    local_100 = s_opp_microvolt_ffffff80087b9f60._0_5_;
    cStack_fb = s_opp_microvolt_ffffff80087b9f60[5];
    acStack_fa[0] = s_opp_microvolt_ffffff80087b9f60[6];
    acStack_fa[1] = s_opp_microvolt_ffffff80087b9f60[7];
    acStack_f8 = s_opp_microvolt_ffffff80087b9f60._8_5_;
    cStack_f3 = s_opp_microvolt_ffffff80087b9f60[0xd];
    lVar3 = FUN_ffffff800846b6f8(*(undefined8 *)(param_1 + 0x60),local_100,0);
    if (lVar3 == 0) {
      return 0;
    }
  }
  else {
    FUN_ffffff800827cb48(local_100,0xff,s_opp_microvolt__s_ffffff80087b9f70);
    lVar3 = FUN_ffffff800846b6f8(*(undefined8 *)(param_1 + 0x60),local_100,0);
    if (lVar3 == 0) goto LAB_ffffff800838c150;
  }
  uVar1 = FUN_ffffff800846cf10(*(undefined8 *)(param_1 + 0x60),local_100,4);
  if ((int)uVar1 < 0) {
    FUN_ffffff8008371618
              (param_2,s__s__Invalid__s_property___d__ffffff80087b9f88,
               s_opp_parse_supplies_ffffff80086ebb58,local_100,uVar1);
    return uVar1;
  }
  if ((uVar1 & 0xfffffffd) != 1) {
    FUN_ffffff8008371618
              (param_2,s__s__Invalid_number_of_elements_i_ffffff80087b9fa8,
               s_opp_parse_supplies_ffffff80086ebb58,local_100,uVar1);
    return 0xffffffea;
  }
  iVar2 = FUN_ffffff800846bb20
                    (*(undefined8 *)(param_1 + 0x60),local_100,&local_110,(long)(int)uVar1,0);
  if (iVar2 < 0) {
    FUN_ffffff8008371618
              (param_2,s__s__error_parsing__s___d_ffffff80087ba000,
               s_opp_parse_supplies_ffffff80086ebb58,local_100,iVar2);
    return 0xffffffea;
  }
  uVar4 = local_110 & 0xffffffff;
  *(ulong *)(param_1 + 0x20) = uVar4;
  if (uVar1 == 1) {
    *(ulong *)(param_1 + 0x28) = uVar4;
    *(ulong *)(param_1 + 0x30) = uVar4;
  }
  else {
    *(ulong *)(param_1 + 0x28) = local_110 >> 0x20;
    *(ulong *)(param_1 + 0x30) = (ulong)local_108;
  }
  if (*param_3 != 0) {
    FUN_ffffff800827cb48(local_100,0xff,s_opp_microamp__s_ffffff80087b9ff0);
    lVar3 = FUN_ffffff800846b6f8(*(undefined8 *)(param_1 + 0x60),local_100,0);
    if (lVar3 != 0) goto LAB_ffffff800838c0c4;
  }
  local_100[0] = s_opp_microamp_ffffff80087b9fe0[0];
  local_100[1] = s_opp_microamp_ffffff80087b9fe0[1];
  local_100[2] = s_opp_microamp_ffffff80087b9fe0[2];
  local_100[3] = s_opp_microamp_ffffff80087b9fe0[3];
  local_100[4] = s_opp_microamp_ffffff80087b9fe0[4];
  cStack_fb = s_opp_microamp_ffffff80087b9fe0[5];
  acStack_fa = s_opp_microamp_ffffff80087b9fe0._6_2_;
  acStack_f8[0] = s_opp_microamp_ffffff80087b9fe0[8];
  acStack_f8[1] = s_opp_microamp_ffffff80087b9fe0[9];
  acStack_f8[2] = s_opp_microamp_ffffff80087b9fe0[10];
  acStack_f8[3] = s_opp_microamp_ffffff80087b9fe0[0xb];
  acStack_f8[4] = s_opp_microamp_ffffff80087b9fe0[0xc];
  lVar3 = FUN_ffffff800846b6f8(*(undefined8 *)(param_1 + 0x60),local_100,0);
  if (lVar3 == 0) {
    return 0;
  }
LAB_ffffff800838c0c4:
  iVar2 = FUN_ffffff800846bb20(*(undefined8 *)(param_1 + 0x60),local_100,&local_114,1,0);
  if (iVar2 < 0) {
    return 0;
  }
  *(ulong *)(param_1 + 0x38) = (ulong)local_114;
  return 0;
}

