// 功能：功能未能确认；可见使用内存屏障、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800812d560
// address: 0xffffff800812d560
// body: available
// range: 0xffffff800812d560-0xffffff800812d5fb inclusive
// range: 0xffffff800812d600-0xffffff800812d64b inclusive
// range: 0xffffff800812d650-0xffffff800812d68b inclusive
// range: 0xffffff800812d690-0xffffff800812d6d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800812d560
               (long *param_1,ulong param_2,code *param_3,undefined8 param_4,long *param_5)

{
  uint *puVar1;
  uint *puVar2;
  long *plVar3;
  code *pcVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 *puVar7;
  uint *puVar8;
  uint *puVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  puVar2 = (uint *)(*param_1 +
                   (-((param_2 & 0xffffffff) >> 0x1f) & 0xffffff8000000000 |
                   (param_2 & 0xffffffff) << 7));
  lVar10 = 0;
  puVar1 = puVar2 + 2;
  FUN_ffffff8008683b40(puVar2);
LAB_ffffff800812d5bc:
  puVar8 = *(uint **)puVar1;
  if ((puVar1 == puVar8) || (lVar6 = *param_5, puVar9 = *(uint **)puVar8, lVar6 == 0)) {
LAB_ffffff800812d6a8:
    FUN_ffffff8008683fb8(puVar2);
    return lVar10;
  }
  do {
    *param_5 = lVar6 + -1;
    uVar5 = (*param_3)(puVar8,puVar1,puVar2,param_4);
    switch(uVar5) {
    case 0:
      lVar10 = lVar10 + 1;
      *(long *)(puVar2 + 8) = *(long *)(puVar2 + 8) + -1;
      break;
    case 1:
      goto switchD_ffffff800812d60c_caseD_1;
    case 2:
      lVar6 = *(long *)puVar8;
      plVar3 = *(long **)(puVar8 + 2);
      *(long **)(lVar6 + 8) = plVar3;
      *plVar3 = lVar6;
      puVar7 = *(undefined8 **)(puVar2 + 4);
      *(uint **)(puVar2 + 4) = puVar8;
      *(uint **)puVar8 = puVar1;
      *(undefined8 **)(puVar8 + 2) = puVar7;
      *puVar7 = puVar8;
      break;
    case 3:
      break;
    case 4:
      DataMemoryBarrier(2,3);
      if ((*puVar2 & 0xffff) == *puVar2 >> 0x10) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800812d6a8);
        (*pcVar4)();
      }
      goto LAB_ffffff800812d5bc;
    default:
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800812d5fc);
      (*pcVar4)();
    }
    if ((puVar1 == puVar9) || (lVar6 = *param_5, lVar6 == 0)) goto LAB_ffffff800812d6a8;
    puVar8 = puVar9;
    puVar9 = *(uint **)puVar9;
  } while( true );
switchD_ffffff800812d60c_caseD_1:
  DataMemoryBarrier(2,3);
  if ((*puVar2 & 0xffff) == *puVar2 >> 0x10) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff800812d6d4);
    (*pcVar4)();
  }
  lVar10 = lVar10 + 1;
  *(long *)(puVar2 + 8) = *(long *)(puVar2 + 8) + -1;
  goto LAB_ffffff800812d5bc;
}

