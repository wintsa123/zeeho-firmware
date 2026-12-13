// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800818d170
// address: 0xffffff800818d170
// body: available
// range: 0xffffff800818d170-0xffffff800818d1ff inclusive
// range: 0xffffff800818d2a0-0xffffff800818d2ff inclusive
// range: 0xffffff800818d3a0-0xffffff800818d42b inclusive
// range: 0xffffff800818d430-0xffffff800818d43f inclusive
// range: 0xffffff800818d4d8-0xffffff800818d4db inclusive
// range: 0xffffff800818d4e0-0xffffff800818d4fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800818d170(long param_1,long param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  
  FUN_ffffff8008014090();
  uVar7 = *(undefined8 *)(param_1 + 0x30);
  if (((uint)*(undefined8 *)(param_1 + 0x98) >> 7 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800818d4dc);
    (*pcVar1)();
  }
  iVar3 = FUN_ffffff800810def0(uVar7,param_2);
  if ((*(ulong *)(param_2 + 0x20) & 0x20ffffffff) == 1) {
    iVar5 = FUN_ffffff80080fe658(uVar7);
    if (iVar3 == 0) {
      iVar3 = iVar5;
    }
  }
  FUN_ffffff8008683b40(param_1 + 0x80);
  uVar4 = (uint)*(ulong *)(param_1 + 0x98);
  uVar6 = uVar4 & 7;
  if ((uVar4 >> 0xb & 1) == 0) {
    uVar4 = uVar4 & 0xffffefff;
  }
  else if (((((*(ulong *)(param_1 + 0x98) & 3) != 0) || (*(int *)(param_2 + 0x20) == 1)) ||
           ((uVar4 >> 0xc & 1) != 0)) ||
          ((long)((ulong)(uint)(DAT_ffffff80089e7718 * 0xfa) +
                 (*(long *)(param_1 + 0xd0) - DAT_ffffff80089b6a80)) < 0)) {
    uVar6 = uVar6 | 0x1800;
  }
  *(ulong *)(param_1 + 0x98) = (ulong)(uVar4 & (uVar6 ^ 0xffffffff));
  DataMemoryBarrier(2,3);
  iVar5 = FUN_ffffff800810c078(uVar7,0);
  if (iVar5 != 0) {
    *(ulong *)(param_1 + 0x98) = *(ulong *)(param_1 + 0x98) | 4;
  }
  FUN_ffffff8008683fb8(param_1 + 0x80);
  if ((uVar6 >> 0xb & 1) != 0) {
    FUN_ffffff800818ccc0(param_1,1);
  }
  if ((uVar6 & 0xfffffffb) != 0) {
    if ((*(long *)(*(long *)(*(long *)(param_1 + 0x28) + 0x30) + 0x18) == 0) ||
       (cVar2 = FUN_ffffff800817bb50(param_1), cVar2 != '\0')) {
      iVar5 = 0;
    }
    else {
      iVar5 = (**(code **)(*(long *)(*(long *)(param_1 + 0x28) + 0x30) + 0x18))(param_1,param_2);
    }
    if (iVar3 == 0) {
      iVar3 = iVar5;
    }
  }
  return iVar3;
}

