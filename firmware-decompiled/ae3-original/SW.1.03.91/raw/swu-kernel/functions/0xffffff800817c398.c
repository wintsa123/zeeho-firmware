// 功能：功能未能确认；可见触发软件断点、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800817c398
// address: 0xffffff800817c398
// body: available
// range: 0xffffff800817c398-0xffffff800817c4e3 inclusive
// range: 0xffffff800817c4e8-0xffffff800817c53b inclusive
// range: 0xffffff800817c540-0xffffff800817c543 inclusive
// range: 0xffffff800817c548-0xffffff800817c58b inclusive
// range: 0xffffff800817c590-0xffffff800817c5a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800817c398(int *param_1,uint param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  long lVar5;
  code *pcVar6;
  uint *puVar7;
  undefined8 uVar8;
  uint *puVar9;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  if (param_2 < **(uint **)(param_1 + 8)) {
    uVar8 = 0;
  }
  else if (param_2 < DAT_ffffff80089be998) {
    piVar1 = param_1 + 0x20;
    cVar4 = (char)param_1[1];
    while (cVar4 != '\0') {
      FUN_ffffff8008683fb8(piVar1);
      if ((char)param_1[1] != '\0') {
        FUN_ffffff800806dd28(auStack_28,0);
        while (FUN_ffffff800806df28(param_1 + 2,auStack_28,2), (char)param_1[1] != '\0') {
          FUN_ffffff800867fc20();
        }
        FUN_ffffff800806dd70(param_1 + 2,auStack_28);
      }
      FUN_ffffff8008683b40(piVar1);
      if (param_2 < **(uint **)(param_1 + 8)) {
        return 1;
      }
      if (DAT_ffffff80089be998 <= param_2) goto LAB_ffffff800817c548;
      cVar4 = (char)param_1[1];
    }
    *(undefined1 *)(param_1 + 1) = 1;
    FUN_ffffff8008683fb8(piVar1);
    puVar7 = (uint *)FUN_ffffff800817c018(param_2);
    if (1 < *param_1) {
      FUN_ffffff8008089ed8();
    }
    FUN_ffffff8008683b40(piVar1);
    if (puVar7 == (uint *)0x0) {
      uVar8 = 0xfffffff4;
    }
    else {
      uVar2 = *puVar7;
      if (param_2 < uVar2) {
        puVar9 = *(uint **)(param_1 + 8);
        uVar3 = *puVar9;
        if (param_2 < uVar3) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800817c53c);
          (*pcVar6)();
        }
        if (uVar2 < uVar3) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff800817c544);
          (*pcVar6)();
        }
        lVar5 = ((ulong)uVar3 & 0x1fffffff) * 8;
        FUN_ffffff8008270300(*(undefined8 *)(puVar7 + 2),*(undefined8 *)(puVar9 + 2),lVar5);
        FUN_ffffff8008270600
                  (*(long *)(puVar7 + 2) + lVar5,0,((ulong)(uVar2 - uVar3) & 0x1fffffff) << 3);
        FUN_ffffff800817c130(puVar7,puVar9,*puVar9);
        *(uint **)(param_1 + 8) = puVar7;
        if (puVar9 != (uint *)(param_1 + 10)) {
          FUN_ffffff800808c3d0(puVar9 + 10,FUN_ffffff800817bf40);
        }
        DataMemoryBarrier(2,2);
        uVar8 = 1;
      }
      else {
        uVar8 = 0xffffffe8;
        FUN_ffffff800817bf00(puVar7);
      }
    }
    *(undefined1 *)(param_1 + 1) = 0;
    FUN_ffffff800806db08(param_1 + 2,3,0,0);
  }
  else {
LAB_ffffff800817c548:
    uVar8 = 0xffffffe8;
  }
  return uVar8;
}

