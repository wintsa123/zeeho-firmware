// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683c10、FUN_ffffff80084c9b70。
// rea decompile_all
// name: FUN_ffffff80085f54d8
// address: 0xffffff80085f54d8
// body: available
// range: 0xffffff80085f54d8-0xffffff80085f55d3 inclusive
// range: 0xffffff80085f55d8-0xffffff80085f5683 inclusive
// range: 0xffffff80085f5688-0xffffff80085f56b3 inclusive
// range: 0xffffff80085f56b8-0xffffff80085f56bf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80085f54d8(long param_1,short param_2,char param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  short sVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  int iVar8;
  
  FUN_ffffff8008014090();
  lVar4 = *(long *)(param_1 + 0xa30);
  if (lVar4 == 0) {
    return *(long *)(param_1 + 0x40);
  }
  sVar3 = **(short **)(lVar4 + 200);
  if ((param_2 == sVar3) && (*(short **)(lVar4 + 200) != (short *)0xfffffffffffffffd)) {
    if ((((param_3 != '\0') || (lVar5 = *(long *)(param_1 + 0xa18), lVar5 == param_1 + 0xa18)) ||
        (lVar5 == 0)) || ((*(byte *)(lVar5 + 0x32) & 1) != 0)) {
      lVar5 = *(long *)(lVar4 + 0x38);
      if ((*(byte *)(lVar4 + 0x32) >> 1 & 1) != 0) {
        *param_5 = lVar5;
        return lVar5;
      }
      if (lVar5 != 0) {
        *param_4 = lVar5;
        return lVar5;
      }
      plVar1 = (long *)(param_1 + 0xa18);
      uVar6 = FUN_ffffff8008683c10(param_1 + 0xa2c);
      plVar7 = *(long **)(param_1 + 0xa18);
      if (plVar7 != (long *)0x0 && plVar7 != plVar1) {
        iVar8 = *(int *)(param_1 + 0xa28);
        while( true ) {
          *(int *)(param_1 + 0xa28) = iVar8 + -1;
          lVar4 = *plVar7;
          plVar2 = (long *)plVar7[1];
          plVar7[1] = 0;
          *plVar7 = 0;
          *(long **)(lVar4 + 8) = plVar2;
          *plVar2 = lVar4;
          if ((*(byte *)((long)plVar7 + 0x32) & 1) != 0) break;
          if ((*(byte *)((long)plVar7 + 0x32) >> 1 & 1) == 0) {
            *param_4 = plVar7[7];
          }
          else {
            *param_5 = plVar7[7];
          }
          FUN_ffffff80084c9b70();
          plVar7 = (long *)*plVar1;
          if (plVar7 == plVar1 || plVar7 == (long *)0x0) goto LAB_ffffff80085f56a4;
          iVar8 = *(int *)(param_1 + 0xa28);
        }
        lVar4 = *(long *)(param_1 + 0xa18);
        *plVar7 = lVar4;
        plVar7[1] = (long)plVar1;
        *(long **)(param_1 + 0xa18) = plVar7;
        *(long **)(lVar4 + 8) = plVar7;
        *(int *)(param_1 + 0xa28) = *(int *)(param_1 + 0xa28) + 1;
      }
LAB_ffffff80085f56a4:
      lVar4 = FUN_ffffff8008684008(param_1 + 0xa2c,uVar6);
    }
  }
  else if ((((uint)(param_2 == 0xc03) & (uint)(*(ulong *)(param_1 + 0x40) >> 1) & 1) != 0) &&
          (sVar3 != 0xc03)) {
    lVar5 = FUN_ffffff80084ca6c8(lVar4,0x24000c0);
    lVar4 = 0;
    if (lVar5 != 0) {
      FUN_ffffff80084c91d0(param_1 + 0xa18,lVar5);
      lVar4 = FUN_ffffff800803bec0(4,*(undefined8 *)(param_1 + 0x650),param_1 + 0x848);
    }
  }
  return lVar4;
}

