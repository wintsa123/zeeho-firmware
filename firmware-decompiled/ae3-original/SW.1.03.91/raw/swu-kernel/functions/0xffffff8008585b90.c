// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008585b90
// address: 0xffffff8008585b90
// body: available
// range: 0xffffff8008585b90-0xffffff8008585d8b inclusive
// range: 0xffffff8008585d90-0xffffff8008585dcb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_ffffff8008585b90
          (undefined8 param_1,undefined8 param_2,int param_3,long param_4,uint param_5,ulong param_6
          )

{
  uint *puVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  uint *puVar9;
  ulong uVar10;
  uint *puVar11;
  undefined4 local_4;
  
  uVar10 = (ulong)param_5 * 0x10;
  FUN_ffffff8008014090();
  local_4 = 0;
  lVar7 = FUN_ffffff8008141840(uVar10);
  if (lVar7 == 0) {
    return 0xfffffff4;
  }
  uVar8 = FUN_ffffff8008524e10(param_1,2,param_2);
  if (uVar8 == 0) {
    FUN_ffffff8008038568(1,s_iptable__s_ffffff80087e9ed0,param_2);
    uVar8 = FUN_ffffff8008524e10(param_1,2,param_2);
    if (uVar8 != 0) goto LAB_ffffff8008585bfc;
    uVar8 = 0xfffffffe;
  }
  else {
LAB_ffffff8008585bfc:
    if (uVar8 < 0xfffffffffffff001) {
      if (*(int *)(uVar8 + 0x10) == param_3) {
        puVar9 = (uint *)FUN_ffffff8008526208(uVar8,(ulong)param_5,param_4,&local_4);
        if (puVar9 != (uint *)0x0) {
          if ((puVar9[2] < puVar9[1]) || (*(uint *)(param_4 + 4) <= puVar9[2])) {
            FUN_ffffff80080ac0f8(*(undefined8 *)(uVar8 + 0x20));
            if ((puVar9[2] < puVar9[1]) && (*(uint *)(param_4 + 4) <= puVar9[2])) {
              FUN_ffffff80080ac0f8(*(undefined8 *)(uVar8 + 0x20));
            }
          }
          puVar1 = puVar9 + 0x10;
          FUN_ffffff8008585a58(puVar9,lVar7);
          puVar11 = puVar1;
          if (puVar1 < (uint *)((long)puVar1 + (ulong)*puVar9)) {
            do {
              FUN_ffffff80085852c8(puVar11,param_1);
              puVar11 = (uint *)((long)puVar11 + (ulong)*(ushort *)((long)puVar11 + 0x5a));
            } while (puVar11 < (uint *)((long)puVar1 + (ulong)*puVar9));
          }
          FUN_ffffff8008525508(puVar9);
          lVar4 = sp_el0;
          bVar5 = CARRY8(param_6,uVar10);
          uVar2 = param_6 + uVar10;
          uVar3 = 0;
          if (!bVar5 || uVar2 == 0) {
            uVar3 = *(ulong *)(lVar4 + 8);
          }
          if (bVar5) {
            uVar2 = 0xffffffffffffffff;
          }
          if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar5) ||
              uVar2 == uVar3 + !bVar5) {
            uVar10 = FUN_ffffff800826fd00(param_6,lVar7,uVar10);
          }
          if ((uVar10 != 0) && (iVar6 = FUN_ffffff80084f9280(), iVar6 != 0)) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087e9ee0);
          }
          FUN_ffffff8008140e08(lVar7);
          FUN_ffffff8008524030(uVar8);
          return local_4;
        }
      }
      else {
        local_4 = 0xffffffea;
      }
      FUN_ffffff80080ac0f8(*(undefined8 *)(uVar8 + 0x20));
      FUN_ffffff8008524030(uVar8);
      goto LAB_ffffff8008585c28;
    }
  }
  local_4 = (undefined4)uVar8;
LAB_ffffff8008585c28:
  FUN_ffffff8008140e08(lVar7);
  return local_4;
}

