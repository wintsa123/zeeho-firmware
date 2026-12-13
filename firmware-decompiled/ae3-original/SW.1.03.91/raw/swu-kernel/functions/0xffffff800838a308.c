// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff800838a308
// address: 0xffffff800838a308
// body: available
// range: 0xffffff800838a308-0xffffff800838a48b inclusive
// range: 0xffffff800838a490-0xffffff800838a4ab inclusive
// range: 0xffffff800838a4b0-0xffffff800838a503 inclusive
// range: 0xffffff800838a508-0xffffff800838a573 inclusive
// range: 0xffffff800838a578-0xffffff800838a5db inclusive
// range: 0xffffff800838a5e0-0xffffff800838a603 inclusive
// range: 0xffffff800838a608-0xffffff800838a673 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800838a308(undefined8 param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  undefined8 uVar11;
  ulong local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  if (param_2 == 0) {
    FUN_ffffff8008371618
              (param_1,s__s__Invalid_target_frequency__lu_ffffff80087b9a38,
               s_dev_pm_opp_set_rate_ffffff80086eb950,0);
    return 0xffffffea;
  }
  FUN_ffffff8008086b80();
  uVar5 = FUN_ffffff8008389dd8(param_1);
  if (0xfffffffffffff000 < uVar5) {
    FUN_ffffff8008371618
              (param_1,s__s__device_opp_doesn_t_exist_ffffff80087b9a60,
               s__get_opp_clk_ffffff80086eb968);
    FUN_ffffff8008086d88();
LAB_ffffff800838a598:
    return uVar5 & 0xffffffff;
  }
  uVar5 = *(ulong *)(uVar5 + 0x160);
  if (0xfffffffffffff000 < uVar5) {
    FUN_ffffff8008371618
              (param_1,s__s__No_clock_available_for_the_d_ffffff80087b9a80,
               s__get_opp_clk_ffffff80086eb968);
    FUN_ffffff8008086d88();
    goto LAB_ffffff800838a598;
  }
  FUN_ffffff8008086d88();
  uVar6 = FUN_ffffff800830e120(uVar5,param_2);
  local_10 = param_2;
  if (0 < (long)uVar6) {
    local_10 = uVar6;
  }
  local_8 = FUN_ffffff800830ed78(uVar5);
  if (local_8 == local_10) {
    return 0;
  }
  FUN_ffffff8008086b80();
  uVar6 = FUN_ffffff8008389dd8(param_1);
  if (0xfffffffffffff000 < uVar6) {
    FUN_ffffff8008371618
              (param_1,s__s__device_opp_doesn_t_exist_ffffff80087b9a60,
               s_dev_pm_opp_set_rate_ffffff80086eb950);
    FUN_ffffff8008086d88();
    return uVar6 & 0xffffffff;
  }
  uVar7 = FUN_ffffff8008389940(uVar6,&local_8);
  if (uVar7 < 0xfffffffffffff001) {
    uVar8 = FUN_ffffff8008389940(uVar6,&local_10);
    if (0xfffffffffffff000 < uVar8) {
LAB_ffffff800838a648:
      FUN_ffffff8008371618
                (param_1,s__s__failed_to_find_OPP_for_freq___ffffff80087b9ae0,
                 s_dev_pm_opp_set_rate_ffffff80086eb950,local_10,uVar8 & 0xffffffff);
      FUN_ffffff8008086d88();
      return uVar8 & 0xffffffff;
    }
    lVar10 = *(long *)(uVar7 + 0x20);
    unaff_x25 = *(undefined8 *)(uVar7 + 0x28);
    unaff_x26 = *(undefined8 *)(uVar7 + 0x30);
  }
  else {
    lVar10 = 0;
    FUN_ffffff8008371618
              (param_1,s__s__failed_to_find_current_OPP_f_ffffff80087b9aa8,
               s_dev_pm_opp_set_rate_ffffff80086eb950,local_8,uVar7);
    uVar8 = FUN_ffffff8008389940(uVar6,&local_10);
    if (0xfffffffffffff000 < uVar8) goto LAB_ffffff800838a648;
  }
  uVar1 = *(undefined8 *)(uVar8 + 0x20);
  uVar2 = *(undefined8 *)(uVar8 + 0x28);
  uVar11 = *(undefined8 *)(uVar8 + 0x30);
  uVar9 = *(undefined8 *)(uVar6 + 0x168);
  FUN_ffffff8008086d88();
  if (local_8 <= local_10) {
    uVar3 = FUN_ffffff80083899b0(param_1,uVar9,uVar1,uVar2,uVar11);
    uVar6 = (ulong)uVar3;
    if (uVar3 != 0) goto LAB_ffffff800838a420;
  }
  uVar3 = FUN_ffffff80083113b8(uVar5,local_10);
  uVar6 = (ulong)uVar3;
  if (uVar3 == 0) {
    if (local_8 <= local_10) {
      return 0;
    }
    uVar3 = FUN_ffffff80083899b0(param_1,uVar9,uVar1,uVar2,uVar11);
    uVar6 = (ulong)uVar3;
    if (uVar3 == 0) {
      return 0;
    }
    iVar4 = FUN_ffffff80083113b8(uVar5,local_8);
    if (iVar4 != 0) {
      FUN_ffffff8008371618
                (param_1,s__s__failed_to_restore_old_freq___ffffff80087b9b38,
                 s_dev_pm_opp_set_rate_ffffff80086eb950,local_8);
    }
  }
  else {
    FUN_ffffff8008371618
              (param_1,s__s__failed_to_set_clock_rate___d_ffffff80087b9b10,
               s_dev_pm_opp_set_rate_ffffff80086eb950,uVar3);
  }
LAB_ffffff800838a420:
  if (lVar10 != 0) {
    FUN_ffffff80083899b0(param_1,uVar9,lVar10,unaff_x25,unaff_x26);
  }
  return uVar6;
}

