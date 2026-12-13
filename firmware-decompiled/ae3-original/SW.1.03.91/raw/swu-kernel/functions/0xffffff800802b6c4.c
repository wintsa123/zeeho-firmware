// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800802b6c4
// address: 0xffffff800802b6c4
// body: available
// range: 0xffffff800802b6c4-0xffffff800802b81b inclusive
// range: 0xffffff800802b820-0xffffff800802b853 inclusive
// range: 0xffffff800802b858-0xffffff800802b86b inclusive
// range: 0xffffff800802b870-0xffffff800802b8a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800802b6c4(long param_1,ulong param_2)

{
  int *piVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  uint local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  uint local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  uint local_c;
  uint uStack_8;
  uint local_4;
  
  FUN_ffffff8008014090();
  iVar6 = FUN_ffffff800802b118(param_1,&local_34);
  if (iVar6 == 0) {
    lVar9 = sp_el0;
    piVar1 = (int *)(param_1 + 4);
    bVar5 = (int *)0xfffffffffffffffb < piVar1;
    uVar8 = param_1 + 8;
    uVar2 = 0;
    if (!bVar5 || uVar8 == 0) {
      uVar2 = *(ulong *)(lVar9 + 8);
    }
    if (bVar5) {
      uVar8 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar8,~uVar2) || CARRY8(uVar8 + ~uVar2,(ulong)bVar5)) && uVar8 != uVar2 + !bVar5) {
      return -0xe;
    }
    if (((ulong)piVar1 & (*(ulong *)(lVar9 + 8) ^ 0xffffffffffffffff)) != 0) {
      piVar1 = (int *)0x0;
    }
    iVar6 = *piVar1;
    if ((iVar6 != 0) && (iVar7 = FUN_ffffff80080400d8(lVar9,0,0), iVar7 != iVar6)) {
      return -1;
    }
    uVar8 = (ulong)(local_34 * 0xc);
    if (0x18 < local_34 * 0xc) {
      return -0xe;
    }
    lVar9 = sp_el0;
    bVar5 = CARRY8(param_2,uVar8);
    uVar2 = param_2 + uVar8;
    uVar3 = 0;
    if (!bVar5 || uVar2 == 0) {
      uVar3 = *(ulong *)(lVar9 + 8);
    }
    if (bVar5) {
      uVar2 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar5) || uVar2 == uVar3 + !bVar5) {
      uVar8 = FUN_ffffff800826f680(&local_18,param_2,uVar8);
    }
    if (uVar8 != 0) {
      return -0xe;
    }
    if (local_34 == 0) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
    }
    else {
      local_28 = uStack_14;
      local_30 = local_10;
      local_20 = local_18;
      if (local_34 < 2) {
        local_2c = 0;
        local_24 = 0;
        local_1c = 0;
      }
      else {
        local_24 = uStack_8;
        local_2c = local_4;
        local_1c = local_c;
      }
    }
    local_2c = local_2c & 0x3f;
    local_24 = local_24 & 0x3f;
    local_1c = local_1c & 0x3f;
    lVar9 = FUN_ffffff8008045b98();
    if (lVar9 == 0) {
      return -0xc;
    }
    lVar4 = sp_el0;
    iVar6 = FUN_ffffff8008232360(lVar9,*(undefined8 *)(lVar4 + 0x5c0),&local_20,&local_30,&local_28)
    ;
    if (iVar6 < 0) {
      FUN_ffffff8008045e30(lVar9);
      return (long)iVar6;
    }
    iVar6 = FUN_ffffff8008045c20();
  }
  return (long)iVar6;
}

