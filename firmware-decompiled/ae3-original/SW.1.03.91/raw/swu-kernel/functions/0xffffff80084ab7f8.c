// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084ab7f8
// address: 0xffffff80084ab7f8
// body: available
// range: 0xffffff80084ab7f8-0xffffff80084ab9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084ab7f8(long param_1,long *param_2)

{
  int iVar1;
  byte bVar2;
  code *pcVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  
  FUN_ffffff8008014090();
  plVar5 = (long *)*param_2;
  iVar1 = (int)plVar5[-0x18];
  lVar6 = plVar5[-0x1d];
  if (param_2 == plVar5) {
    uVar7 = 0;
    uVar8 = 0;
  }
  else {
    uVar7 = 0;
    uVar8 = 0;
    do {
      if ((iVar1 != (int)plVar5[-0x18]) || (lVar6 != plVar5[-0x1d])) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80084ab8c4);
        (*pcVar3)();
      }
      bVar2 = *(byte *)((long)plVar5 + -0xac) >> 6;
      *(byte *)((long)plVar5 + -0xac) = *(byte *)((long)plVar5 + -0xac) & 0xfe | bVar2 & 1;
      uVar4 = (uint)*(byte *)((long)plVar5 + -0xbc);
      uVar7 = uVar7 | (int)plVar5[-0x17] << (ulong)(uVar4 & 0x1f);
      if ((bVar2 & 1) == 0) {
        uVar4 = (int)plVar5[-0x16] << (ulong)(uVar4 & 0x1f);
      }
      else {
        uVar4 = *(int *)((long)plVar5 + -0xb4) << (ulong)(uVar4 & 0x1f);
      }
      uVar8 = uVar8 | uVar4;
      FUN_ffffff80084a94e0
                (*(undefined8 *)(lVar6 + 0x10),*(undefined4 *)(param_1 + 0x2b8),
                 s_pop_test___Queue__s__reg_0x_x__0_ffffff80087dfb00,plVar5[-0x21],iVar1,uVar8,uVar7
                );
      FUN_ffffff80084ab4f0(param_1 + 0x2b8,plVar5 + -0x22,1);
      FUN_ffffff80084ab4f0(param_1 + 0x2b8,plVar5 + -0x22,4);
      plVar5 = (long *)*plVar5;
    } while (param_2 != plVar5);
  }
  if (-1 < iVar1) {
    FUN_ffffff80084a94e0
              (*(undefined8 *)(lVar6 + 0x10),*(undefined4 *)(param_1 + 0x2b8),
               s_pop_test___Applying_0x_x_0x_x_to_ffffff80087dfb30,uVar8,uVar7,iVar1);
    if (*(int *)(param_1 + 0x2b8) == 0) {
      lVar6 = *(long *)(lVar6 + 0x18);
    }
    else {
      FUN_ffffff80084ab7c8();
      lVar6 = *(long *)(lVar6 + 0x18);
    }
    if (lVar6 != 0) {
      FUN_ffffff80084b5918(lVar6,iVar1,uVar7,uVar8);
    }
  }
  for (plVar5 = (long *)*param_2; param_2 != plVar5; plVar5 = (long *)*plVar5) {
    FUN_ffffff80084ab4f0(param_1 + 0x2b8,plVar5 + -0x22,2);
    FUN_ffffff80084ab4f0(param_1 + 0x2b8,plVar5 + -0x22,8);
  }
  return;
}

