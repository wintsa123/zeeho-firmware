// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80085b7430
// address: 0xffffff80085b7430
// body: available
// range: 0xffffff80085b7430-0xffffff80085b74bb inclusive
// range: 0xffffff80085b74c0-0xffffff80085b75a3 inclusive
// range: 0xffffff80085b75a8-0xffffff80085b75bb inclusive
// range: 0xffffff80085b75c0-0xffffff80085b75eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80085b7430(long param_1,int param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  ushort local_c4;
  ushort local_c2;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_a8;
  undefined4 uStack_a4;
  uint local_a0;
  uint uStack_9c;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  long local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if (param_2 - 0x890bU < 2) {
    cVar4 = FUN_ffffff800802b3e0(*(undefined8 *)(param_1 + 0x48),0xc);
    if (cVar4 == '\0') {
      uVar5 = 0xffffffff;
    }
    else {
      lVar6 = sp_el0;
      bVar3 = 0xffffffffffffffaf < param_3;
      uVar1 = param_3 + 0x50;
      uVar2 = 0;
      if (!bVar3 || uVar1 == 0) {
        uVar2 = *(ulong *)(lVar6 + 8);
      }
      if (bVar3) {
        uVar1 = 0xffffffffffffffff;
      }
      uVar5 = 0xfffffff2;
      if ((!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar3) || uVar1 == uVar2 + !bVar3)
         && ((lVar6 = FUN_ffffff800826f680(&local_f8,param_3,0x50), lVar6 == 0 ||
             (FUN_ffffff8008270600((long)&local_a8 - lVar6,0,lVar6), (int)lVar6 == 0)))) {
        uStack_90 = 0;
        local_a8 = 0xfe;
        uStack_a4 = local_c0;
        uStack_40 = 0;
        local_a0 = (uint)local_c4;
        uStack_9c = (uint)local_c2;
        local_28 = 0;
        local_68 = 0;
        uStack_60 = 0;
        local_48 = local_b8;
        local_38 = 0;
        uStack_30 = 0;
        local_18 = 0;
        uStack_10 = 0;
        local_8 = 0;
        local_88 = local_f8;
        uStack_80 = uStack_f0;
        local_78 = local_e8;
        uStack_70 = uStack_e0;
        local_58 = local_d8;
        uStack_50 = uStack_d0;
        local_20 = param_1;
        FUN_ffffff80084f33e8();
        if (param_2 == 0x890c) {
          uVar5 = FUN_ffffff80085b3460(&local_a8);
          FUN_ffffff80084f3410();
        }
        else {
          uVar5 = FUN_ffffff80085b7070(&local_a8);
          FUN_ffffff80084f3410();
        }
        return uVar5;
      }
    }
  }
  else {
    uVar5 = 0xffffffea;
  }
  return uVar5;
}

