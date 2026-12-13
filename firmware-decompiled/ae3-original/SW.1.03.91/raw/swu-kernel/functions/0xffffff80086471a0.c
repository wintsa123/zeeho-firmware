// 功能：功能未能确认；根据 *(undefined4 *)(lVar4 + 8) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff80086471a0
// address: 0xffffff80086471a0
// body: available
// range: 0xffffff80086471a0-0xffffff800864723b inclusive
// range: 0xffffff8008647240-0xffffff80086472cb inclusive
// range: 0xffffff80086472d0-0xffffff80086472df inclusive
// range: 0xffffff8008647388-0xffffff80086473bf inclusive
// range: 0xffffff8008647478-0xffffff80086474ab inclusive
// range: 0xffffff80086474b0-0xffffff80086474c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80086471a0(undefined8 param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  undefined1 auStack_30 [32];
  undefined1 local_10;
  uint local_c;
  
  FUN_ffffff8008014090();
  plVar1 = *(long **)(param_2 + 0x30);
  lVar2 = *(long *)(param_2 + 0x38);
  uVar3 = FUN_ffffff8008646f78(param_2,auStack_30);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  lVar6 = *(long *)(*(long *)(param_2 + 0x20) + 0x30);
  if (lVar6 == 0) {
    if (local_c != 0xffffffff) {
      lVar6 = 0;
      goto LAB_ffffff80086471f4;
    }
LAB_ffffff80086474b0:
    lVar6 = 0;
    local_c = 0;
  }
  else {
    lVar6 = lVar6 + 4;
    if (local_c == 0xffffffff) {
      if (lVar6 == 0) goto LAB_ffffff80086474b0;
      local_c = 1;
    }
    else {
LAB_ffffff80086471f4:
      if (1 < local_c) {
        return 0xffffffea;
      }
    }
  }
  if (*(long *)(*plVar1 + 0x40) == 0) {
    return 0xffffffa1;
  }
  FUN_ffffff8008681820(*(long *)(lVar2 + 0x300) + 0x48);
  lVar4 = *(long *)(lVar2 + 0x300);
  switch(*(undefined4 *)(lVar4 + 8)) {
  case 0:
  case 5:
  case 6:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    uVar3 = 0xffffffea;
    uVar5 = 0xffffffea;
    if (local_c == 0 && lVar6 != 0) {
LAB_ffffff80086473a0:
      if ((*(uint *)((long)plVar1 + 0x2d4) & 0x100) == 0) {
        uVar5 = 0xfffffffe;
      }
      FUN_ffffff8008681908(lVar4 + 0x48,0xfffffffe);
      return (ulong)uVar5;
    }
    goto LAB_ffffff80086472a8;
  case 1:
  case 2:
  case 8:
    if (*(long *)(lVar4 + 0xd0) == 0) {
      uVar3 = 0xffffffbd;
      uVar5 = 0xffffffbd;
      if (local_c == 0 && lVar6 != 0) goto LAB_ffffff80086473a0;
      goto LAB_ffffff80086472a8;
    }
  }
  uVar5 = local_c;
  if (local_c == 0 && lVar6 != 0) {
    uVar3 = 0xfffffffe;
    if ((*(uint *)((long)plVar1 + 0x2d4) >> 8 & 1) == 0) goto LAB_ffffff80086472a8;
    uVar5 = 0;
  }
  uVar3 = (**(code **)(*plVar1 + 0x40))(plVar1 + 0x54,lVar2,local_10,uVar5 == 1,lVar6);
  uVar3 = uVar3 & 0xffffffff;
  lVar4 = *(long *)(lVar2 + 0x300);
LAB_ffffff80086472a8:
  FUN_ffffff8008681908(lVar4 + 0x48);
  return uVar3;
}

