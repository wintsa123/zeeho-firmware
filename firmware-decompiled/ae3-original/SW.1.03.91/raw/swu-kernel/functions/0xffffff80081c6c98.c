// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80081c6c98
// address: 0xffffff80081c6c98
// body: available
// range: 0xffffff80081c6c98-0xffffff80081c6dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081c6c98(long param_1,ulong param_2,uint param_3)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auStack_10 [16];
  
  FUN_ffffff8008014090();
  lVar9 = *(long *)(param_1 + 0x30);
  iVar4 = FUN_ffffff80081c6c00(lVar9);
  if (iVar4 == 0) {
    uVar8 = 0xfffffff3;
  }
  else {
    uVar5 = (**(code **)(lVar9 + -0x38))(param_1,auStack_10);
    uVar8 = uVar5 & 0xffffffff;
    if ((int)uVar5 == 0) {
      lVar9 = FUN_ffffff8008109950(0x24000d0,0);
      if (lVar9 == 0) {
        uVar8 = 0xfffffff4;
      }
      else {
        uVar5 = FUN_ffffff8008173530(auStack_10,lVar9,0x1000);
        uVar8 = uVar5 & 0xffffffff;
        if (uVar5 < 0xfffffffffffff001) {
          uVar7 = ((int)lVar9 + 0xfff) - (int)uVar5;
          if ((int)uVar7 < (int)param_3) {
            param_3 = uVar7;
          }
          lVar2 = sp_el0;
          uVar6 = (ulong)(int)param_3;
          bVar3 = CARRY8(param_2,uVar6);
          uVar8 = param_2 + uVar6;
          uVar1 = 0;
          if (!bVar3 || uVar8 == 0) {
            uVar1 = *(ulong *)(lVar2 + 8);
          }
          if (bVar3) {
            uVar8 = 0xffffffffffffffff;
          }
          if (!CARRY8(uVar8,~uVar1) && !CARRY8(uVar8 + ~uVar1,(ulong)bVar3) ||
              uVar8 == uVar1 + !bVar3) {
            uVar6 = FUN_ffffff800826fd00(param_2,uVar5);
          }
          if (uVar6 != 0) {
            param_3 = 0xfffffff2;
          }
          uVar8 = (ulong)param_3;
        }
        FUN_ffffff8008107a28(lVar9,0);
      }
      FUN_ffffff8008166990(auStack_10);
      return uVar8;
    }
  }
  return uVar8;
}

