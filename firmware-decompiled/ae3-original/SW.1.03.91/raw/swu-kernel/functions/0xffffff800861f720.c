// 功能：功能未能确认；可见将 1 写入 puVar2 偏移 0xe 处的操作。
// rea decompile_all
// name: FUN_ffffff800861f720
// address: 0xffffff800861f720
// body: available
// range: 0xffffff800861f720-0xffffff800861f763 inclusive
// range: 0xffffff800861f768-0xffffff800861f82f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800861f720(long *param_1,long *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  FUN_ffffff8008014090();
  lVar1 = *param_1;
  if (((((((uint)*(undefined8 *)(lVar1 + 0xa0) >> 0x14 & 1) != 0) &&
        (((uint)*(undefined8 *)(lVar1 + 0xa0) >> 0xc & 1) != 0)) &&
       (*(char *)(lVar1 + 0x36) == '\0')) &&
      (lVar3 = *(long *)(lVar1 + 0x540), ((uint)*(undefined8 *)(lVar3 + 0xf08) >> 0x10 & 1) != 0))
     && ((((((uint)*(undefined8 *)(lVar1 + 0xa0) >> 9 & 1) != 0 ||
           ((*(ulong *)(lVar3 + 0xf08) >> 0x24 & 1) != 0)) &&
          ((((uint)*(undefined8 *)(lVar3 + 0xf08) >> 0x17 & 1) != 0 &&
           (((*(byte *)(lVar1 + 0x44) >> 1 & 1) != 0 && ((char)param_1[3] < '\0')))))) &&
         (*param_2 == 0)))) {
    puVar2 = (undefined8 *)FUN_ffffff800861db30(param_1);
    if (puVar2 == (undefined8 *)0x0) {
      FUN_ffffff8008621d20(s__s_unable_to_create_SMP_context_f_ffffff80087ed078,lVar3 + 0x38);
    }
    else {
      FUN_ffffff800826f480(5,puVar2 + 0x25);
      FUN_ffffff800861e3d8(*puVar2,(long)puVar2 + 0xdf,&local_8,0);
      *(uint *)((long)puVar2 + 0x71) = CONCAT22(uStack_6,local_8);
      *(uint *)((long)puVar2 + 0x73) = CONCAT22(uStack_4,uStack_6);
      *(undefined1 *)(puVar2 + 0xe) = 1;
      FUN_ffffff800861e5e8(param_1[0x23],1,6,&local_8);
      FUN_ffffff800826f480(2,puVar2 + 0xd);
    }
  }
  return;
}

