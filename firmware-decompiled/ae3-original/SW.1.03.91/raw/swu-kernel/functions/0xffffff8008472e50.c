// 功能：功能未能确认；函数体调用了 FUN_ffffff800846df30、FUN_ffffff8008150a88。
// rea decompile_all
// name: FUN_ffffff8008472e50
// address: 0xffffff8008472e50
// body: available
// range: 0xffffff8008472e50-0xffffff8008472ff7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff8008472e50(long param_1,long param_2,undefined4 param_3)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong *puVar9;
  ulong uVar10;
  
  FUN_ffffff8008014090();
  if (param_2 != 0 && param_1 != 0) {
    lVar6 = FUN_ffffff800846df30(param_2,s_memory_region_ffffff80087db078,param_3);
    if (lVar6 == 0) {
      return -0x13;
    }
    uVar3 = *(uint *)(lVar6 + 0x10);
    if ((uVar3 != 0) && (_DAT_ffffff8008ad4bc0 != 0)) {
      if (_DAT_ffffff8008ad4bd8 == uVar3) {
        uVar7 = 0;
      }
      else {
        uVar7 = 0;
        puVar9 = (ulong *)&DAT_ffffff8008ad4c10;
        do {
          uVar2 = (int)uVar7 + 1;
          uVar7 = (ulong)uVar2;
          if (_DAT_ffffff8008ad4bc0 == uVar2) {
            return -0x16;
          }
          uVar10 = *puVar9;
          puVar9 = puVar9 + 7;
        } while (uVar10 != uVar3);
      }
      lVar6 = uVar7 * 0x38;
      if ((*(long **)(lVar6 + -0x7ff752b420) != (long *)0x0) &&
         (**(long **)(lVar6 + -0x7ff752b420) != 0)) {
        plVar8 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x20);
        if (plVar8 == (long *)0x0) {
          return -0xc;
        }
        iVar5 = (*(code *)**(undefined8 **)(lVar6 + -0x7ff752b420))(lVar6 + -0x7ff752b438,param_1);
        if (iVar5 == 0) {
          *plVar8 = param_1;
          plVar8[1] = lVar6 + -0x7ff752b438;
          FUN_ffffff8008681820(&DAT_ffffff8008a65c30);
          lVar4 = (long)DAT_ffffff8008a65c58;
          plVar1 = (long *)((long)DAT_ffffff8008a65c58 + 8);
          DAT_ffffff8008a65c58 = plVar8 + 2;
          *plVar1 = (long)(plVar8 + 2);
          plVar8[2] = lVar4;
          plVar8[3] = (long)&DAT_ffffff8008a65c58;
          FUN_ffffff8008681908(&DAT_ffffff8008a65c30);
          FUN_ffffff80083717d0
                    (param_1,s_assigned_reserved_memory_node__s_ffffff80087db088,
                     *(undefined8 *)(lVar6 + -0x7ff752b438));
          return 0;
        }
        FUN_ffffff8008151e68(plVar8);
        return iVar5;
      }
    }
  }
  return -0x16;
}

