// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270800、FUN_ffffff8008371618。
// rea decompile_all
// name: FUN_ffffff800843a050
// address: 0xffffff800843a050
// body: available
// range: 0xffffff800843a050-0xffffff800843a23f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800843a050(long param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  long lVar4;
  ushort uVar5;
  long *plVar6;
  char local_41;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  lVar4 = FUN_ffffff8008270800(param_3,0x20);
  if (lVar4 == 0) {
    FUN_ffffff8008371618
              (param_1,s__s__Missing_parameters_ffffff80087d1ab0,s_new_device_ffffff80087d1aa0);
    return 0xffffffffffffffea;
  }
  if (0x13 < lVar4 - param_3) {
    FUN_ffffff8008371618
              (param_1,s__s__Invalid_device_name_ffffff80087d1ac8,s_new_device_ffffff80087d1aa0);
    return 0xffffffffffffffea;
  }
  FUN_ffffff8008270300(&local_40,param_3);
  iVar3 = FUN_ffffff800827bdb8(lVar4 + 1,s__hi_c_ffffff80087d16a0,(long)&local_30 + 6,&local_41);
  if (iVar3 < 1) {
    FUN_ffffff8008371618
              (param_1,s__s__Can_t_parse_I2C_address_ffffff80087d16b8,s_new_device_ffffff80087d1aa0)
    ;
    return 0xffffffffffffffea;
  }
  if ((iVar3 != 1) && (local_41 != '\n')) {
    FUN_ffffff8008371618
              (param_1,s__s__Extra_parameters_ffffff80087d16d8,s_new_device_ffffff80087d1aa0);
    return 0xffffffffffffffea;
  }
  if ((local_30._6_2_ & 0xffffa000) == 0xa000) {
    uVar1 = local_30._6_2_ & 0x5fff;
    uVar5 = (ushort)uVar1;
    local_30 = CONCAT26(uVar5,(int6)local_30) | 0x1000000000;
    if ((uVar1 >> 0xc & 1) == 0) goto LAB_ffffff800843a104;
  }
  else {
    uVar5 = local_30._6_2_;
    if ((local_30._6_2_ >> 0xc & 1) == 0) goto LAB_ffffff800843a104;
  }
  uVar2 = local_30._4_2_;
  local_30 = CONCAT26(uVar5,(undefined6)local_30) & 0xefffffffffffffff;
  local_30 = CONCAT26(local_30._6_2_,CONCAT24(uVar2,(undefined4)local_30)) | 0x2000000000;
LAB_ffffff800843a104:
  lVar4 = FUN_ffffff8008439c58(param_1 + -0x70,&local_40);
  if (lVar4 == 0) {
    param_4 = 0xffffffffffffffea;
  }
  else {
    FUN_ffffff8008681820(param_1 + 0x308);
    plVar6 = *(long **)(param_1 + 0x338);
    *(long *)(param_1 + 0x338) = lVar4 + 0x2d8;
    *(long *)(lVar4 + 0x2d8) = param_1 + 0x330;
    *(long **)(lVar4 + 0x2e0) = plVar6;
    *plVar6 = lVar4 + 0x2d8;
    FUN_ffffff8008681908(param_1 + 0x308);
    FUN_ffffff80083717d0
              (param_1,s__s__Instantiated_device__s_at_0x_ffffff80087d1ae8,
               s_new_device_ffffff80087d1aa0,&local_40,local_30._6_2_);
  }
  return param_4;
}

