// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff80080b25d8
// address: 0xffffff80080b25d8
// body: available
// range: 0xffffff80080b25d8-0xffffff80080b270b inclusive
// range: 0xffffff80080b2710-0xffffff80080b2757 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080b25d8(undefined8 param_1,int param_2)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  
  lVar1 = sp_el0;
  FUN_ffffff8008014090();
  lVar7 = *(long *)(lVar1 + 0x610);
  if (param_2 == 0) {
    FUN_ffffff8008683ba8(*(long *)(lVar1 + 0x618) + 0x808);
    lVar1 = sp_el0;
    iVar3 = *(int *)(lVar1 + 0x3ac);
  }
  else {
    if (*(long *)(lVar1 + 0x358) == 0) {
      uVar5 = 0;
    }
    else {
      FUN_ffffff8008681d60(*(long *)(lVar1 + 0x358) + 0x68);
      plVar4 = (long *)**(undefined8 **)(lVar1 + 0x358);
      if (plVar4 == (long *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 0;
        do {
          lVar1 = *plVar4;
          plVar2 = plVar4 + 1;
          plVar4 = (long *)plVar4[2];
          uVar5 = uVar5 + (*plVar2 - lVar1);
        } while (plVar4 != (long *)0x0);
        uVar5 = uVar5 >> 10;
      }
      lVar1 = sp_el0;
      FUN_ffffff8008071a08(*(long *)(lVar1 + 0x358) + 0x68);
    }
    lVar1 = sp_el0;
    FUN_ffffff8008683ba8(*(long *)(lVar1 + 0x618) + 0x808);
    *(ulong *)(lVar7 + 0x368) = uVar5;
    lVar1 = sp_el0;
    iVar3 = *(int *)(lVar1 + 0x3ac);
  }
  if ((-1 < iVar3) &&
     (*(undefined8 *)(lVar7 + 0x360) = param_1, (*(uint *)(lVar1 + 0x2c) >> 6 & 1) != 0)) {
    *(uint *)(lVar7 + 0x358) = *(uint *)(lVar7 + 0x358) | 1;
  }
  lVar1 = sp_el0;
  if ((*(uint *)(lVar1 + 0x2c) >> 8 & 1) != 0) {
    *(uint *)(lVar7 + 0x358) = *(uint *)(lVar7 + 0x358) | 2;
  }
  lVar1 = sp_el0;
  if ((*(uint *)(lVar1 + 0x2c) >> 9 & 1) != 0) {
    *(uint *)(lVar7 + 0x358) = *(uint *)(lVar7 + 0x358) | 8;
  }
  lVar1 = sp_el0;
  if ((*(uint *)(lVar1 + 0x2c) >> 10 & 1) != 0) {
    *(uint *)(lVar7 + 0x358) = *(uint *)(lVar7 + 0x358) | 0x10;
  }
  lVar1 = sp_el0;
  lVar6 = *(long *)(lVar1 + 0x4f0);
  *(long *)(lVar7 + 0x370) = *(long *)(lVar7 + 0x370) + *(long *)(lVar1 + 0x4e8);
  *(long *)(lVar7 + 0x378) = *(long *)(lVar7 + 0x378) + lVar6;
  *(long *)(lVar7 + 0x380) = *(long *)(lVar1 + 0x558) + *(long *)(lVar7 + 0x380);
  *(long *)(lVar7 + 0x388) = *(long *)(lVar1 + 0x560) + *(long *)(lVar7 + 0x388);
  FUN_ffffff8008684060(*(long *)(lVar1 + 0x618) + 0x808);
  return;
}

