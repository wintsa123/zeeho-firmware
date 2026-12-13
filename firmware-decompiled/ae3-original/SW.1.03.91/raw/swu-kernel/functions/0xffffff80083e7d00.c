// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80083e7d00
// address: 0xffffff80083e7d00
// body: available
// range: 0xffffff80083e7d00-0xffffff80083e7df3 inclusive
// range: 0xffffff80083e7df8-0xffffff80083e7e5b inclusive
// range: 0xffffff80083e7e60-0xffffff80083e7e6b inclusive
// range: 0xffffff80083e7e70-0xffffff80083e7eab inclusive
// range: 0xffffff80083e7eb0-0xffffff80083e7ecb inclusive
// range: 0xffffff80083e7ed0-0xffffff80083e7ee3 inclusive
// range: 0xffffff80083e7ee8-0xffffff80083e7f23 inclusive
// range: 0xffffff80083e7f28-0xffffff80083e7f3b inclusive
// range: 0xffffff80083e7f40-0xffffff80083e7f53 inclusive
// range: 0xffffff80083e7f58-0xffffff80083e7f73 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80083e7d00(long param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  uint local_c;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 0x18);
  local_8 = 0;
  lVar7 = FUN_ffffff80083da0b8(*(undefined8 *)(param_1 + 200));
  if (lVar7 == 0) {
    return 0xffffffffffffffed;
  }
  lVar4 = sp_el0;
  uVar2 = param_3;
  if (7 < param_3) {
    uVar2 = 7;
  }
  bVar5 = CARRY8(param_2,uVar2);
  uVar1 = param_2 + uVar2;
  uVar3 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar3 = *(ulong *)(lVar4 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  uVar8 = uVar2;
  if (!CARRY8(uVar1,~uVar3) && !CARRY8(uVar1 + ~uVar3,(ulong)bVar5) || uVar1 == uVar3 + !bVar5) {
    uVar8 = FUN_ffffff800826f680(&local_8,param_2,uVar2);
  }
  if (uVar8 != 0) {
    param_3 = 0xfffffffffffffff2;
    FUN_ffffff8008270600((long)&local_8 + (uVar2 - uVar8),0,uVar8);
    goto LAB_ffffff80083e7dc0;
  }
  if (lVar9 == *(long *)(lVar7 + 0x1320)) {
    iVar6 = FUN_ffffff800828a720(&local_8,0,lVar7 + 0x12d0);
joined_r0xffffff80083e7ec4:
    if (iVar6 == 0) goto LAB_ffffff80083e7dc0;
  }
  else {
    if (lVar9 == *(long *)(lVar7 + 0x1328)) {
      iVar6 = FUN_ffffff800828a720(&local_8,0,lVar7 + 0x12d4);
      goto joined_r0xffffff80083e7ec4;
    }
    if (lVar9 == *(long *)(lVar7 + 0x1318)) {
      iVar6 = FUN_ffffff800828abe0(&local_8,0,&local_c);
      if (iVar6 == 0) {
        *(byte *)(lVar7 + 0x12c8) = *(byte *)(lVar7 + 0x12c8) & 0x3f | (byte)((local_c & 3) << 6);
        goto LAB_ffffff80083e7dc0;
      }
    }
    else {
      if ((char)local_8 == '1') {
        local_c = 1;
      }
      else {
        if ((char)local_8 != '0') goto LAB_ffffff80083e7dbc;
        local_c = 0;
      }
      if (lVar9 == *(long *)(lVar7 + 0x12e8)) {
        *(byte *)(lVar7 + 0x12c8) = *(byte *)(lVar7 + 0x12c8) & 0xfe | (byte)local_c;
        goto LAB_ffffff80083e7dc0;
      }
      if (lVar9 == *(long *)(lVar7 + 0x12f0)) {
        *(byte *)(lVar7 + 0x12c8) =
             *(byte *)(lVar7 + 0x12c8) & 0xfc | *(byte *)(lVar7 + 0x12c8) & 1 | (byte)(local_c << 1)
        ;
        goto LAB_ffffff80083e7dc0;
      }
      if (lVar9 == *(long *)(lVar7 + 0x12f8)) {
        *(byte *)(lVar7 + 0x12c8) =
             *(byte *)(lVar7 + 0x12c8) & 0xf8 | *(byte *)(lVar7 + 0x12c8) & 3 | (byte)(local_c << 2)
        ;
        goto LAB_ffffff80083e7dc0;
      }
      if (lVar9 == *(long *)(lVar7 + 0x1300)) {
        *(byte *)(lVar7 + 0x12c8) =
             *(byte *)(lVar7 + 0x12c8) & 0xf0 | *(byte *)(lVar7 + 0x12c8) & 7 | (byte)(local_c << 3)
        ;
        goto LAB_ffffff80083e7dc0;
      }
      if (lVar9 == *(long *)(lVar7 + 0x1308)) {
        *(byte *)(lVar7 + 0x12c8) =
             *(byte *)(lVar7 + 0x12c8) & 0xe0 |
             *(byte *)(lVar7 + 0x12c8) & 0xf | (byte)(local_c << 4);
        goto LAB_ffffff80083e7dc0;
      }
      if (lVar9 == *(long *)(lVar7 + 0x1310)) {
        *(byte *)(lVar7 + 0x12c8) =
             *(byte *)(lVar7 + 0x12c8) & 0xc0 |
             *(byte *)(lVar7 + 0x12c8) & 0x1f | (byte)(local_c << 5);
        goto LAB_ffffff80083e7dc0;
      }
    }
  }
LAB_ffffff80083e7dbc:
  param_3 = 0xffffffffffffffea;
LAB_ffffff80083e7dc0:
  FUN_ffffff80083da158(lVar7);
  return param_3;
}

