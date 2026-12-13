// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800818e164
// address: 0xffffff800818e164
// body: available
// range: 0xffffff800818e164-0xffffff800818e167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800818e164(long param_1)

{
  long ****pppplVar1;
  long lVar2;
  long ***ppplVar3;
  long ***ppplVar4;
  code *pcVar5;
  int iVar6;
  long ***ppplVar7;
  long ****pppplVar8;
  long ****pppplVar9;
  undefined *puVar10;
  long ***ppplVar11;
  undefined4 auStack_58 [2];
  long ****pppplStack_50;
  long ****pppplStack_48;
  undefined8 uStack_40;
  long lStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  undefined4 *puStack_8;
  
  FUN_ffffff8008014090();
  uStack_30 = 0;
  puVar10 = *(undefined **)(param_1 + 0xd0);
  uStack_18 = 0;
  uStack_10 = 0;
  auStack_58[0] = 1;
  uStack_40 = 0x7fffffffffffffff;
  uStack_28 = 0x1000000001;
  uStack_20 = 2;
  if (puVar10 != &DAT_ffffff80089e01f0) {
    lStack_38 = param_1;
    puStack_8 = auStack_58;
    if (*(long *)(param_1 + 0x70) == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800818e344);
      (*pcVar5)();
    }
    FUN_ffffff800818c758(puVar10 + 0x58,&uStack_40);
    FUN_ffffff800818ded0(puVar10,auStack_58);
    pppplStack_50 = (long ****)&pppplStack_50;
    pppplStack_48 = (long ****)&pppplStack_50;
    if (*(long *)(param_1 + 0x70) == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff800818e34c);
      (*pcVar5)();
    }
    lVar2 = param_1 + 0x698;
    ppplVar3 = (long ***)(param_1 + 0x6a0);
    FUN_ffffff8008681820(param_1 + 0x638);
    FUN_ffffff8008086b80();
    FUN_ffffff8008683ba8(lVar2);
    if (ppplVar3 != *(long ****)(param_1 + 0x6a0)) {
      pppplVar8 = *(long *****)(param_1 + 0x6a0);
      ppplVar7 = *(long ****)(param_1 + 0x6a8);
      pppplVar8[1] = (long ***)&pppplStack_50;
      *ppplVar7 = (long **)pppplStack_50;
      pppplVar1 = pppplStack_50 + 1;
      pppplStack_50 = pppplVar8;
      *pppplVar1 = ppplVar7;
      *(long ****)(param_1 + 0x6a0) = ppplVar3;
      *(long ****)(param_1 + 0x6a8) = ppplVar3;
    }
LAB_ffffff800818e25c:
    if (&pppplStack_50 != (long *****)pppplStack_50) {
      while( true ) {
        pppplVar1 = pppplStack_50;
        pppplVar8 = pppplStack_50 + -0x23;
        ppplVar7 = *pppplStack_50;
        ppplVar4 = pppplStack_50[1];
        ppplVar11 = pppplStack_50[-0x1d];
        ppplVar7[1] = (long **)ppplVar4;
        *ppplVar4 = (long **)ppplVar7;
        ppplVar7 = *(long ****)(param_1 + 0x6a8);
        *(long *****)(param_1 + 0x6a8) = pppplStack_50;
        *pppplStack_50 = ppplVar3;
        pppplVar1[1] = ppplVar7;
        *ppplVar7 = (long **)pppplVar1;
        iVar6 = FUN_ffffff800810c078(ppplVar11,1);
        if (iVar6 == 0) break;
        pppplVar9 = pppplVar1 + -0x13;
        FUN_ffffff8008684060(lVar2);
        FUN_ffffff8008683b40(pppplVar9);
        if (((ulong)pppplVar1[-0x10] & 0x38) == 0) {
          FUN_ffffff800817ac48(pppplVar8);
          FUN_ffffff8008683fb8(pppplVar9);
          FUN_ffffff8008086d88();
          FUN_ffffff8008101cb0(ppplVar11);
          FUN_ffffff8008179be0(pppplVar8);
          FUN_ffffff8008086b80();
          FUN_ffffff8008683ba8(lVar2);
          break;
        }
        FUN_ffffff8008683fb8(pppplVar9);
        FUN_ffffff8008683ba8(lVar2);
        if (&pppplStack_50 == (long *****)pppplStack_50) goto LAB_ffffff800818e2e4;
      }
      goto LAB_ffffff800818e25c;
    }
LAB_ffffff800818e2e4:
    FUN_ffffff8008684060(lVar2);
    FUN_ffffff8008086d88();
    FUN_ffffff8008681908(param_1 + 0x638);
  }
  return;
}

