// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80082357ac
// address: 0xffffff80082357ac
// body: available
// range: 0xffffff80082357ac-0xffffff80082357af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80082357ac(long ***param_1,undefined8 param_2,long ***param_3)

{
  long ***ppplVar1;
  uint uVar2;
  code *pcVar3;
  long ****pppplVar4;
  long ****pppplVar5;
  long ***ppplVar6;
  long ****pppplVar7;
  long ***ppplVar8;
  long ****pppplStack_30;
  long ****pppplStack_28;
  long ****pppplStack_20;
  long ****pppplStack_18;
  long ****pppplStack_10;
  long ****pppplStack_8;
  
  FUN_ffffff8008014090();
  pppplStack_30 = (long ****)&pppplStack_30;
  pppplStack_28 = (long ****)&pppplStack_30;
  pppplVar4 = (long ****)param_1[2];
  ppplVar6 = param_1;
  if (param_3 != (long ***)0x0) {
    ppplVar6 = param_3;
  }
  pppplStack_20 = (long ****)&pppplStack_20;
  pppplStack_18 = (long ****)&pppplStack_20;
  pppplStack_10 = (long ****)&pppplStack_10;
  pppplStack_8 = (long ****)&pppplStack_10;
  uVar2 = *(uint *)(ppplVar6 + 4);
  pppplVar5 = (long ****)*pppplVar4;
  if ((long ****)(param_1 + 2) != pppplVar4) {
    while( true ) {
      pppplVar7 = pppplVar5;
      if (((uVar2 ^ *(uint *)(pppplVar4[2] + 4)) & *(uint *)(pppplVar4 + 5)) == 0) {
        ppplVar6 = *pppplVar4;
        ppplVar8 = pppplVar4[1];
        ppplVar6[1] = (long **)ppplVar8;
        *ppplVar8 = (long **)ppplVar6;
        pppplStack_10[1] = (long ***)pppplVar4;
        *pppplVar4 = (long ***)pppplStack_10;
        pppplVar4[1] = (long ***)&pppplStack_10;
        pppplStack_10 = pppplVar4;
      }
      if ((long ****)(param_1 + 2) == pppplVar7) break;
      pppplVar5 = (long ****)*pppplVar7;
      pppplVar4 = pppplVar7;
    }
  }
LAB_ffffff8008235864:
  pppplVar4 = (long ****)&pppplStack_10;
LAB_ffffff8008235868:
  do {
    if (pppplVar4 == (long ****)*pppplVar4) break;
    pppplVar4 = (long ****)*pppplVar4;
    ppplVar6 = pppplVar4[3];
    if (param_1 == ppplVar6) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800823597c);
      (*pcVar3)();
    }
    ppplVar8 = *pppplVar4;
    ppplVar1 = pppplVar4[1];
    ppplVar8[1] = (long **)ppplVar1;
    *ppplVar1 = (long **)ppplVar8;
    pppplStack_20[1] = (long ***)pppplVar4;
    *pppplVar4 = (long ***)pppplStack_20;
    pppplVar4[1] = (long ***)&pppplStack_20;
    pppplStack_20 = pppplVar4;
    if (param_3 == ppplVar6) break;
    pppplVar4[2] = (long ***)0x0;
    pppplVar4 = (long ****)(ppplVar6 + 2);
  } while (ppplVar6[2] != (long **)0x0);
  pppplVar4 = pppplStack_20;
  if (((long *****)pppplStack_20 != &pppplStack_20) && (pppplStack_20 != (long ****)0x0)) {
    pppplVar5 = (long ****)*pppplStack_20;
    if (pppplStack_20[2] == (long ***)0x0) {
      ppplVar6 = pppplStack_20[1];
      pppplVar5[1] = ppplVar6;
      *ppplVar6 = (long **)pppplVar5;
      pppplStack_30[1] = (long ***)pppplStack_20;
      *pppplVar4 = (long ***)pppplStack_30;
      pppplVar4[1] = (long ***)&pppplStack_30;
      pppplStack_30 = pppplVar4;
      if ((long *****)pppplVar5 == &pppplStack_20) goto LAB_ffffff8008235864;
    }
    else {
      if ((long *****)pppplVar5 == &pppplStack_20) {
        pppplStack_18 = (long ****)pppplStack_20[1];
        *pppplStack_20[1] = (long **)&pppplStack_20;
        pppplStack_30[1] = (long ***)pppplStack_20;
        *pppplVar4 = (long ***)pppplStack_30;
        pppplVar4[1] = (long ***)&pppplStack_30;
        pppplStack_30 = pppplVar4;
        pppplVar4 = (long ****)&pppplStack_10;
        goto LAB_ffffff8008235868;
      }
      pppplVar7 = pppplVar5;
      if (pppplVar5[2] == (long ***)0x0) {
        if ((long *****)*pppplVar5 == &pppplStack_20) {
          ppplVar6 = param_1;
        }
        else {
          ppplVar6 = (long ***)(*pppplVar5)[3];
        }
        pppplVar5[2] = ppplVar6;
        pppplVar7 = (long ****)*pppplStack_20;
      }
      ppplVar6 = pppplStack_20[1];
      pppplVar7[1] = ppplVar6;
      *ppplVar6 = (long **)pppplVar7;
      pppplStack_30[1] = (long ***)pppplStack_20;
      *pppplVar4 = (long ***)pppplStack_30;
      pppplVar4[1] = (long ***)&pppplStack_30;
      pppplStack_30 = pppplVar4;
    }
    pppplStack_30 = pppplVar4;
    pppplVar4 = (long ****)(pppplVar5[3] + 2);
    if ((long ****)(pppplVar5[3] + 2) != (long ****)0x0) goto LAB_ffffff8008235868;
  }
  pppplVar4 = pppplStack_30;
  pppplVar5 = (long ****)*pppplStack_30;
  if ((long *****)pppplStack_30 != &pppplStack_30) {
    while( true ) {
      ppplVar6 = pppplVar4[2];
      if (ppplVar6 == (long ***)0x0) {
        FUN_ffffff80082356c8(pppplVar4[3],param_2);
      }
      else {
        ppplVar8 = *pppplVar4;
        ppplVar1 = pppplVar4[1];
        ppplVar8[1] = (long **)ppplVar1;
        *ppplVar1 = (long **)ppplVar8;
        ppplVar8 = (long ***)ppplVar6[2];
        ppplVar8[1] = (long **)pppplVar4;
        *pppplVar4 = ppplVar8;
        pppplVar4[1] = ppplVar6 + 2;
        ppplVar6[2] = (long **)pppplVar4;
      }
      if ((long *****)pppplVar5 == &pppplStack_30) break;
      pppplVar4 = pppplVar5;
      pppplVar5 = (long ****)*pppplVar5;
    }
  }
  return;
}

