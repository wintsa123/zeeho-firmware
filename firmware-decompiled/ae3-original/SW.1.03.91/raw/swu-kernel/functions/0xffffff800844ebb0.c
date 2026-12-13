// 功能：功能未能确认；可见将 0 写入 *_DAT_ffffff8008ad2598 的操作。
// rea decompile_all
// name: FUN_ffffff800844ebb0
// address: 0xffffff800844ebb0
// body: available
// range: 0xffffff800844ebb0-0xffffff800844ed73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800844ebb0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  FUN_ffffff8008014090();
  FUN_ffffff80080fcfec(s_dec_debug_register_driver_0_ffffff80087d6d30);
  _DAT_ffffff8008ad2598 = (undefined4 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24000c0,0xa8);
  if (_DAT_ffffff8008ad2598 == (undefined4 *)0x0) {
    FUN_ffffff80080fcfec(s_kmalloc_context_fail_ffffff80087d6d50);
    uVar5 = 0xfffffff4;
  }
  else {
    FUN_ffffff80080fcfec(s_dec_debug_register_driver_1_ffffff80087d6d68);
    puVar1 = _DAT_ffffff8008ad2598;
    uVar5 = FUN_ffffff8008141790(0xa00000);
    puVar2 = _DAT_ffffff8008ad2598;
    *(undefined8 *)(puVar1 + 2) = uVar5;
    if (*(long *)(puVar2 + 2) == 0) {
      FUN_ffffff80080fcfec(s_kmalloc_ani_buf_fail_ffffff80087d6d88);
      FUN_ffffff8008151e68(_DAT_ffffff8008ad2598);
      uVar5 = 0xfffffff4;
    }
    else {
      FUN_ffffff80080fcfec(s_dec_debug_register_driver_2_ffffff80087d6da0);
      puVar1 = _DAT_ffffff8008ad2598;
      *_DAT_ffffff8008ad2598 = 0;
      *(undefined8 *)(puVar1 + 4) = 0;
      uVar5 = FUN_ffffff8008376af8(0,s_animation_ffffff80087d6dc0,&DAT_ffffff8008ad25a0);
      puVar2 = _DAT_ffffff8008ad2598;
      *(undefined8 *)(puVar1 + 0x26) = uVar5;
      uVar6 = *(ulong *)(puVar2 + 0x26);
      if (uVar6 < 0xfffffffffffff001) {
        uVar5 = FUN_ffffff80083726b0(uVar6,0,0,0,s_animation_ffffff80087d6dc0);
        *(undefined8 *)(puVar2 + 0x24) = uVar5;
        if (*(ulong *)(_DAT_ffffff8008ad2598 + 0x24) < 0xfffffffffffff001) {
          iVar4 = FUN_ffffff800836fe30
                            (*(ulong *)(_DAT_ffffff8008ad2598 + 0x24),&DAT_ffffff8008a623f8);
          if (iVar4 < 0) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087d6e10);
            FUN_ffffff8008370de8(*(undefined8 *)(_DAT_ffffff8008ad2598 + 0x26),0);
            FUN_ffffff8008376bf8(*(undefined8 *)(_DAT_ffffff8008ad2598 + 0x26));
          }
        }
        else {
          FUN_ffffff8008376bf8(*(undefined8 *)(_DAT_ffffff8008ad2598 + 0x26));
          FUN_ffffff80080fcfec(&DAT_ffffff80087d6df0);
        }
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087d6dd0);
      }
      puVar3 = _DAT_ffffff8008ad2598;
      uVar5 = DAT_ffffff80089bd8f0;
      puVar1 = _DAT_ffffff8008ad2598 + 8;
      puVar2 = _DAT_ffffff8008ad2598 + 6;
      *(undefined8 *)(_DAT_ffffff8008ad2598 + 6) = 0xfffffffe0;
      *(undefined4 **)(puVar3 + 8) = puVar1;
      *(undefined4 **)(puVar3 + 10) = puVar1;
      *(code **)(puVar3 + 0xc) = FUN_ffffff800844e628;
      FUN_ffffff800803bec0(4,uVar5,puVar2);
      FUN_ffffff80080fcfec(s_dec_debug_register_driver_3_ffffff80087d6e40);
      uVar5 = 0;
    }
  }
  return uVar5;
}

