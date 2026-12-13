// 功能：功能未能确认；可见将 0 写入 pppplVar7 偏移 0xb 处的操作。
// rea decompile_all
// name: FUN_ffffff80080ef828
// address: 0xffffff80080ef828
// body: available
// range: 0xffffff80080ef828-0xffffff80080efa0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080ef828(long param_1,int param_2,int param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long ***ppplVar5;
  long ****pppplVar6;
  long ****pppplVar7;
  long *plVar8;
  long ****pppplVar9;
  ulong uVar10;
  long ***ppplVar11;
  ulong uVar12;
  long *plVar13;
  long ****local_10;
  long ****local_8;
  
  lVar3 = *(long *)(param_1 + 0x40) + (&DAT_ffffff80089be8c8)[param_2];
  lVar4 = *(long *)(param_1 + 0x40) + (&DAT_ffffff80089be8c8)[param_3];
  uVar1 = lVar3 + 0x10;
  uVar2 = lVar4 + 0x10;
  if (uVar2 < uVar1) {
    uVar10 = uVar2;
    uVar12 = uVar1;
  }
  else {
    uVar10 = uVar1;
    uVar12 = uVar2;
  }
  local_10 = (long ****)&local_10;
  local_8 = (long ****)&local_10;
  FUN_ffffff8008681820(uVar10);
  FUN_ffffff8008681820(uVar12);
  plVar13 = *(long **)(lVar3 + 0x68);
  plVar8 = (long *)*plVar13;
  while (plVar13 != (long *)(lVar3 + 0x68)) {
    FUN_ffffff80080eeae8(plVar13,0);
    FUN_ffffff80080ef790(lVar3);
    pppplVar7 = (long ****)(plVar13 + 6);
    local_10[1] = (long ***)pppplVar7;
    plVar13[6] = (long)local_10;
    plVar13[7] = (long)&local_10;
    plVar13 = plVar8;
    plVar8 = (long *)*plVar8;
    local_10 = pppplVar7;
  }
  FUN_ffffff800808a600();
  pppplVar9 = (long ****)*local_10;
  pppplVar7 = local_10;
  if (&local_10 != (long *****)local_10) {
    do {
      pppplVar6 = pppplVar9;
      if ((long ****)pppplVar7[8] != pppplVar7 + -6) {
        ppplVar11 = *pppplVar7;
        ppplVar5 = pppplVar7[1];
        ppplVar11[1] = (long **)ppplVar5;
        *ppplVar5 = (long **)ppplVar11;
        *pppplVar7 = (long ***)&DAT_dead000000000100;
        pppplVar7[1] = (long ***)&DAT_dead000000000200;
        if (-2 < *(int *)(pppplVar7 + 0xb)) {
          *(undefined4 *)(pppplVar7 + 0xb) = 0;
        }
        FUN_ffffff80080eed38(lVar4,pppplVar7 + -6,param_3);
        FUN_ffffff80080ef700(lVar4);
      }
      pppplVar9 = (long ****)*pppplVar6;
      pppplVar7 = pppplVar6;
    } while (&local_10 != (long *****)pppplVar6);
    pppplVar9 = (long ****)*local_10;
    pppplVar7 = local_10;
    while (pppplVar6 = pppplVar9, &local_10 != (long *****)pppplVar7) {
      ppplVar11 = pppplVar7[1];
      pppplVar6[1] = ppplVar11;
      *ppplVar11 = (long **)pppplVar6;
      *pppplVar7 = (long ***)&DAT_dead000000000100;
      pppplVar7[1] = (long ***)&DAT_dead000000000200;
      if (-2 < *(int *)(pppplVar7 + 0xb)) {
        *(undefined4 *)(pppplVar7 + 0xb) = 0;
      }
      FUN_ffffff80080eed38(lVar4,pppplVar7 + -6,param_3);
      FUN_ffffff80080ef700(lVar4);
      pppplVar9 = (long ****)*pppplVar6;
      pppplVar7 = pppplVar6;
    }
  }
  FUN_ffffff8008681908(uVar2);
  FUN_ffffff8008681908(uVar1);
  return;
}

