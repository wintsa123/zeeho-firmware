// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800818c270
// address: 0xffffff800818c270
// body: available
// range: 0xffffff800818c270-0xffffff800818c38b inclusive
// range: 0xffffff800818c390-0xffffff800818c45b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800818c270(undefined8 *param_1,long ****param_2,ulong param_3,long param_4)

{
  long ****pppplVar1;
  long *****ppppplVar2;
  long *****ppppplVar3;
  bool bVar4;
  undefined8 *puVar5;
  long ****pppplVar6;
  long *****ppppplVar7;
  long *****ppppplVar8;
  long *****ppppplVar9;
  long ****pppplVar10;
  int iVar11;
  long *plVar12;
  long local_18;
  long *****local_10;
  long *****local_8;
  
  FUN_ffffff8008014090();
  local_10 = (long *****)&local_10;
  local_8 = (long *****)&local_10;
  if ((param_3 & 1) == 0) {
    plVar12 = *(long **)(param_4 + 0x10);
  }
  else {
    plVar12 = (long *)0x0;
    if ((*(byte *)(param_4 + 0x1c) >> 4 & 1) == 0) {
      plVar12 = &local_18;
      local_18 = DAT_ffffff80089b6a80 - (ulong)(uint)(DAT_ffffff80089e7718 * 0xfa);
    }
  }
  puVar5 = (undefined8 *)*param_1;
  iVar11 = 0;
  bVar4 = false;
  pppplVar10 = (long ****)0x0;
  ppppplVar2 = local_10;
  ppppplVar3 = local_8;
  do {
    if ((param_1 == puVar5) ||
       ((ppppplVar9 = (long *****)param_1[1], plVar12 != (long *)0x0 &&
        (*plVar12 - (long)ppppplVar9[-4] < 0)))) {
      if (bVar4) {
        while (&local_10 != (long ******)ppppplVar2) {
          pppplVar10 = ppppplVar3[-0x18];
          if ((long ******)ppppplVar3 != &local_10) {
            ppppplVar9 = (long *****)ppppplVar3[1];
            ppppplVar8 = ppppplVar3;
            pppplVar6 = pppplVar10;
            while( true ) {
              ppppplVar7 = ppppplVar9;
              if (pppplVar6 == pppplVar10) {
                pppplVar6 = *ppppplVar8;
                pppplVar1 = ppppplVar8[1];
                pppplVar6[1] = (long ***)pppplVar1;
                *pppplVar1 = (long ***)pppplVar6;
                pppplVar6 = (long ****)*param_2;
                pppplVar6[1] = (long ***)ppppplVar8;
                *ppppplVar8 = pppplVar6;
                ppppplVar8[1] = param_2;
                *param_2 = (long ***)ppppplVar8;
              }
              if ((long ******)ppppplVar7 == &local_10) break;
              pppplVar6 = ppppplVar7[-0x18];
              ppppplVar9 = (long *****)ppppplVar7[1];
              ppppplVar8 = ppppplVar7;
            }
          }
        }
      }
      else if (&local_10 != (long ******)ppppplVar2) {
        pppplVar10 = (long ****)*param_2;
        ppppplVar2[1] = param_2;
        *param_2 = (long ***)ppppplVar2;
        *ppppplVar3 = pppplVar10;
        pppplVar10[1] = (long ***)ppppplVar3;
      }
      return iVar11;
    }
    pppplVar6 = *ppppplVar9;
    pppplVar1 = ppppplVar9[1];
    iVar11 = iVar11 + 1;
    pppplVar6[1] = (long ***)pppplVar1;
    *pppplVar1 = (long ***)pppplVar6;
    local_8 = ppppplVar3;
    ppppplVar2[1] = (long ****)ppppplVar9;
    *ppppplVar9 = (long ****)ppppplVar2;
    ppppplVar9[1] = (long ****)&local_10;
    local_10 = ppppplVar9;
    if ((param_3 & 1) == 0) {
      pppplVar6 = ppppplVar9[-0x18];
      if (DAT_ffffff80089be9e8 != pppplVar6) goto LAB_ffffff800818c328;
    }
    else {
      FUN_ffffff800826f480(0xc,ppppplVar9 + -10);
      pppplVar6 = ppppplVar9[-0x18];
      if (DAT_ffffff80089be9e8 != pppplVar6) {
LAB_ffffff800818c328:
        if (pppplVar10 != (long ****)0x0 && pppplVar10 != pppplVar6) {
          bVar4 = true;
        }
        pppplVar10 = pppplVar6;
      }
    }
    puVar5 = (undefined8 *)*param_1;
    ppppplVar2 = local_10;
    ppppplVar3 = local_8;
  } while( true );
}

