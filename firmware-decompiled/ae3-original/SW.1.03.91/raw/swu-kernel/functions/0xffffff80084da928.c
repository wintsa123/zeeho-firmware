// 功能：功能未能确认；函数体调用了 FUN_ffffff8008278600、FUN_ffffff800827cb48。
// rea decompile_all
// name: FUN_ffffff80084da928
// address: 0xffffff80084da928
// body: available
// range: 0xffffff80084da928-0xffffff80084daaab inclusive
// range: 0xffffff80084daab0-0xffffff80084daad3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80084da928(long param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  uint local_4;
  
  FUN_ffffff8008014090();
  local_4 = 0;
  lVar2 = FUN_ffffff8008278600(param_2,0xf,0x25);
  if (lVar2 == 0) {
LAB_ffffff80084daa48:
    if (param_2 != param_3) {
      FUN_ffffff800827cb48(param_3,0x10,param_2,local_4);
    }
    lVar2 = FUN_ffffff80084d9cc8(param_1,param_3);
    if (lVar2 != 0) {
      return 0xffffffe9;
    }
  }
  else {
    if ((*(char *)(lVar2 + 1) != 'd') || (lVar2 = FUN_ffffff8008270800(lVar2 + 2,0x25), lVar2 != 0))
    {
      return 0xffffffea;
    }
    lVar2 = FUN_ffffff80081099b0(0x2080020);
    if (lVar2 != 0) {
      plVar3 = *(long **)(param_1 + 0x120);
joined_r0xffffff80084da9b0:
      if ((long *)(param_1 + 0x120) != plVar3) {
        do {
          iVar1 = FUN_ffffff800827bdb8(plVar3 + -10,param_2,&local_4);
          if ((iVar1 != 0) && (local_4 < 0x8000)) {
            FUN_ffffff800827cb48(param_3,0x10,param_2);
            iVar1 = FUN_ffffff8008270a20(param_3,plVar3 + -10,0x10);
            if (iVar1 == 0) goto code_r0xffffff80084daa0c;
          }
          plVar3 = (long *)*plVar3;
          if ((long *)(param_1 + 0x120) == plVar3) break;
        } while( true );
      }
      local_4 = FUN_ffffff8008285900(lVar2,0x8000,0);
      FUN_ffffff8008107a28(lVar2,0);
      goto LAB_ffffff80084daa48;
    }
    local_4 = 0xfffffff4;
  }
  return local_4;
code_r0xffffff80084daa0c:
  FUN_ffffff800826f480(local_4,lVar2);
  plVar3 = (long *)*plVar3;
  goto joined_r0xffffff80084da9b0;
}

