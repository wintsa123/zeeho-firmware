// 功能：功能未能确认；可见使用内存屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800822f270
// address: 0xffffff800822f270
// body: available
// range: 0xffffff800822f270-0xffffff800822f42b inclusive
// range: 0xffffff800822f430-0xffffff800822f48b inclusive
// range: 0xffffff800822f490-0xffffff800822f4bb inclusive
// range: 0xffffff800822f4c0-0xffffff800822f4cb inclusive
// range: 0xffffff800822f4d0-0xffffff800822f4e3 inclusive
// range: 0xffffff800822f4e8-0xffffff800822f4f3 inclusive
// range: 0xffffff800822f4f8-0xffffff800822f533 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_ffffff800822f270(int param_1,int param_2,undefined4 param_3,undefined8 param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 *******local_10;
  undefined8 *******local_8;
  
  FUN_ffffff8008014090();
  if (-1 < param_1) {
    lVar8 = sp_el0;
    lVar8 = *(long *)(*(long *)(lVar8 + 0x608) + 0x10);
    switch(param_3) {
    case 0:
    case 1:
      iVar3 = FUN_ffffff800822e108(lVar8,param_1,param_3,param_4);
      return (long)iVar3;
    case 2:
    case 3:
    case 0x12:
    case 0x13:
      iVar3 = FUN_ffffff800822e710(lVar8,param_1,param_3,param_4);
      return (long)iVar3;
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x11:
      iVar3 = FUN_ffffff800822eaf0(lVar8,param_1,param_2,param_3,param_4);
      return (long)iVar3;
    case 0x10:
      if (0x7fff < (uint)param_4) {
        return -0x22;
      }
      local_10 = &local_10;
      local_8 = &local_10;
      FUN_ffffff8008086b80();
      puVar4 = (uint *)FUN_ffffff800822ba08(lVar8 + 8,param_1);
      if ((uint *)0xfffffffffffff000 < puVar4) {
        FUN_ffffff8008086d88();
        return (long)(int)puVar4;
      }
      if ((param_2 < 0) || ((int)puVar4[0x1e] <= param_2)) {
        FUN_ffffff8008086d88();
        return -0x16;
      }
      iVar3 = FUN_ffffff800822b718(lVar8,puVar4,0x92);
      if (iVar3 != 0) {
        FUN_ffffff8008086d88();
        return -0xd;
      }
      FUN_ffffff8008683b40(puVar4);
      if ((char)puVar4[0x20] == '\0') {
        FUN_ffffff800822d7f0(puVar4);
      }
      if ((char)puVar4[1] != '\0') {
        FUN_ffffff800822d4c8(puVar4);
        if (puVar4[0x1f] == 0) {
          *(undefined1 *)(puVar4 + 0x20) = 0;
        }
        FUN_ffffff8008683fb8(puVar4);
        FUN_ffffff8008086d88();
        return -0x2b;
      }
      lVar7 = *(long *)(puVar4 + 0x10);
      lVar8 = (long)param_2 * 0x80;
      DataMemoryBarrier(2,3);
      if ((*puVar4 & 0xffff) == *puVar4 >> 0x10) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800822f4fc);
        (*pcVar1)();
      }
      for (puVar5 = *(uint **)(puVar4 + 0x1a); puVar4 + 0x1a != puVar5; puVar5 = *(uint **)puVar5) {
        *(undefined2 *)(*(long *)(puVar5 + 6) + (long)param_2 * 2) = 0;
      }
      *(uint *)(lVar7 + lVar8) = (uint)param_4;
      uVar6 = sp_el0;
      uVar2 = FUN_ffffff80080400d8(uVar6,4,0);
      *(undefined4 *)(lVar7 + lVar8 + 4) = uVar2;
      uVar6 = FUN_ffffff80080996d0();
      *(undefined8 *)(puVar4 + 0xe) = uVar6;
      FUN_ffffff800822e998(puVar4,0,0,0,&local_10);
      FUN_ffffff800822d4c8(puVar4);
      if (puVar4[0x1f] == 0) {
        *(undefined1 *)(puVar4 + 0x20) = 0;
      }
      FUN_ffffff8008683fb8(puVar4);
      FUN_ffffff8008086d88();
      FUN_ffffff800822d760(&local_10);
      return 0;
    }
  }
  return -0x16;
}

