// 功能：功能未能确认；可见将 param_2 写入 puVar6 偏移 10 处的操作。
// rea decompile_all
// name: FUN_ffffff80084878c8
// address: 0xffffff80084878c8
// body: available
// range: 0xffffff80084878c8-0xffffff800848792b inclusive
// range: 0xffffff8008487930-0xffffff8008487a63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80084878c8(long param_1,uint param_2,int *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683c80(param_1 + 0x490);
  for (plVar9 = *(long **)(param_1 + 0x4b0); (long *)(param_1 + 0x4b0) != plVar9;
      plVar9 = (long *)*plVar9) {
    while ((int)plVar9[10] != 0) {
      uVar4 = FUN_ffffff8008683c10(plVar9 + 8);
      plVar8 = plVar9 + 0xb;
      plVar5 = (long *)*plVar8;
      if (plVar5 == plVar8) {
LAB_ffffff8008487990:
        puVar6 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2088020,0x58);
        if (puVar6 == (undefined8 *)0x0) {
          FUN_ffffff8008371618
                    (*(undefined8 *)(param_1 + 0x528),
                     s_No_memory_available_to_allocate_e_ffffff80087ddb80);
        }
        else {
          uVar1 = *(undefined8 *)param_3;
          uVar2 = *(undefined8 *)(param_3 + 2);
          *(uint *)(puVar6 + 10) = param_2;
          puVar6[2] = uVar1;
          puVar6[3] = uVar2;
          uVar1 = *(undefined8 *)(param_3 + 6);
          puVar6[4] = *(undefined8 *)(param_3 + 4);
          puVar6[5] = uVar1;
          uVar1 = *(undefined8 *)(param_3 + 10);
          puVar6[6] = *(undefined8 *)(param_3 + 8);
          puVar6[7] = uVar1;
          uVar1 = *(undefined8 *)(param_3 + 0xe);
          puVar6[8] = *(undefined8 *)(param_3 + 0xc);
          puVar6[9] = uVar1;
          puVar7 = (undefined8 *)plVar9[0xc];
          plVar9[0xc] = (long)puVar6;
          *puVar6 = plVar8;
          puVar6[1] = puVar7;
          *puVar7 = puVar6;
        }
      }
      else {
        iVar3 = (int)plVar5[2];
        while (iVar3 != *param_3) {
          plVar5 = (long *)*plVar5;
          if (plVar5 == plVar8) goto LAB_ffffff8008487990;
          iVar3 = (int)plVar5[2];
        }
        *(uint *)(plVar5 + 10) = *(uint *)(plVar5 + 10) | param_2;
      }
      FUN_ffffff800806db08(plVar9 + 5,3,1,0);
      FUN_ffffff8008684008(plVar9 + 8,uVar4);
      FUN_ffffff800816ed80(plVar9 + 9,0x1d,0x20001);
      plVar9 = (long *)*plVar9;
      if (plVar9 == (long *)(param_1 + 0x4b0)) goto LAB_ffffff8008487a1c;
    }
  }
LAB_ffffff8008487a1c:
  FUN_ffffff8008684100(param_1 + 0x490);
  return;
}

