// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80084e6708
// address: 0xffffff80084e6708
// body: available
// range: 0xffffff80084e6708-0xffffff80084e6897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084e6708(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  long lStack_60;
  ulong local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  iVar4 = FUN_ffffff80084f3220();
  if (iVar4 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_core_ethtool_c_ffffff80087e4138,0x2f7);
    FUN_ffffff8008271810();
  }
  plVar7 = *(long **)(param_1 + 0x218);
  if ((code *)plVar7[0x33] == (code *)0x0) {
    if (*plVar7 == 0) {
      return 0xffffffa1;
    }
    local_70 = 0;
    local_78 = 1;
    local_68 = 0;
    lStack_60 = 0;
    local_58 = 0;
    local_50 = 0;
    uVar5 = (*(code *)*plVar7)(param_1,&local_78);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
  }
  else {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    uStack_10 = 0;
    local_8 = 0;
    uVar5 = (*(code *)plVar7[0x33])(param_1,&local_48);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
    local_78 = CONCAT44((int)local_18,1);
    local_58 = local_8 & 0xffffffff;
    local_70 = CONCAT17(local_40._1_1_,
                        CONCAT16((undefined1)local_40,
                                 (int6)CONCAT44((int)((ulong)local_48 >> 0x20),(int)uStack_10)));
    local_50 = 0;
    local_68 = (ulong)CONCAT13(local_40._4_1_,CONCAT12(local_40._3_1_,(ushort)local_40._2_1_));
    lStack_60 = (ulong)CONCAT13(local_40._6_1_,
                                CONCAT12(local_40._5_1_,(short)((ulong)local_48 >> 0x30))) << 0x20;
  }
  lVar6 = sp_el0;
  bVar3 = 0xffffffffffffffd3 < param_2;
  uVar1 = param_2 + 0x2c;
  uVar2 = 0;
  if (!bVar3 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar6 + 8);
  }
  if (bVar3) {
    uVar1 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar3)) && uVar1 != uVar2 + !bVar3) ||
     (lVar6 = FUN_ffffff800826fd00(param_2,&local_78,0x2c), lVar6 != 0)) {
    return 0xfffffff2;
  }
  return 0;
}

