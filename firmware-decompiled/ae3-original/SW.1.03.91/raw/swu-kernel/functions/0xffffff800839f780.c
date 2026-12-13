// 功能：功能未能确认；函数体调用了 FUN_ffffff8008150a88、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff800839f780
// address: 0xffffff800839f780
// body: available
// range: 0xffffff800839f780-0xffffff800839f89f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800839f780(long param_1,undefined8 param_2,int param_3)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  undefined1 *puVar6;
  undefined1 *puVar5;
  
  FUN_ffffff8008014090();
  puVar1 = (undefined1 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x220);
  if (puVar1 == (undefined1 *)0x0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087bb978,s_cfcp_wait_ack_add_frame_ffffff80086ec868,0x1e);
  }
  else {
    FUN_ffffff8008681820(param_1 + 0x8c8);
    FUN_ffffff8008270300(puVar1,param_2,(long)param_3);
    puVar1[0x200] = 0;
    uVar2 = FUN_ffffff8008099b58();
    *(undefined8 *)(puVar1 + 0x218) = uVar2;
    lVar3 = *(long *)(param_1 + 0x8f0);
    plVar4 = *(long **)(lVar3 + 8);
    *(undefined1 **)(lVar3 + 8) = puVar1 + 0x208;
    *(long *)(puVar1 + 0x208) = lVar3;
    *(long **)(puVar1 + 0x210) = plVar4;
    *plVar4 = (long)(puVar1 + 0x208);
    if ((*(uint *)(param_1 + 0x958) >> 8 & 1) != 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087bb9a0,s_cfcp_wait_ack_add_frame_ffffff80086ec868,0x2d);
      if (0 < param_3) {
        puVar6 = puVar1;
        do {
          puVar5 = puVar6 + 1;
          FUN_ffffff80080fcfec(s__02x_ffffff80087bb4c0,*puVar6);
          puVar6 = puVar5;
        } while (puVar5 != puVar1 + (ulong)(param_3 - 1) + 1);
      }
      FUN_ffffff80080fcfec(s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
    }
    FUN_ffffff8008681908(param_1 + 0x8c8);
  }
  return;
}

