// 功能：功能未能确认；可见将 1 写入 param_2 偏移 9 处的操作。
// rea decompile_all
// name: FUN_ffffff80084a6f98
// address: 0xffffff80084a6f98
// body: available
// range: 0xffffff80084a6f98-0xffffff80084a70a3 inclusive
// range: 0xffffff80084a70a8-0xffffff80084a7123 inclusive
// range: 0xffffff80084a7128-0xffffff80084a71c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084a6f98(long param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  
  FUN_ffffff8008014090();
  if (((param_2[5] == 0) && (param_2[6] == 0)) && (param_2[7] == 0)) {
    plVar3 = (long *)param_2[8];
    if (plVar3 == (long *)0x0) {
      uVar5 = 0xffffffea;
      FUN_ffffff8008371618
                (*(undefined8 *)(param_1 + 0x18),s_ASoC__DAI_link_has_no_CODECs_ffffff80087deff0);
      goto LAB_ffffff80084a70d4;
    }
  }
  else {
    *(undefined4 *)(param_2 + 9) = 1;
    plVar3 = (long *)FUN_ffffff80083798c8(*(undefined8 *)(param_1 + 0x18),0x18,0x24080c0);
    param_2[8] = plVar3;
    if (plVar3 == (long *)0x0) {
      uVar5 = 0xfffffff4;
LAB_ffffff80084a70d4:
      FUN_ffffff8008371618
                (*(undefined8 *)(param_1 + 0x18),s_ASoC__failed_to_init_multicodec_ffffff80087df120)
      ;
      return uVar5;
    }
    lVar1 = param_2[6];
    lVar4 = param_2[7];
    *plVar3 = param_2[5];
    plVar3[1] = lVar1;
    plVar3[2] = lVar4;
  }
  if (*(int *)(param_2 + 9) == 0) {
LAB_ffffff80084a706c:
    if ((param_2[10] == 0) || (param_2[0xb] == 0)) {
      if (param_2[2] == 0) {
        uVar5 = 0;
        if ((param_2[4] == 0) && (param_2[3] == 0)) {
          uVar5 = 0xffffffea;
          FUN_ffffff8008371618
                    (*(undefined8 *)(param_1 + 0x18),
                     s_ASoC__Neither_cpu_dai_name_nor_c_ffffff80087df0e0,*param_2);
        }
      }
      else {
        uVar5 = 0;
        if (param_2[3] != 0) {
          uVar5 = 0xffffffea;
          FUN_ffffff8008371618
                    (*(undefined8 *)(param_1 + 0x18),
                     s_ASoC__Neither_both_cpu_name_of_n_ffffff80087df0a8,*param_2);
        }
      }
    }
    else {
      uVar5 = 0xffffffea;
      FUN_ffffff8008371618
                (*(undefined8 *)(param_1 + 0x18),s_ASoC__Both_platform_name_of_node_ffffff80087df070
                 ,*param_2);
    }
    return uVar5;
  }
  if ((*plVar3 == 0) != (plVar3[1] != 0)) {
LAB_ffffff80084a70f8:
    FUN_ffffff8008371618
              (*(undefined8 *)(param_1 + 0x18),s_ASoC__Neither_both_codec_name_of_ffffff80087df010,
               *param_2);
    return 0xffffffea;
  }
  if (plVar3[2] != 0) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      lVar1 = (long)iVar2;
      if (iVar2 == *(int *)(param_2 + 9)) goto LAB_ffffff80084a706c;
      if ((plVar3[lVar1 * 3] == 0) != (plVar3[lVar1 * 3 + 1] != 0)) goto LAB_ffffff80084a70f8;
    } while (plVar3[lVar1 * 3 + 2] != 0);
  }
  FUN_ffffff8008371618
            (*(undefined8 *)(param_1 + 0x18),s_ASoC__codec_dai_name_not_set_for_ffffff80087df048,
             *param_2);
  return 0xffffffea;
}

